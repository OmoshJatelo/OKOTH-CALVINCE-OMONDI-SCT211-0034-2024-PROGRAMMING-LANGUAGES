// Node class
class Node {
    int data;
    Node next;

    // Constructor
    Node(int value) {
        this.data = value;
        this.next = null;
    }
}

// Linked List class
public class MyLinkedList {
    private Node head; // first node

    // Add at the end of the list
    public void add(int value) {
        Node newNode = new Node(value);

        if (head == null) {
            head = newNode;
            return;
        }

        Node current = head;
        while (current.next != null) {
            current = current.next;
        }

        current.next = newNode;
    }

    // Insert at a specific position (0-based index)
    public void insert(int index, int value) {
        Node newNode = new Node(value);

        if (index == 0) {
            newNode.next = head;
            head = newNode;
            return;
        }

        Node current = head;
        int count = 0;

        while (current != null && count < index - 1) {
            current = current.next;
            count++;
        }

        if (current == null) {
            System.out.println("Index out of bounds!");
            return;
        }

        newNode.next = current.next;
        current.next = newNode;
    }

    // Remove a node by value
    public void remove(int value) {
        if (head == null) return;

        if (head.data == value) {
            head = head.next;
            return;
        }

        Node current = head;
        while (current.next != null && current.next.data != value) {
            current = current.next;
        }

        if (current.next == null) {
            System.out.println("Value not found!");
            return;
        }

        current.next = current.next.next;
    }

    // Search for a value
    public boolean search(int value) {
        Node current = head;

        while (current != null) {
            if (current.data == value) return true;
            current = current.next;
        }
        return false;
    }

    // Print all values
    public void printList() {
        Node current = head;

        while (current != null) {
            System.out.print(current.data + " -> ");
            current = current.next;
        }
        System.out.println("null");
    }

public class Main{    // Testing the implementation
    public static void main(String[] args) {
        MyLinkedList list = new MyLinkedList();

        list.add(10);
        list.add(20);
        list.add(30);

        list.insert(1, 15);

        list.printList(); // 10 -> 15 -> 20 -> 30 -> null

        list.remove(20);
        list.printList(); // 10 -> 15 -> 30 -> null

        System.out.println("Found 15? " + list.search(15));
    }
}
}
