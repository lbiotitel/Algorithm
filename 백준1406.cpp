//#include<iostream>
//using namespace std;
//#include<list>
//
//int main(void) {
//    ios::sync_with_stdio(0);
//    cin.tie(0);
//
//
//    string str;
//    cin >> str;
//    std::list<char> list;
//    for (auto c : str)
//        list.push_back(c);
//
//    auto pos = list.end();
//    int command;
//    cin >> command;
//    for (int i = 0; i < command; i++)
//    {
//        char op;
//        cin >> op;
//        if (op == 'P') {
//            char add;
//            cin >> add;
//            list.insert(pos, add);
//        }
//        else if (op == 'L') {
//            if (pos != list.begin()) pos--;
//        }
//        else if (op == 'D') {
//            if (pos != list.end()) pos++;
//        }
//        else {
//            if (pos != list.begin()) {
//                pos--;
//                pos = list.erase(pos);
//            }
//        }
//    }
//       
//    for (auto c : list) std::cout << c;
//}