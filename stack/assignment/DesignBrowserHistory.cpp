#include <iostream>
using namespace std;
class BrowserHistory {
    stack<string> browerStack,fwdStack;
public:
    BrowserHistory(string homepage) {
        browerStack.push(homepage);
    }
    
    void visit(string url) {
        //let clearly all fwd history
        while(!fwdStack.empty()) {
            fwdStack.pop();
        }
        browerStack.push(url);
    }
    
    string back(int steps) {
        while(steps--) {
            if(browerStack.size() > 1) {
                fwdStack.push(browerStack.top());
                browerStack.pop();
            }
            else{
                //only home page is present
                //back not possible
                break;
            }
        }
        return browerStack.top();
    }
    
    string forward(int steps) {
        while(steps--) {
            if(!fwdStack.empty()) {
                browerStack.push(fwdStack.top());
                fwdStack.pop();
            }else{
                break;
            }
        }
        return browerStack.top();
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */