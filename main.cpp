#include<iostream>
#include <string>
#include <fstream>
using namespace std;

int main() {

    string itemName[100];
    string location[100];
    string date[100];
    string status[100];
    int itemID[100];

    int count = 0;
    int nextID = 1;

    ifstream file("items.txt");


    while (file >> itemID[count]) {
    file.ignore();
    nextID = itemID[count] + 1;
    getline(file, itemName[count]);

    getline(file, location[count]);
    getline(file, date[count]);
    getline(file, status[count]);

    count++;
}

file.close();

    cout << "==================================" << endl;
    cout << " CAMPUS LOST & FOUND MANAGEMENT " << endl;
    cout << "==================================" << endl;

    cout << "\nWelcome to Campus Lost & Found System!" << endl;

    int choice;
    while(true){

    cout << "\n1. Report Lost Item" << endl;
    cout << "2. Report Found Item" << endl;
    cout << "3. View All Items" << endl;
    cout << "4. Search Item" << endl;
    cout << "5. Delete Item" << endl;
    cout << "6. Update Item Status" << endl;
    cout << "7. Exit" << endl;

    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice == 1) {

    cin.ignore();

    itemID[count] = nextID;
    nextID++;

    cout << "\nEnter lost item name: ";
    getline(cin, itemName[count]);

    cout << "Enter lost location: ";
    getline(cin, location[count]);

    cout << "Enter lost date: ";
    getline(cin, date[count]);

    status[count] = "Lost";

    count++;

    cout << "\nLost item reported successfully!" << endl;
}


else if (choice == 2) {

    cin.ignore();

    itemID[count] = nextID;
    nextID++;

    cout << "\nEnter found item name: ";
    getline(cin, itemName[count]);

    cout << "Enter found location: ";
    getline(cin, location[count]);

    cout << "Enter found date: ";
    getline(cin, date[count]);

    status[count] = "Found";

    count++;

    cout << "\nFound item reported successfully!" << endl;
}

else if (choice == 3) {

    if (count == 0) {
        cout << "\nNo items reported yet!" << endl;
    }
    else {
        cout << "\n===== ALL REPORTED ITEMS =====" << endl;

        for (int i = 0; i < count; i++) {
            cout << "\nItem ID: " << itemID[i] << endl;

            cout << "\nItem Name: " << itemName[i] << endl;
            cout << "Location: " << location[i] << endl;
            cout << "Date: " << date[i] << endl;
            cout << "Status: " << status[i] << endl;
        }
    }
}

    else if (choice == 4) {

    int searchChoice;
    bool found = false;

    cout << "\n1. Search by Name" << endl;
    cout << "2. Search by ID" << endl;
    cout << "Enter your choice: ";
    cin >> searchChoice;
    cin.ignore();

    if (searchChoice == 1) {

        string searchName;

        cout << "\nEnter item name to search: ";
        getline(cin, searchName);

        for (int i = 0; i < count; i++) {

            if (itemName[i] == searchName) {

                cout << "\nItem Found!" << endl;
                cout << "Item ID: " << itemID[i] << endl;
                cout << "Item Name: " << itemName[i] << endl;
                cout << "Location: " << location[i] << endl;
                cout << "Date: " << date[i] << endl;
                cout << "Status: " << status[i] << endl;

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\nItem not found!" << endl;
        }
    }

    else if (searchChoice == 2) {

        int searchID;

        cout << "\nEnter item ID to search: ";
        cin >> searchID;

        for (int i = 0; i < count; i++) {

            if (itemID[i] == searchID) {

                cout << "\nItem Found!" << endl;
                cout << "Item ID: " << itemID[i] << endl;
                cout << "Item Name: " << itemName[i] << endl;
                cout << "Location: " << location[i] << endl;
                cout << "Date: " << date[i] << endl;
                cout << "Status: " << status[i] << endl;

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\nItem not found!" << endl;
        }
    }

    else {
        cout << "\nInvalid search choice!" << endl;
    }
}

else if (choice == 5) {
    string deleteName;
    bool found = false;

    cin.ignore();

    cout << "\nEnter item name to delete: ";
    getline(cin, deleteName);

    for (int i = 0; i < count; i++) {
        if (itemName[i] == deleteName) {
            cout << "Deleting Item ID: " << itemID[i] << endl;

            for (int j = i; j < count - 1; j++) {
                itemName[j] = itemName[j + 1];
                location[j] = location[j + 1];
                date[j] = date[j + 1];
                status[j] = status[j + 1];
                itemID[j] = itemID[j + 1];
            }

            count--;
            found = true;

            cout << "\nItem deleted successfully!" << endl;
            break;
        }
    }

    if (!found) {
        cout << "\nItem not found!" << endl;
    }
}
else if (choice == 6) {
    int updateID;
    bool found = false;

    cin.ignore();

    cout << "\nEnter item ID: ";
    cin >> updateID;

    for (int i = 0; i < count; i++) {
        if (itemID[i] == updateID) {
            cout << "Current Status: " << status[i] << endl;

            status[i] = "Found";

            cout << "Item status updated to Found!" << endl;

            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Item not found!" << endl;
    }
}

else if (choice == 7) {

    ofstream file("items.txt");

    for (int i = 0; i < count; i++) {

        file << itemID[i] << endl;
        file << itemName[i] << endl;
        file << location[i] << endl;
        file << date[i] << endl;
        file << status[i] << endl;
    }

    file.close();

    cout << "\nAll items saved successfully!" << endl;
    cout << "Thank you for using Campus Lost & Found System!" << endl;

    break;
}
  
else {
    cout << "\nInvalid choice! Please try again." << endl;
}
}
    return 0;
}