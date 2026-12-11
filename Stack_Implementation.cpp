#include <iostream>
using namespace std;

int stk[100];
int maxsize;
int top = -1;

// PUSH operation
void push(int value)
{
    if (top == maxsize - 1)
    {
        cout << "STACK OVERFLOW!" << endl;
    }
    else
    {
        top++;
        stk[top] = value;

        cout << value << " is Pushed" << endl;
    }
}

// POP operation
void pop()
{
    if (top == -1)
    {
        cout << "STACK UNDERFLOW!" << endl;
    }
    else
    {
        cout << stk[top] << " is Deleted" << endl;
        top--;
    }
}

// TOP operation
void Top()
{
    if (top == -1)
    {
        cout << "Stack is Empty!" << endl;
    }
    else
    {
        cout << "Top: " << stk[top] << endl;
    }
}

// DISPLAY operation
void display()
{
    if (top == -1)
    {
        cout << "Stack is Empty!" << endl;
    }
    else
    {
        cout << "Stack Elements: ";

        for (int i = 0; i <= top; i++)
        {
            cout << stk[i] << " ";
        }

        cout << endl;
    }
}

// MAIN FUNCTION
int main()
{
    int choice, value;

    cout << "Enter the Maxsize of the Stack: ";
    cin >> maxsize;

    if (maxsize <= 0 || maxsize > 100)
    {
        cout << "Invalid Stack Size!" << endl;
        return 0;
    }

    do
    {
        cout << "\n----- STACK MENU -----" << endl;
        cout << "1. PUSH" << endl;
        cout << "2. POP" << endl;
        cout << "3. TOP" << endl;
        cout << "4. DISPLAY" << endl;
        cout << "5. EXIT" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                Top();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Program Terminated!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 5);

    return 0;
}
