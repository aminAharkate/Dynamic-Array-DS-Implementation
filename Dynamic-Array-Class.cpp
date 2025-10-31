#include <iostream>
#include "clsDynamicArray.h"

using namespace std;

void DisplayHeader()
{
    cout << "=================================================\n";
    cout << "      DYNAMIC ARRAY IMPLEMENTATION DEMO\n";
    cout << "=================================================\n\n";
}

void DisplayStep(const string& message)
{
    cout << "?? " << message << "\n";
}

int main()
{
    DisplayHeader();

    // Step 1: Create and initialize the array
    DisplayStep("STEP 1: Creating a dynamic array with initial size 5");
    clsDynamicArray<int> MyDynamicArray(5);

    // Initialize array elements
    MyDynamicArray.SetItem(0, 10);
    MyDynamicArray.SetItem(1, 20);
    MyDynamicArray.SetItem(2, 30);
    MyDynamicArray.SetItem(3, 40);
    MyDynamicArray.SetItem(4, 50);

    cout << "   Initialized array with values: ";
    MyDynamicArray.PrintList();
    cout << "   Array Size: " << MyDynamicArray.Size() << "\n";
    cout << "   Is Empty? " << (MyDynamicArray.IsEmpty() ? "Yes" : "No") << "\n\n";

    // Step 2: Insert at beginning
    DisplayStep("STEP 2: Inserting 400 at the beginning of the array");
    cout << "   Before insertion: ";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertAtBeginning(400);

    cout << "   After insertion:  ";
    MyDynamicArray.PrintList();
    cout << "   New Array Size: " << MyDynamicArray.Size() << "\n\n";

    // Step 3: Insert before specific index
    DisplayStep("STEP 3: Inserting 500 BEFORE index 2");
    cout << "   Current array: ";
    MyDynamicArray.PrintList();
    cout << "   Explanation: Inserting before index 2 means the new element will be placed at position 2,\n";
    cout << "   and existing elements from index 2 onward will shift to the right.\n";

    MyDynamicArray.InsertBefore(2, 500);

    cout << "   Result:        ";
    MyDynamicArray.PrintList();
    cout << "   New Array Size: " << MyDynamicArray.Size() << "\n\n";

    // Step 4: Insert after specific index
    DisplayStep("STEP 4: Inserting 600 AFTER index 2");
    cout << "   Current array: ";
    MyDynamicArray.PrintList();
    cout << "   Explanation: Inserting after index 2 means the new element will be placed at position 3,\n";
    cout << "   and existing elements from index 3 onward will shift to the right.\n";

    MyDynamicArray.InsertAfter(2, 600);

    cout << "   Result:        ";
    MyDynamicArray.PrintList();
    cout << "   New Array Size: " << MyDynamicArray.Size() << "\n\n";

    // Step 5: Insert at end
    DisplayStep("STEP 5: Inserting 800 at the END of the array");
    cout << "   Current array: ";
    MyDynamicArray.PrintList();

    MyDynamicArray.InsertAtEnd(800);

    cout << "   Result:        ";
    MyDynamicArray.PrintList();
    cout << "   New Array Size: " << MyDynamicArray.Size() << "\n\n";

    // Step 6: Demonstrate additional operations
    DisplayStep("STEP 6: Demonstrating Additional Operations");

    // Get item at specific index
    cout << "   Get item at index 3: " << MyDynamicArray.GetItem(3) << "\n";

    // Find element
    int searchValue = 20;
    int foundIndex = MyDynamicArray.Find(searchValue);
    cout << "   Find value " << searchValue << ": Index " << foundIndex << "\n";

    // Delete item at index
    DisplayStep("STEP 7: Deleting item at index 4");
    cout << "   Before deletion: ";
    MyDynamicArray.PrintList();

    MyDynamicArray.DeleteItemAt(4);

    cout << "   After deletion:  ";
    MyDynamicArray.PrintList();
    cout << "   New Array Size: " << MyDynamicArray.Size() << "\n\n";

    // Reverse array
    DisplayStep("STEP 8: Reversing the array");
    cout << "   Original: ";
    MyDynamicArray.PrintList();

    MyDynamicArray.Reverse();

    cout << "   Reversed: ";
    MyDynamicArray.PrintList();
    cout << "\n";

    // Final summary
    cout << "=================================================\n";
    cout << "                 FINAL SUMMARY\n";
    cout << "=================================================\n";
    cout << "Final Array: ";
    MyDynamicArray.PrintList();
    cout << "Final Size: " << MyDynamicArray.Size() << "\n";
    cout << "Memory Management: The array automatically resizes as elements are added/removed\n";
    cout << "Time Complexity: Insertions/Deletions are O(n) in worst case\n";
    cout << "=================================================\n\n";

    system("pause>0");
    return 0;
}