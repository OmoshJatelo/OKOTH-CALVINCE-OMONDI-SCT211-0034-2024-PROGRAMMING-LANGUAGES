class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class LinkedList:
    def __init__(self):
        self.head = None

    # Insert at the beginning
    def insert_at_beginning(self, data):
        new_node = Node(data)
        new_node.next = self.head
        self.head = new_node

    # Insert at the end
    def insert_at_end(self, data):
        new_node = Node(data)
        if self.head is None:
            self.head = new_node
            return

        temp = self.head
        while temp.next:
            temp = temp.next
        temp.next = new_node

    # Delete the first occurrence of a value
    def delete_value(self, value):
        temp = self.head

        # If head itself holds the value
        if temp is not None and temp.data == value:
            self.head = temp.next
            return

        # Search for the value
        prev = None
        while temp is not None and temp.data != value:
            prev = temp
            temp = temp.next

        # Value not found
        if temp is None:
            print(" target not found in list")
            return

        prev.next = temp.next

    # Search for a value
    def search(self, value):
        temp = self.head
        pos = 1
        while temp:
            if temp.data == value:
                return pos
            temp = temp.next
            pos += 1
        return -1

    # Display the list
    def display(self):
        #elements = []
        temp = self.head
        while temp:
           print(f"{temp.data}->",end='')
           temp = temp.next
        print("None")


# ---------------------------
# Example Usage
# ---------------------------

ll = LinkedList()
ll.insert_at_beginning(3)
ll.insert_at_beginning(2)
ll.insert_at_end(4)
ll.insert_at_end(5)

ll.display()   # Output: [2, 3, 4, 5]

ll.delete_value(3)
ll.display()   # Output: [2, 4, 5]

print(ll.search(4))  # Output: 1
print(ll.search(10)) # Output: -1
