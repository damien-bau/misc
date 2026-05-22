#include <iostream>
#include <string>
#include <algorithm>

using std::cout;
using std::string;


void printChristmasTree(int height, int trunk_height, string msg, char leaf_char='*', char trunk_char='#'){

    int max_width = 2*height - 1;

    // print tree
    for (int row=0; row<height; row++){

        int leaves = 2*row +1;
        int spaces = (max_width - leaves)/2;

        cout << string(spaces, ' ') << string(leaves, leaf_char) << string(spaces, ' ') << '\n';
    }


    // print trunk
    int trunk_width = std::max(1, max_width/4);
    if (trunk_width % 2 ==0) trunk_width += 1;

    int trunk_spaces = (max_width - trunk_width)/2;



    for (int i=0; i<trunk_height; i++){
        cout << string(trunk_spaces, ' ') << string(trunk_width, trunk_char) << string(trunk_spaces, ' ') << '\n';
    }

    if (msg.length() % 2 == 0) msg += '!';

    int msg_spaces = (max_width - msg.length())/2;
    cout << string(max_width, ' ') << '\n';
    cout << string(msg_spaces, ' ') << msg << string(msg_spaces, ' ') << '\n';
    cout << string(max_width, ' ') << '\n';

}



int main(){

    string msg = "Merry Christmas!";

    //printChristmasTree(30,5,msg);

    printChristmasTree(30,4,msg,'-','o');
    return 0;
}