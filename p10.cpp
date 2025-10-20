#include <iostream>
int getTriangularNumber(int n){
    int m;
    m=(n*(n+1))/2;
    return m;
}
int main() {
    int num=75;
    for(int i=1;i<=num;i++){
        std::cout<<getTriangularNumber(i)<<" ";
        if(i%5==0){
            std::cout<<"\n";
        }
    }
    return 0;

}