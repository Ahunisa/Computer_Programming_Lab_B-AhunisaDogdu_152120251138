#include <iostream>
#include <string>
using namespace std;

struct Node {
    string songTitle;
    Node* next;
};

void addSong(Node*& head, const string& title) {
    Node* newNode = new Node;
    newNode->songTitle = title;
    newNode->next = head;
    head = newNode;
    cout << "Song \"" << title << "\" added to playlist.\n";
}

void searchSong(Node* head, const string& title) {
    Node* current = head;
    int position = 1;
    while (current != nullptr) {
        if (current->songTitle == title) {
            cout << "Song \"" << title << "\" found at position " << position << ".\n";
            return;
        }
        current = current->next;
        position++;
    }
    cout << "Song \"" << title << "\" not found in playlist.\n";
}

void listSongs(Node* head) {
    if (head == nullptr) {
        cout << "Playlist is empty.\n";
        return;
    }
    Node* current = head;
    int index = 1;
    cout << "Playlist:\n";
    while (current != nullptr) {
        cout << index << ". " << current->songTitle << endl;
        current = current->next;
        index++;
    }
}

int main() {
    Node* head = nullptr;
    int choice;
    string title;

    do {
        cout << "\n--- Music Playlist Menu ---\n";
        cout << "1. Add Song\n";
        cout << "2. Search Song\n";
        cout << "3. List Songs\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // to handle newline after integer input

        switch (choice) {
            case 1:
                cout << "Enter song title: ";
                getline(cin, title);
                addSong(head, title);
                break;
            case 2:
                cout << "Enter song title to search: ";
                getline(cin, title);
                searchSong(head, title);
                break;
            case 3:
                listSongs(head);
                break;
            case 4:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 4);

    Node* current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    return 0;
}
