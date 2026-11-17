#include <iostream>
#include <vector>
using namespace std;
class minHeap{
    private:
        vector<int> heap;
        int size = 0;//当前为空的第一个数组下标

    public:
        minHeap(int capacity){
            heap.resize(capacity);
        }

        void siftUp(int index){
            while(index > 0){
                int parent = (index - 1) / 2;
                if(heap[parent] <= heap[index]) break;
                else{
                    swap(heap[index], heap[parent]);
                }
                index = parent;
            }
        }

        void siftDown(int i){
            while(true){
                int l = 2 * i + 1;
                int r = l + 1;
                int smallest = i;
                if(l < size && heap[l] <= heap[smallest]){
                    smallest = l;
                }
                if(r < size && heap[r] <= heap[smallest]){
                    smallest = r;
                }
                if(smallest != i){
                    swap(heap[i], heap[smallest]);
                    i = smallest;
                }
                else break;
            }
        }

        void insert(int x){
            heap[size] = x;
            siftUp(size);
            ++size;
        }

        int getMin(){
            return heap[0];
        }

        void deletMin(){
            heap[0] = heap[size - 1];
            --size;
            if(size >= 2) siftDown(0);
        }

        bool empty(){
            return size == 0;
        }
};

int main(){
    
    int n = 0;
    cin >> n;
    minHeap heap(n);
    for(int i = 0; i < n; ++i){
        int op1;
        cin >> op1;
        if(op1 == 1){
            int op2;
            cin >> op2;
            heap.insert(op2);
        }
        if(op1 == 2){
            cout << heap.getMin() << endl;
        }
        if(op1 == 3){
            heap.deletMin();
        }
    }
    return 0;
}