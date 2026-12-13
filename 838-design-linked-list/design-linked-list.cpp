
class MyLinkedList {
public:

    struct node {
        int val;
        node* next;

        node(int x, node* n = NULL) {
            val = x;
            next = n;
        }
    };

    node* head;
    int size;

    MyLinkedList() {
        head = NULL;
        size = 0;
    }

    int get(int index) {
        if(index < 0 || index >= size) {
            return -1;
        }

        int cnt = 0;
        node* temp = head;

        while(temp) {
            if(cnt == index) {
                return temp->val;
            }
            cnt++;
            temp = temp->next;
        }

        return -1;
    }

    void addAtHead(int val) {
        node* newnode = new node(val, head);
        head = newnode;
        size++;
    }

    void addAtTail(int val) {
        node* newnode = new node(val);

        if(head == NULL) {
            head = newnode;
        }
        else {
            node* temp = head;

            while(temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newnode;
        }

        size++;
    }

    void addAtIndex(int index, int val) {
        if(index < 0 || index > size) return;

        if(index == 0) {
            addAtHead(val);
            return;
        }

        int cnt = 0;
        node* temp = head;

        while(temp) {
            if(cnt == index - 1) {
                node* newnode = new node(val, temp->next);
                temp->next = newnode;
                size++;
                break;
            }
            cnt++;
            temp = temp->next;
        }
    }

    void deleteAtIndex(int index) {
        if(index < 0 || index >= size) return;

        node* temp = head;

        if(index == 0) {
            head = head->next;
            delete temp;
            size--;
            return;
        }

        node* prev = head;

        for(int i = 0; i < index - 1; i++) {
            prev = prev->next;
        }

        temp = prev->next;
        prev->next = temp->next;

        delete temp;
        size--;
    }
};


/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */