
#include <iostream>
#include <vector>

using namespace std;

class Factorizer{
public:
    vector <int> primeFactors(int num, int divisor = 2){
        if(num <= 1){
            return {};
        }if(num % divisor == 0){
            vector<int> result = primeFactors(num/divisor, divisor);
            vector<int> correct_order;
            correct_order.push_back(divisor);
            for(int i = 0; i <result.size(); i++){
                correct_order.push_back(result[i]);
            }
            return correct_order;
        }else{
            return primeFactors(num, divisor + 1);
        }
        
    }
    
    void pretty_print(vector<int> result){
        cout << "[";
        for(int i = 0; i < result.size(); i++){
            cout << result[i];
            if(i < result.size() - 1){
                cout << ",";
            }
        }
        cout << "]" << endl;
    }
   
    
};

int main() {
    
    Factorizer factorizer;
    
    factorizer.pretty_print(factorizer.primeFactors(0)); // will return []
    factorizer.pretty_print(factorizer.primeFactors(1)); // will return []
    factorizer.pretty_print(factorizer.primeFactors(9)); // will return [3,3]
    factorizer.pretty_print(factorizer.primeFactors(8)); // will return [2,2,2]
    factorizer.pretty_print(factorizer.primeFactors(10)); // will return [2,5]
    factorizer.pretty_print(factorizer.primeFactors(50)); // will return [2,5,5]
    
}
