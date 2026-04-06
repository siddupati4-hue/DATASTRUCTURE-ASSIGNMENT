#include <stdio.h>
#define MAX 5

int main() 
{
    int queue[MAX], front = -1, rear = -1;
    int choice, data, i;

    while(1) 
    {
        printf("\n1.Enqueue\n2.Dequeue\n3.Peek\n4.Display\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) 
        {

            case 1:
                // Check full condition
                if((rear + 1) % MAX == front) 
                {
                    printf("Queue Full\n");
                } 
                else 
                {
                    printf("Enter data: ");
                    scanf("%d", &data);

                    if(front == -1)
                        front = 0;

                    rear = (rear + 1) % MAX;
                    queue[rear] = data;
                }
                break;

            case 2:
                // Check empty condition
                if(front == -1) 
                {
                    printf("Queue Empty\n");
                } 
                else 
                {
                    printf("Deleted element: %d\n", queue[front]);

                    if(front == rear)
                        front = rear = -1;
                    else
                        front = (front + 1) % MAX;
                }
                break;

            case 3:
                // Peek operation
                if(front == -1)
                    printf("Queue Empty\n");
                else
                    printf("Front element: %d\n", queue[front]);
                break;

            case 4:
                // Display elements
                if(front == -1) 
                {
                    printf("Queue Empty\n");
                } 
                else 
                {
                    i = front;
                    printf("Queue elements: ");
                    while(1) 
                    {
                        printf("%d ", queue[i]);
                        if(i == rear)
                            break;
                        i = (i + 1) % MAX;
                    }
                }
                break;

            case 5:
                return 0;
        }
    }
}