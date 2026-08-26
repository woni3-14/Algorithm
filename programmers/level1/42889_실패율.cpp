#include <vector>
#include <algorithm>
#include <iostream>
#include <unordered_map>
using namespace std;

vector<int> solution(int N, vector<int> stages) {
    vector<int> answer;
    struct S{
        int stage;
        double n;
        S(int stage,double n): stage(stage),n(n) {}
    };
    vector<S> deno,nume,fail;
    
    for(int i=1;i<=N;i++){
        deno.push_back(S(i,0));
        nume.push_back(S(i,0));
    }
    
    for(const int& v:stages) {
        for(int i=0;i<v;i++)
            if(i!=N) deno[i].n++;
        if(v==N+1) continue;
        nume[v-1].n++;
    }
    
    for(int i=0;i<N;i++){
        if(deno[i].n==0) fail.push_back(S(i+1,0));
        else fail.push_back(S(i+1,nume[i].n/deno[i].n));
    }
    
    sort(fail.begin(),fail.end(),[](S a,S b){
        if(a.n==b.n) return a.stage<b.stage;
        return a.n>b.n;
    });
    for(int i=0;i<N;i++)
        answer.push_back(fail[i].stage);
    
    return answer;
}

vector<int> solution_(int N, vector<int> stages) {
    vector<int> answer;
    unordered_map<int,int> d,n;
    unordered_map<int,double> f;
    for(int i=1;i<=N;i++){
        d[i]=0; n[i]=0; f[i]=0;
    }
    
    for(const int& v: stages){
        if(v==N+1) for(int i=1;i<N+1;i++) d[i]++;
        else {
            for(int i=1;i<=v;i++)
                d[i]++;
            n[v]++;
        }
    }
    for(int i=1;i<=N;i++){
        if(d[i]==0) f[i]=0;
        else f[i]=(double)n[i]/d[i];
    }
    
    unordered_map<int,double>::iterator it;
    for(int i=1;i<=N;i++){
        it=max_element(f.begin(),f.end(),[](const auto& a,const auto& b){
            return a.second<b.second;
        });
        answer.push_back(it->first);
        f.erase(it);
    }
    return answer;
    return answer;
} // 이건 그냥 unordered map으로 시도해본건데 의미없는 듯.

bool cmp(const pair<double,int>&a, const pair<double,int>&b){
    if(a.first==b.first) return a.second<b.second;
    return a.first>b.first;

}
vector<int> solution1(int N, vector<int> stages) {
    vector<int> answer;
    vector<pair<double,int>> fail;
    for(int i=1;i<=N;i++){ // out를 N까지
        double a=0,b=0;
        for(int j=0;j<stages.size();j++){ // in을 stage로 잡으면  
            if(stages[j]==i) a+=1; // 현재 stage에 N+1이 포함X
            if(stages[j]>=i) b+=1; // N+1일 경우를 따로 예외처리 하지 않아도 되네.
        }
        if(b!=0)
            fail.push_back(make_pair(a/b,i));
        else if(b==0)
            fail.push_back(make_pair(0,i));
    }
    sort(fail.begin(),fail.end(),cmp);
    auto it=fail.begin(); // 아 iterator 쓸 때 auto로 깔끔하게 쓸 수 있네.
    for(it=fail.begin();it!=fail.end();it++)
        answer.push_back(it->second); // 이거 iterator로 접근 안 하면 안 되나?
    // 굳이 iterator 안 쓰고 그냥 const auto& v: fail, v.second로 접근 가능.
    return answer;
} // 구조체 대신 pair(템플릿 구조체)를 사용하자~

int main(){
    int N=5;
    vector<int> stages={2, 1, 2, 6, 2, 4, 3, 3};
    vector<int> rs=solution(N,stages);
    for(const int& v: rs)
        cout<<v<<' ';
    cout<<endl;
}