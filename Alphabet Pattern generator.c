#include<stdio.h>
void main (){
    int n,i,j;
    char ch;
    printf("Enter a alphabet and choose size and see what you got [^-^]\n\n");
    printf("Enter n: ");
    scanf("%d",&n);
    printf("Choose character: ");
    scanf(" %c",&ch);
    printf("\n");
    if(ch=='a' ||ch=='A')
    {for(i=1;i<=n;i++){
        //print space 
        for(j=1;j<=n-i;j++){
            printf("  ");
        }
        printf("%c ",ch);

        // print space
        for(j=1;j<=2*i-3;j++){
            if(i==(n/2)+1){printf("%c ",ch);}
           else {printf("  ");}
        }
        if(i!=1){printf("%c ",ch);}
        printf("\n");

    }}

    else if(ch=='b'|| ch=='B'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n ||j==1 ||j==n ||i==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        
    }
    else if(ch=='c'|| ch=='C'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n ||j==1){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        
    }
    else if(ch=='d'|| ch=='D'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n ||j==2 ||j==n ){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }}
        
        else if(ch=='E'|| ch=='e'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n ||j==1  ||i==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
    }

    else if(ch=='f'|| ch=='F'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1  ||j==1  ||i==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

        else if(ch=='g'|| ch=='G'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n ||j==1 ||(j==n && i>=n/2)||(i==n/2 && j>n/2)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        
    }

    else if(ch=='h'|| ch=='H'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if( j==1 ||j==n ||i==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        
    }

    else if(ch=='i'|| ch=='I'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n ||j==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

        else if(ch=='j'|| ch=='J'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || (i==n &&j<=n/2) ||j==n/2+1|| (i>n/2 && j==1)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

    else if(ch=='l'|| ch=='L'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==n || j==1 ){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

        else if(ch=='n'|| ch=='N'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(j==1 || j==n ||i==j){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

        else if(ch=='m'|| ch=='M'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(j==1 || j==n ||(i==j&& i<=n/2)|| (i+j==n+1 && i<=n/2)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }
        
        else if(ch=='o'|| ch=='O'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n || j==1|| j==n){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

         else if(ch=='p'|| ch=='P'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n/2 || j==1|| (j==n&&i<=n/2)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

        else if(ch=='q'|| ch=='Q'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n || j==1|| j==n||(j==i&&i>=n/2)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        } 
        else if(ch=='r'|| ch=='R'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n/2 || j==1|| (j==n&& i<=n/2)||(j==i&&i>=n/2)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        } 

         else if(ch=='s'|| ch=='S'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n || (j==1&& i<=n/2)|| (j==n&& i>=n/2)||i==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

         else if(ch=='t'|| ch=='T'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 ||   j==n/2){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        
        }
         else if(ch=='u'|| ch=='U'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if( i==n || j==1|| j==n){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

         else if(ch=='x'|| ch=='X'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==j ||i+j==n+1){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

         else if(ch=='z'|| ch=='Z'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(i==1 || i==n || j+i==n+1){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }


        else if(ch=='w'|| ch=='W'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(j==1 || j==n ||(i==j&& i>=n/2+1)|| (i+j==n+1 && i>=n/2+1)){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }

        else if(ch=='y'|| ch=='Y'){ 
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                if(  (i==j&& i<=n/2)|| (i+j==n+1 )){printf("%c ",ch);}
                else{printf("  ");}
            }
            printf("\n");
        }
        }


        else if(ch=='v' ||ch=='V')
    {for(i=1;i<=n;i++){
        //print space 
        for(j=1;j<=i-1;j++){
            printf("  ");
        }
        printf("%c ",ch);

        // print space
        for(j=1;j<=2*(n-i);j++){
            
           printf("  ");
        }
        printf("%c ",ch);
        printf("\n");

        
    }}
    else if(ch=='k' ||ch=='K'){
        for( i=1; i<=n; i++){
            for( j=1; j<=n;j++){
                if(j==1|| j+i==n+1 || (j>n/2 && i==j)) {
                    printf("%c ",ch);
                }
                else{printf("  ");}
            }
            printf("\n");
        }
    }
       
    
    // else
    //  {printf("Please check the input -_- ");
    // }
}