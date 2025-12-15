#include <iostream>
#include <vector>
#include <stdexcept>

class BasicHashMap
{
private:
    static const int TABLE_SIZE = 10;
    std::vector<std::pair<int, int>> table[TABLE_SIZE];
    int hashFunction(int key) const
    {
        return key % TABLE_SIZE;
    }

public:
    // Insert a key-value pair into the hash map
    void insert(int key, int value)
    {
        int index = hashFunction(key);
        for (auto &pair : table[index])
        {
            if (pair.first == key)
            {
                pair.second = value; // Update existing key
                return;
            }
        }
        table[index].emplace_back(key, value); // Insert new key-value pair
    }
    // Search for a value by key
    int search(int key) const
    {
        int index = hashFunction(key);
        for (const auto &pair : table[index])
        {
            if (pair.first == key)
            {
                return pair.second; // Return the found value
            }
        }
        throw std::runtime_error("Key not found"); // Key does not exist
    }
    // Remove a key-value pair from the hash map
    void remove(int key)
    {
        int index = hashFunction(key);
        auto &cell = table[index];
        for (auto it = cell.begin(); it != cell.end(); ++it)
        {
            if (it->first == key)
            {
                cell.erase(it); // Remove the key-value pair
                return;
            }
        }
        throw std::runtime_error("Key not found"); // Key does not exist
    }
};

int main()
{
    BasicHashMap myHashMap;

    myHashMap.insert(1, 100);
    myHashMap.insert(2, 200);
    myHashMap.insert(12, 300); // Collision with key 2

    try
    {
        std::cout << "Value for key 1: " << myHashMap.search(1) << std::endl; // Should print 100
        std::cout << "Value for key 2: " << myHashMap.search(2) << std::endl; // Should print 200
        std::cout << "Value for key 12: " << myHashMap.search(12) << std::endl; // Should print 300

        myHashMap.remove(2);
        std::cout << "Key 2 removed." << std::endl;

        // This will throw an exception since key 2 has been removed
        std::cout << "Value for key 2: " << myHashMap.search(2) << std::endl;
    }
    catch (const std::runtime_error &e)
    {
        std::cerr << e.what() << std::endl;
    }

    return 0;
}