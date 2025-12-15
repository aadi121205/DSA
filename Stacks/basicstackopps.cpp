#include <iostream>
#include <vector>

class BasicStack
{
private:
    std::vector<int> stack;

public:
    // Push an element onto the stack
    void push(int value)
    {
        stack.push_back(value);
    }
    // Pop an element from the stack
    void pop()
    {
        if (!stack.empty())
        {
            stack.pop_back();
        }
        else
        {
            std::cerr << "Stack is empty, cannot pop." << std::endl;
        }
    }
    // Peek at the top element of the stack
    int top() const
    {
        if (!stack.empty())
        {
            return stack.back();
        }
        else
        {
            std::cerr << "Stack is empty, no top element." << std::endl;
            return -1; // Indicate an error
        }
    }
    // Check if the stack is empty
    bool isEmpty() const
    {
        return stack.empty();
    }
    // Get the size of the stack
    size_t size() const
    {
        return stack.size();
    }
};

int main()
{
    BasicStack myStack;

    myStack.push(10);
    myStack.push(20);
    myStack.push(30);

    std::cout << "Top element: " << myStack.top() << std::endl; // Should print 30
    std::cout << "Stack size: " << myStack.size() << std::endl; // Should print 3

    myStack.pop();
    std::cout << "Top element after pop: " << myStack.top() << std::endl; // Should print 20
    std::cout << "Stack size after pop: " << myStack.size() << std::endl; // Should print 2

    return 0;
}