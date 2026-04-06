#include <stdio.h>

int main() 
{
    int queue[100], front = -1, rear = -1;
    int choice, data, i;

    while(1) 
    {
        printf("\n1.Add Document\n2.Print Document\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) 
        {
            case 1:
                // Enqueue operation
                printf("Enter document ID: ");
                scanf("%d", &data);

                if(rear == 99) 
                {
                    printf("Queue Full\n");
                } 
                else 
                {
                    if(front == -1)
                        front = 0;
                    rear++;
                    queue[rear] = data;
                }
                break;

            case 2:
                // Dequeue operation
                if(front == -1 || front > rear) 
                {
                    printf("No documents to print\n");
                } 
                else 
                {
                    printf("Printed document: %d\n", queue[front]);
                    front++;
                }
                break;

            case 3:
                // Display queue
                if(front == -1 || front > rear) 
                {
                    printf("Queue Empty\n");
                } 
                else 
                {
                    printf("Pending documents: ");
                    for(i = front; i <= rear; i++) 
                    {
                        printf("%d ", queue[i]);
                    }
                }
                break;

            case 4:
                return 0;
        }
    }
}