class myStack {
  public:
  int top;
  int size;
  int *arr;
    myStack(int n) {
        // Define Data Structures
        this->arr=new int[n];
        this->top=-1;
        this->size=n;
    }

    bool isEmpty() {
        // check if the stack is empty
        if(top==-1){
            return true;
        }
        return false;
    }

    bool isFull() {
        // check if the stack is full
        if(size==0){
            return true;
        }
        return false;
        
    }

    void push(int x) {
        // inserts x at the top of the stack
        if(isFull()){
            return;
        }
        top++;
        arr[top]=x;
        size--;
    }

    void pop() {
        // removes an eleme
          if(isEmpty()){
            return;
        }
        top--;
        
        size++;
    }

    int peek() {
         if(isEmpty()){
            return -1;
        }
        return arr[top];
        
    }
};