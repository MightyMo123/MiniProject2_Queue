#include <iostream>
#include "include/Queue.h"

using namespace std;

int main()
{
    Queue q;
    int choice;

    do
    {
        cout << "\n===== Queue Menu =====\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Peek\n";
        cout << "4. Size\n";
        cout << "5. Print queue (optional)\n";
        cout << "6. Clear queue\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Try again.\n";
            continue;
        }

        switch (choice)
        {
            case 1:
            {
                int item;
                cout << "Enter integer to enqueue: ";
                cin >> item;

                if (cin.fail())
                {
                    cin.clear();
                    cin.ignore(10000, '\n');
                    cout << "Invalid number.\n";
                }
                else
                {
                    q.enqueue(item);
                }
                break;
            }

            case 2:
            {
                int removed;
                if (q.dequeue(removed))
                    cout << "Dequeued: " << removed << endl;
                break;
            }

            case 3:
            {
                int frontItem;
                if (q.peek(frontItem))
                    cout << "Front item: " << frontItem << endl;
                break;
            }

            case 4:
                cout << "Queue size: " << q.size() << endl;
                break;

            case 5:
                q.print();
                break;

            case 6:
                q.clear();
                cout << "Queue cleared.\n";
                break;

            case 7:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 7);

    return 0;
}
