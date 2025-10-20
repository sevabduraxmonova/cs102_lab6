#include <iostream>
void maximum(int a,int b,int c){
    if(a>b && a>c){
        std::cout<<"Maximum: "<<a<<std::endl;
    }else if(b>c && b>a){
        std::cout<<"Maximum: "<<b<<std::endl;
    }else{
        std::cout<<"Maximum: "<<c<<std::endl;
    }
}

void minimum(int a,int b,int c){
    if(a<b && a<c){
        std::cout<<"Minimum: "<<a<<std::endl;
    }else if(b<c && b<a){
        std::cout<<"Minimum: "<<b<<std::endl;
    }else{
        std::cout<<"Minimum: "<<c<<std::endl;
    }
}

int main() {
    int a, b, c;
    std::cin>>a>>b>>c;
    maximum(a,b,c);
    minimum(a,b,c);
    return 0;

}