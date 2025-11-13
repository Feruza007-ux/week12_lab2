#include <iostream>
#include <vector>
using namespace std;

vector <int> addOne(vector <int> &v) {
    int carry = 1;
    for (int i = v.size() - 1; i >= 0; i--) {
        int sum = v[i] + carry;
        v[i] = sum % 10;
        carry = sum / 10;
        }
    if (carry == 1) {
        v.insert(v.begin(), 1);

    }
    return v;

}
int main() {
    vector <int> v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++) {
        int x;
        cin>>x;
        v.push_back(x);
    }
    v=addOne(v);
    for(int i=0;i<v.size();i++) {
        cout<<v[i]<<" ";
    }
    cout<<endl;
    return 0;
}