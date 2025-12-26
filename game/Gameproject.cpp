#include<iostream>
using namespace std;
int currentPlayer;  
char currentMarker; 
char board[3][3]={{'1','2','3'},{'4','5','6'},{'7','8','9'}}; 
void drawBoard()
{
    cout<<" "<<board[0][0]<<" | "<<board[0][1]<<" | "<<board[0][2]<<"\n";
    cout<<"---|---|---\n";
    cout<<" "<<board[1][0]<<" | "<<board[1][1]<<" | "<<board[1][2]<<"\n";
    cout<<"---|---|---\n";
    cout<<" "<<board[2][0]<<" | "<<board[2][1]<<" | "<<board[2][2]<<"\n";
    cout<<"---|---|---\n";
}  
bool placemarker(int slot) 
{
    int row=(slot-1)/3;
    int col=(slot-1)%3;
    if (board[row][col]!='X' && board[row][col]!='O')
    {
        board[row][col]=currentMarker;
        return true;
    }
    else 
    {
        return false;  
    }
}
int winner() 
{
    for(int i=0;i<3;i++)
    {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2] &&
           (board[i][0]=='X' || board[i][0]=='O'))
        {
            return currentPlayer;
        }
    }
    for(int i=0;i<3;i++)
    {
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i] &&
           (board[0][i]=='X' || board[0][i]=='O'))
        {
            return currentPlayer;
        }
    }
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2] &&
       (board[0][0]=='X' || board[0][0]=='O'))
    {
        return currentPlayer;
    }
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0] &&
       (board[0][2]=='X' || board[0][2]=='O'))
    {
        return currentPlayer;
    }
    return 0;  
}
void swapPlayerandmarker()
{
    if(currentMarker=='X')
        currentMarker='O';
    else
        currentMarker='X';

    if(currentPlayer==1)
        currentPlayer=2;
    else
        currentPlayer=1;
}
int game()
{
    char counter='1';
    for(int r=0;r<3;r++)
        for(int c=0;c<3;c++)
            board[r][c]=counter++;
    cout<<"Player1, choose your marker ( X or O ) :  ";
    char markerP1;
    cin>>markerP1;
    currentPlayer=1;
    currentMarker=markerP1;
    drawBoard();
    int playerwon;

    for(int i=0;i<9;i++)
    {
        cout<<"its player"<<currentPlayer<<"s turn Enter your slot:";
        int slot;
        cin>>slot;
        if (slot<1 || slot>9)
        {
            cout<<"it is not a valid slot, you may try again";
            i--;
            continue;
        }
        if(!placemarker(slot))
        {
            cout<<"slot occupied! try again "<<endl;
            i--;
            continue;
        }
        drawBoard();
        playerwon=winner(); 
        if (playerwon==1)
            return 1;
        if(playerwon==2)
            return 2;
        swapPlayerandmarker();
        if(i==8 && playerwon==0)
        cout<<"It's a tie!\n";  
    }
    return 0;
}
int main()
{
    int score1=0;
    int score2=0;
    cout<<"Tic Tac Tournament (5 Game)"<<endl;
    for(int round=1;round<=5;round++)
    {
        cout<<"\n---GAME "<<round<<"---\n";
        int result=game();

        if(result==1)
        {
            cout<<"Player 1 wins Game "<<round<<"!"<<endl;
            score1++;
        }
        else if(result==2)
        {
            cout<<"player 2 wins Game "<<round<<"!"<<endl;
            score2++;
        }
        else 
        {
            cout<<"Game "<<round<<"is a Tie! "<<endl;
        }
    }
    cout<<"\n=====TOURNMENT====="<<endl;
    cout<<"Player 1 wins: "<<score1<<endl;
    cout<<"player 2 wins: "<<score2<<endl;
    if(score1>score2)
        cout<<"PLAYER 1 WINS THE TOURNMENT!"<<endl;
    else if(score2>score1)
        cout<<"PLAYER 2 WINS THE TOURNMENT!"<<endl;
    else
        cout<<"THE TOURNMENT IS A TIE!"<<endl;
    return 0;
}

}