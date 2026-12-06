// this is a testing ground nigga 
#include <bits/stdc++.h>

using namespace std;


class SegmentTreeNode{
    vector <long long>* nums;
    vector <long long>* prefix;
    SegmentTreeNode* left;
    SegmentTreeNode* right;
    long long rangeSum;
    int start;
    int end;
    int value = -1;

    SegmentTreeNode(int start, int end, vector <long long> *chums, vector <long long> *pfx){
        this->nums = nums;
        this->prefix = pfx;
        this->start = start; this->end = end;
        this->rangeSum = (start == 0)?(*pfx)[end]:((*pfx)[end] - (*pfx)[start]);
        if(start == end){
            this->value = chums->at(start); 
        }
    }

    void constructSegmentTree(){
        if (start == end) return;
        int mid = (start + end)/2;
        this->left = new SegmentTreeNode(start, mid-1, this->nums, this->prefix);
        this->right = new  SegmentTreeNode(mid, end, this->nums, this->prefix);
        this->left->constructSegmentTree();
        this->right->constructSegmentTree();
    }

    long long querySegmentTree(int left, int right){
        // first we do a range sum query 
        if(left == this->start && right == this->end) return this->rangeSum;
        int mid = (start + end)/2;
        if(left >= mid){
            return this->right->querySegmentTree(left, right);
        }
        else if(right < mid){
            return this->left->querySegmentTree(left, right);
        }
        // now the segment is straddling the middle pointer....
        long long segmentSumLeft = this->querySegmentTree(left, mid-1);
        long long segmentSumRight = this->querySegmentTree(mid, right);
        return segmentSumLeft + segmentSumRight;
    }

    int update(int index, int updatedValue){
        // we need to find the leaf
        if(start == end){
            int prev = this->value;
            this->value = updatedValue;
            return updatedValue - prev;
        }
        int mid = (start + end)/2;
        int delta = 0;
        if(index < mid) delta = this->left->update(index, updatedValue);
        else delta = this->right->update(index, updatedValue);
        this->rangeSum += delta;
        return delta; 
    }
};

/////////////////// ARRAY METHODS 


vector <long long int> construct(vector <int> &nums){
    int n = nums.size();
    long long int sum = 0;
    vector <long long> pfs;
    for(int i = 0; i < n; i++){
        sum += nums[i];
        pfs[i] = sum;
    }
    vector <long long int> segmentTree(2*n, -1);
    deque<vector<int>>dq;
    dq.push_back({0, n-1, 0});
    while(!dq.empty()){
        vector <int> v = dq.front();
        dq.pop_front();
        int rs = v[0]; int re = v[1]; int index = v[2];
        if(rs == re){
            continue;
        }
        int mid = (rs + re)/2;
        segmentTree[index] = (rs == 0)?pfs[re]:(pfs[re] - pfs[rs]);
        dq.push_back({rs, mid-1, 2*index + 1});
        dq.push_back({mid, re, 2*index + 2});
    }
    return segmentTree;
}

long long query(int start, int end, int index, int left, int right, vector <long long> &segmentTree){
    // in recursive form. Hmm i guess you need to keep track of the st index 
    int mid = (start + end)/2;
    if(start == left && end == right) return segmentTree[index];
    else if(left >= mid){
        return query(mid, end, 2*index+2, left, right, segmentTree);
    }
    else if(right < mid){
        return query(start, mid-1, 2*index + 1, left, right, segmentTree);
    }
    long long ls = query(start, mid-1, 2*index+1, left, mid-1, segmentTree);
    long long rs = query(mid, end, 2*index+2, mid, right, segmentTree);
    return ls + rs;
}

long long update(int start, int end, int index, int updateIndex, int updatedValue, vector<long long> &segmentTree){
    if(start == end){
        // index has to be equal to start 
        long long prev = segmentTree[index];
        segmentTree[index] = updatedValue; 
        return ((long long)updatedValue) - prev;
    }
    int mid = (start + end)/2;
    long long delta = 0;
    if(updateIndex < mid) long long delta = update(start, mid-1, 2*index+1, updateIndex, updatedValue, segmentTree);
    else delta = update(mid, end, 2*index+2, updateIndex, updatedValue, segmentTree);
    segmentTree[index] += delta;
    return delta;
}


// can also schedule lazy updates 

int main(){
    // entry point for the operating system 
    // now we implement the segment tree as an array/vector 
    // determine the next highest power of 2 to the array size then do 2*next_highest_power  - 1 for initializing the segment tree(size)
    return 0;
}