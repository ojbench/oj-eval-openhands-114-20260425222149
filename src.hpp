#include<algorithm>

// Structure to store vector data and size
struct Vector {
    int* data;
    int size;
    int capacity;
};

void Init(int **&p,int n){//初始化，n为vector的个数,传入的p指向nullptr
    // Allocate array of Vector structures
    p = (int**)new Vector[n];
    Vector* vecs = (Vector*)p;
    for (int i = 0; i < n; i++) {
        vecs[i].data = nullptr;
        vecs[i].size = 0;
        vecs[i].capacity = 0;
    }
}

void Add_element(int **&p,int x,int y){//在第x(1base)个vector后面添加一个元素y
    Vector* vecs = (Vector*)p;
    int idx = x - 1; // Convert to 0-based index
    
    // If no memory allocated yet or need to resize
    if (vecs[idx].capacity == 0) {
        // Start with capacity 1
        vecs[idx].data = (int*)malloc(sizeof(int));
        vecs[idx].capacity = 1;
    } else if (vecs[idx].size == vecs[idx].capacity) {
        // Double the capacity
        vecs[idx].capacity *= 2;
        vecs[idx].data = (int*)realloc(vecs[idx].data, vecs[idx].capacity * sizeof(int));
    }
    
    // Add the element
    vecs[idx].data[vecs[idx].size] = y;
    vecs[idx].size++;
}

int Get_element(int **&p,int x,int k){//获取第x(1base)个vector中第k个(1-base)元素的值
    Vector* vecs = (Vector*)p;
    int vec_idx = x - 1; // Convert to 0-based index
    int elem_idx = k - 1; // Convert to 0-based index
    
    return vecs[vec_idx].data[elem_idx];
}

void Clear(int **&p,int n){//回收空间
    Vector* vecs = (Vector*)p;
    for (int i = 0; i < n; i++) {
        if (vecs[i].data != nullptr) {
            free(vecs[i].data);
        }
    }
    delete[] vecs;
}