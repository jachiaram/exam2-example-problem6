#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct MyStruct {
    int id;
    char * name;
    char * email;
};

int main()
{
    
    struct MyStruct example1 = {10, "Jared", "jj@example.com"};
    printf("This is my struct %d, %s, %s\n", example1.id, example1.name, example1.email);

    struct MyStruct *example2 = malloc(sizeof(struct MyStruct));
    example2->id = 11;
    example2->name = "Derex";
    example2->email = "Derex@noob.com";
    printf("This is my struct %d, %s, %s\n", example2->id, example2->name, example2->email);
    printf("This is my struct %d, %s, %s\n", (*example2).id, (*example2).name, example2->email);



    struct MyStruct *example3 = malloc(8 * sizeof(struct MyStruct));

    // Values to load into struct
    char *names[8] = {"Jay", "Prad", "Jared", "Sri", "Daniel", "Derex", "Sahil", "Gio"};
    char *emails[8] = {"Jay@example.com", "Prad@example.com", "Jared@example.com", "Sri@example.com", "Daniel@example.com", "Derex@example.com", "Sahil@example.com", "Gio@example.com"};
    
    for(int i = 0; i < 8; i++)
    {
        example3[i].id = i + 1;
        example3[i].name = names[i];
        example3[i].email = emails[i];
    }

    printf("TA Profiles:\n");
    for(int i = 0; i < 8; i++)
    {
        printf("ID: %d,\nName: %s,\nEmail: %s\n", example3[i].id, example3[i].name, example3[i].email);
    }

}