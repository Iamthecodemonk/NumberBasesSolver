#include <iostream>
#include<vector>
#include<algorithm>
#include<cmath>

using namespace std;

class NumberBasesSolver {
private:
    // int 4=0;
    int static GetBase(float number,float base) {
        return  number / base;
    }
    vector<int> static MakeNumbersSingular(int number) {
        vector<int> storeNumbersSingular;
        vector<int> storeNumbersInSingular;
        // storeNumbersSingular.push_back(number);.
        while (number!=0) {
            int lastNumber = number %10;
            storeNumbersSingular.push_back(lastNumber);
            number = number /10;
        }
        ranges::reverse(storeNumbersSingular);
        for (int i:storeNumbersSingular) {
            storeNumbersInSingular.push_back(i);
        }
        return storeNumbersInSingular;
    }

    void static displayVectorValuesAsArray(const vector<int>& vectorValue) {
        cout<<"[";
        for (int i : vectorValue) {
            cout<<i<<" ";
            if (i > 0) cout<<",";
        }
        cout<<"]"<<endl;
    }
public:
    auto static SolveBase6(int number) {
        vector <int> storeBaseAnswer;
        bool keepLoopRunning=true;
        while(keepLoopRunning) {
            constexpr int BASE =5;
            number = GetBase(number,BASE);
            if (number !=0) {
                storeBaseAnswer.push_back(number);
                // cout<<base<<endl;
            } else {
                keepLoopRunning=false;
                //add 0 to the end of the vector based 0 to complete the equation
                storeBaseAnswer.push_back(0);
            }
        }
        return displayVectorValuesAsArray(storeBaseAnswer);
    }
    auto static SolveBase10(int number) {
        auto makenumbersSingular = MakeNumbersSingular(number);
        int counter=makenumbersSingular.size()-1;
        vector<int>du;
        for (int i : makenumbersSingular) {
            // cout <<pow(i*8,counter)  << ", ";
            // cout<<i;
            int result = i * pow(8, counter);
            du.push_back(result);
            // du.push_back(pow(i*8,counter));
            // cout<<i*pow(8,counter);
            counter--;
        }
        displayVectorValuesAsArray(du);
    }
};


int main() {
    // NumberBasesSolver::SolveBase6(36);
    NumberBasesSolver::SolveBase10(175);
    return 0;
}