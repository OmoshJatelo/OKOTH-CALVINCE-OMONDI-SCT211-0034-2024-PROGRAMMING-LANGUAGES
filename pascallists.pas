program PascalLists;

type
    PointerToANode = ^Node;
    Node = record
        data: Integer;
        next: PointerToANode;
    end;

var 
    head: PointerToANode;

// Function to create a new Node
function CreateNewNode(value: Integer): PointerToANode;
var
    newNode: PointerToANode;
begin
    New(newNode);
    newNode^.data := value;
    newNode^.next := nil;
    CreateNewNode := newNode;
end;

// Insert at the front
procedure InsertFront(value: Integer);
var
    newNode: PointerToANode;
begin
    newNode := CreateNewNode(value);
    newNode^.next := head;
    head := newNode;
end;

// Insert at the end
procedure InsertAtTheEnd(value: Integer);
var 
    newNode, temp: PointerToANode;
begin
    newNode := CreateNewNode(value);

    if head = nil then
    begin
        head := newNode;
        Exit;
    end;

    temp := head;
    while temp^.next <> nil do
        temp := temp^.next;

    temp^.next := newNode; 
end;

// Searching for a value in list
procedure SearchValueInList(value: Integer);
var
    temp: PointerToANode;
begin
    temp := head;
    while temp <> nil do
    begin
        if temp^.data = value then
        begin
            Writeln(value, ' has been found in the list');
            Exit;
        end;
        temp := temp^.next;
    end;

    Writeln(value, ' not found in list');  
end;

// Delete a node by a value
procedure DeleteANodeByValue(value: Integer);
var 
    temp, prev: PointerToANode;
begin
    temp := head;
    prev := nil;

    if temp = nil then
    begin
        Writeln('There is nothing in the list');
        Exit;
    end;
  
    while temp <> nil do
    begin
        if temp^.data = value then
        begin
            if prev = nil then
                head := temp^.next
            else 
                prev^.next := temp^.next;

            Dispose(temp);
            Exit;              
        end;

        prev := temp;
        temp := temp^.next;
    end;

    Writeln('Value not found.');
end;

// Display list
procedure DisplayList;
var 
    temp: PointerToANode;
begin
    temp := head;
    Writeln('List Contents: ');
    while temp <> nil do
    begin
        Write(temp^.data, ' => ');
        temp := temp^.next;
    end;
    Writeln('nil');
end;

// Main Program
begin
    head := nil;

    InsertAtTheEnd(45);
    InsertAtTheEnd(34);
    InsertFront(23);
    InsertFront(75);

    DisplayList;

    SearchValueInList(34);
    SearchValueInList(87);

    DeleteANodeByValue(75);

    DisplayList;
end.
