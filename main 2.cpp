//
//  main.cpp
//  template lab
//
//  Created by Andres Vizoso on 3/10/26.
//

#include <iostream>
#include <functional>
#include <string>
#include <vector>
#include <cassert>

using namespace std;


int double_number(int x){
    return x * 2;
}


int triple_number(int x){
    return x * 3;
}


int incrementing(int x){
    return x + 1;
}


bool greater_than_100(int x){
    if(x > 100){
        return true;
    }
    else{
        
        return false;
    }
}

template <class T>
T Until(T x, function<T(T)> f , function<bool(T)> g){
    
    while(g(x) == false){
        x = f(x);
        cout << x << endl;
        
        if(g(x) == true){
            break;
        }

    }
    

    return x;
}


template <class T>
vector<T> v_of_templates(T x){
    vector<T> v(10);
    
    
    
    for(int i = 0; i < 10; i++){
        v[i] = x + i;
    }

    return v;
}

template <class T>
T order_of_elements(T& a, T& b, T& c){
    T save_a = a;
    T save_b = b;
    T save_c = c;
    

    
    
    if(a <= b && b <= c && a <= c){
        a = c;
        c = save_a;
        
    }
    
    if(a >= b && b <= c && a <= c){
        a = c;
        c = save_a;
        b = c;
        c = save_b;
        
    }
    
    
    if(a <= b && b >= c && a >= c){
        a = b;
        b = save_a;
    }
    
    if(a <= b && b >= c && a <= c){
        a = b;
        b = save_a;
        b = c;
        c = save_a;
    }
    
    if(a >= b && b <= c && a >= c){
        b = c;
        c = save_b;
    }
    
    if( a >= b && b >= c && a >= c){
        save_a = a;
        save_b = b;
        save_c = c;
    }
    
    
    
    
    
    

    
    cout << a << ", " << b << ", " << c << endl;
    
    

    
    //return a += ", " += b += ", " += c;
    return 0;

}



int main() {
    int x = 10;
    int y = 7;
    int z = 5;
    
    cout << order_of_elements(z, x, y) << endl;
    
    cout << endl;
    
    //vector<int> v =  v_of_templates(10);
    
    vector<int> v = v_of_templates(10);
    
    for(int x: v){
        cout << x << endl;
    }

    //cout << v_of_templates(10) << endl;
     
    cout << endl;
    
    assert( Until<int>(1, double_number, greater_than_100) == 128);
    
    cout << endl;
    
    assert( Until<int>(1, triple_number, greater_than_100) == 243);
    
    cout << endl;
    
   // cout << Until<int>(1, incrementing, greater_than_100) << endl;
    
    assert( Until<int>(1, incrementing, greater_than_100) == 101);
    
    cout << endl;
    
    //auto lambda = [] (string s){return s[s.length()/2 == 0]; };
    
    
    
    //cout << for_loop(1, double_number) << endl;
    
    //until(1,double_number, greater_than_100)
    
    
}

