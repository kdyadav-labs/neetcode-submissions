class DynamicArray {
private:
    int* arr;
    int size;
    int capacity;

public:
    // Constructor: initializes array with given capacity
    DynamicArray(int capacity) {
        this->capacity = capacity;
        this->size = 0;
        this->arr = new int[capacity];
    }

    // Destructor: frees allocated memory when object is destroyed
    ~DynamicArray() {
        delete[] arr;
    }

    // Returns element at index i
    int get(int i) {
        return arr[i];
    }

    // Sets element at index i to n
    void set(int i, int n) {
        arr[i] = n;
    }

    // Appends n to the end, resizing if full
    void pushback(int n) {
        if (size == capacity) {
            resize();
        }
        arr[size] = n;
        size++;
    }

    // Removes and returns the last element
    int popback() {
        size--;
        return arr[size];
    }

    // Doubles the capacity of the underlying array
    void resize() {
        capacity *= 2;
        int* newArr = new int[capacity];

        for (int i = 0; i < size; i++) {
            newArr[i] = arr[i];
        }

        delete[] arr;
        arr = newArr;
    }

    // Returns current number of elements
    int getSize() {
        return size;
    }

    // Returns maximum capacity before next resize
    int getCapacity() {
        return capacity;
    }
};