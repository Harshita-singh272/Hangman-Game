#include <stdio.h>
#include <string.h>

void error(int wrong)
{
    char a[16][14];
    for(int i = 0; i < 16; i++)
        for(int j = 0; j < 14; j++)
            a[i][j] = ' ';

    if (wrong != 0)
    {
        switch (wrong)
        {
            case 1:
                a[0][0]=a[0][1]=a[0][2]=a[0][3]=a[0][4]=
                a[1][2]=a[2][2]=a[3][2]=a[4][2]=a[5][2]=a[6][2]=a[7][2]=a[8][2]=a[9][2]=a[10][2]=
                a[11][2]=a[12][2]=a[13][2]=a[14][2]=a[15][2]=a[15][3]=a[15][4]=a[15][5]=a[15][6]=
                a[15][7]=a[15][8]=a[14][8] = '*';
                break;

            case 2:
                a[0][0]=a[0][1]=a[0][2]=a[0][3]=a[0][4]=
                a[1][2]=a[2][2]=a[3][2]=a[4][2]=a[5][2]=a[6][2]=a[7][2]=a[8][2]=a[9][2]=a[10][2]=
                a[11][2]=a[12][2]=a[13][2]=a[14][2]=a[15][2]=a[15][3]=a[15][4]=a[15][5]=a[15][6]=
                a[15][7]=a[15][8]=a[14][8]=a[13][7]=a[13][8]=a[13][9]=a[12][6]=a[12][10]=
                a[11][5]=a[11][6]=a[11][7]=a[11][8]=a[11][9]=a[11][10]=a[11][11]= '*';
                break;

            case 3:
                a[0][0]=a[0][1]=a[0][2]=a[0][3]=a[0][4]=
                a[1][2]=a[2][2]=a[3][2]=a[4][2]=a[5][2]=a[6][2]=a[7][2]=a[8][2]=a[9][2]=a[10][2]=
                a[11][2]=a[12][2]=a[13][2]=a[14][2]=a[15][2]=a[15][3]=a[15][4]=a[15][5]=a[15][6]=
                a[15][7]=a[15][8]=a[14][8]=a[13][7]=a[13][8]=a[13][9]=a[12][6]=a[12][10]=
                a[11][5]=a[11][6]=a[11][7]=a[11][8]=a[11][9]=a[11][10]=a[11][11]=
                a[10][6]=a[10][10]=a[9][6]=a[9][10]=a[8][7]=a[8][8]=a[8][9]= '*';
                break;

            case 4:
                a[0][0]=a[0][1]=a[0][2]=a[0][3]=a[0][4]=
                a[1][2]=a[2][2]=a[3][2]=a[4][2]=a[5][2]=a[6][2]=a[7][2]=a[8][2]=a[9][2]=a[10][2]=
                a[11][2]=a[12][2]=a[13][2]=a[14][2]=a[15][2]=a[15][3]=a[15][4]=a[15][5]=a[15][6]=
                a[15][7]=a[15][8]=a[14][8]=a[13][7]=a[13][8]=a[13][9]=a[12][6]=a[12][10]=
                a[11][5]=a[11][6]=a[11][7]=a[11][8]=a[11][9]=a[11][10]=a[11][11]=
                a[10][6]=a[10][10]=a[9][6]=a[9][10]=a[8][7]=a[8][8]=a[8][9]=a[7][8]=a[6][7]=
                a[6][8]=a[6][9]=a[5][6]=a[5][10]=a[4][6]=a[4][10]=a[3][6]=a[3][7]=a[3][8]=
                a[3][9]=a[3][10]= '*';
                break;

            case 5:
                a[0][0]=a[0][1]=a[0][2]=a[0][3]=a[0][4]=
                a[1][2]=a[2][2]=a[3][2]=a[4][2]=a[5][2]=a[6][2]=a[7][2]=a[8][2]=a[9][2]=a[10][2]=
                a[11][2]=a[12][2]=a[13][2]=a[14][2]=a[15][2]=a[15][3]=a[15][4]=a[15][5]=a[15][6]=
                a[15][7]=a[15][8]=a[14][8]=a[13][7]=a[13][8]=a[13][9]=a[12][6]=a[12][10]=
                a[11][5]=a[11][6]=a[11][7]=a[11][8]=a[11][9]=a[11][10]=a[11][11]=
                a[10][6]=a[10][10]=a[9][6]=a[9][10]=a[8][7]=a[8][8]=a[8][9]=a[7][8]=
                a[6][7]=a[6][8]=a[6][9]=a[5][6]=a[5][10]=a[4][6]=a[4][10]=a[3][6]=a[3][7]=
                a[3][8]=a[3][9]=a[3][10]=a[5][3]=a[5][4]=a[5][5]=a[5][11]=a[5][12]=a[5][13]='*';
                break;

            case 6:
                a[0][0]=a[0][1]=a[0][2]=a[0][3]=a[0][4]=
                a[1][2]=a[2][2]=a[3][2]=a[4][2]=a[5][2]=a[6][2]=a[7][2]=a[8][2]=a[9][2]=a[10][2]=
                a[11][2]=a[12][2]=a[13][2]=a[14][2]=a[15][2]=a[15][3]=a[15][4]=a[15][5]=a[15][6]=
                a[15][7]=a[15][8]=a[14][8]=a[13][7]=a[13][8]=a[13][9]=a[12][6]=a[12][10]=
                a[11][5]=a[11][6]=a[11][7]=a[11][8]=a[11][9]=a[11][10]=a[11][11]=
                a[10][6]=a[10][10]=a[9][6]=a[9][10]=a[8][7]=a[8][8]=a[8][9]=a[7][8]=
                a[6][7]=a[6][8]=a[6][9]=a[5][6]=a[5][10]=a[4][6]=a[4][10]=a[3][6]=a[3][7]=
                a[3][8]=a[3][9]=a[3][10]=a[5][3]=a[5][4]=a[5][5]=a[5][11]=a[5][12]=a[5][13]=
                a[2][7]=a[1][7]=a[2][9]=a[1][9]= '*';
                break;
        }
    }

  
    for(int i = 15; i >= 0; i--) {
        for(int j = 0; j < 14; j++)
            printf("%c", a[i][j]);
        printf("\n");
    }
}
int main() {
    char word[15][8] = {
        "NECTAR","MIRTH","KINDLY","PEARL","HARM",
        "VICTORY","WHISPER","ORCHARD","ZEALOUS","CALMING",
        "BRIDLE","ANCHOR","PLAQUE","SINGED","ORCHID"
    };

    char x;
    int n;
    printf("Game : HANGMAN \n \n");
    printf("Rules: A from your choosen number will get selected. \n You wil get six incorrect attempts. \n If you will be able to completely guess the word \n You will Win!!\n For each incorrect guess,a part of the hangman is added. \n When the final piece is added.\n You will loss!! \n \n ");

    printf("Enter a number between 1 to 15 to select the word:\n");
    scanf("%d", &n);

    n--
    ;              
    int num = strlen(word[n]);

    char s[8];           
    strcpy(s, word[n]);

    printf("Hint: The word is of %d letters\n", num);
    printf("*Enter letters in CAPITAL*\n");

    int wrong = 0, l = 0;

    for(int i = 1; i <= 11; i++) {

        printf("\nEnter your next guess: ");
        scanf(" %c", &x);

        int found = 0;

        for(int j = 0; j < num; j++) {

            if(x == s[j]) {
                printf("Congratulations!!\nCorrect guess.\nLetter %c is present at position %d\n",
                       x, j+1);

                found = 1;
                l++;

                if(l == num) {
                    printf("You Won!! \n");
                    goto finish;
                }
                break;
            }
        }

        if(!found) {
            wrong++;
            printf("Wrong guess\n");
            error(wrong);

            if(wrong == 6) {
                printf("You Lose!\n");
                break;
            }
        }
    }

finish:
printf("The word was %s \n", s);
    printf("Game Finished 🎀");
    return 0;
}
