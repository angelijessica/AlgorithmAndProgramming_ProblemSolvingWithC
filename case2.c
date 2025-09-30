#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

struct Hotel{
	char location[105], city[105], type[105], furnish[105];
	int price, room, bathroom, car;
};
struct Hotel hotel[10000];
int choice, array[10000],rip;
FILE *fin;
char arrayStr[10000][105];

void menu(){
	printf("What do you want to do?\n");
	printf("1. Display data\n");
	printf("2. Search data\n");
	printf("3. Sort data\n");
	printf("4. Export data\n");
	printf("5. Exit\n");
	
	printf("Your Choice: ");
	scanf("%d", &choice);
}

void menuValidation(){
	printf("That is not a valid choice.");
	getchar(); getchar();
	printf("===================================\n\n\n");
	menu();
}

void one(){
	printf("Number of rows: ");
	int rows;
	scanf("%d", &rows);
	
	while (rows < 1) {
        printf("Number must be a positive integer."); getchar(); getchar();
        printf("Number of rows: "); scanf("%d", &rows);
    }
	
	fin = fopen("file.csv", "r");
	
	char string[500];
	fscanf(fin,"%[^\n]\n", string);
	
	printf("===================================\n");
	printf("%-35s%-20s%-12s%-10s%-8s%-8s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");

	int i;
	for(i = 0; i < rows && !feof(fin);i++){
		fscanf(fin,"%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n", hotel[i].location, hotel[i].city, &hotel[i].price, &hotel[i].room, &hotel[i].bathroom,&hotel[i].car,hotel[i].type,hotel[i].furnish);
		printf("%-35s%-20s%-12d%-10d%-8d%-8d%-15s%-15s\n", hotel[i].location, hotel[i].city, hotel[i].price, hotel[i].room, hotel[i].bathroom,hotel[i].car,hotel[i].type,hotel[i].furnish);
	}
	
	fclose(fin);
	
	
	printf("==================================="); getchar(); getchar();
	
}

int linearSearchingInt(int size, int x){
	
	int count = -1,i;
	for(i = 0; i < size; i++){
		if(array[i] == x)count = 1;	
	}
	
	if(count == 1){
		printf("Data found. Detail of data:\n");
		printf("===================================\n");
		printf("%-35s%-20s%-12s%-10s%-8s%-8s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
			
	} 	
	
	for(i = 0; i < size; i++){
		if(array[i] == x) printf("%-35s%-20s%-12d%-10d%-8d%-8d%-15s%-15s\n", hotel[i].location, hotel[i].city, hotel[i].price, hotel[i].room, hotel[i].bathroom,hotel[i].car,hotel[i].type,hotel[i].furnish);
				
	}		
	
	if(count == 1){
		printf("==================================="); getchar(); getchar();
	} 
	
	return count;
}

int linearOpenInt(int huh){
	fin = fopen("file.csv", "r");
	
	char string[105];
	fscanf(fin,"%[^\n]\n", string);
	
	int i;
	for(i = 0; !feof(fin);i++){
		fscanf(fin,"%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n", hotel[i].location, hotel[i].city, &hotel[i].price, &hotel[i].room, &hotel[i].bathroom,&hotel[i].car,hotel[i].type,hotel[i].furnish);
		if(huh == 0) array[i] = hotel[i].price;
		else if (huh == 1) array[i] = hotel[i].room;
		else if (huh == 2) array[i] = hotel[i].bathroom;
		else array[i] = hotel[i].car;
	}
	
//	for(i = 0; i < 10;i++){
//		printf("%d\n", array[i]);
//	}
	
	fclose(fin);
}

int linearSearchingStr(int size, char x[105]){
	
	int count = -1,i;
	for(i = 0; i < size; i++){
		if(strcmp(arrayStr[i],x) == 0)count = 1;	
	}
	
	if(count == 1){
		printf("Data found. Detail of data:\n");
		printf("===================================\n");
		printf("%-35s%-20s%-12s%-10s%-8s%-8s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");
			
	} 	
	
	for(i = 0; i < size; i++){
		if(strcmp(arrayStr[i],x) == 0) printf("%-35s%-20s%-12d%-10d%-8d%-8d%-15s%-15s\n", hotel[i].location, hotel[i].city, hotel[i].price, hotel[i].room, hotel[i].bathroom,hotel[i].car,hotel[i].type,hotel[i].furnish);
				
	}		
	
	if(count == 1){
		printf("==================================="); getchar(); getchar();
	} 
	
	return count;
}

void linearOpenStr(int huh, int size){
	fin = fopen("file.csv", "r");
	
	char string[105];
	fscanf(fin,"%[^\n]\n", string);
	
	int i;
	for(i = 0; !feof(fin);i++){
		fscanf(fin,"%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n", hotel[i].location, hotel[i].city, &hotel[i].price, &hotel[i].room, &hotel[i].bathroom,&hotel[i].car,hotel[i].type,hotel[i].furnish);
	if(huh == 0) strcpy(arrayStr[i],hotel[i].location);
	else if (huh == 1) strcpy(arrayStr[i],hotel[i].city);
	else if (huh == 2) strcpy(arrayStr[i],hotel[i].type);
	else strcpy(arrayStr[i],hotel[i].furnish);
	}
	
//	for(i = 0; i < 10;i++){
//		printf("%d\n", array[i]);
//	}
	
	fclose(fin);
	


}

void two(){
	char column[105], jenis[][105] = {"location", "city", "price", "rooms", "bathroom", "carpark", "type", "furnish"};
	int size = sizeof(jenis)/sizeof(char[105]), i, flag =0;
	
	do{
		printf("Choose column [location, city, price, rooms, bathroom, carpark, type, furnish]: "); scanf("%s", &column);
		int pjg = strlen(column);
		
		for(i = 0; i < pjg; i++){
			if(isupper(column[i])){
				column[i] = tolower(column[i]);
			}
		}
		
		for(i = 0; i < size;i++){
			if(strcmp(column,jenis[i]) == 0){
				flag = 1;
			}
		}
		
		if(flag == 0){
			printf("There is no column named %s.", column); getchar(); getchar();	
		} 
	} while (flag == 0);
	
	char integer[][105] = {"price", "rooms", "bathroom", "carpark"}, string[][105] = {"location", "city", "type", "furnish"};

	flag = 0; int huh = -1;
	for(i = 0; i < 4;i++){
		if(strcmp(column,integer[i]) == 0) {
			huh = i;
			flag = 1;
//			printf("%d %d\n", huh, flag);
		} else if(strcmp(column,string[i]) == 0){
			huh = i;
//			printf("%d %d\n", huh, flag);
		}
	}
	
	printf("What data do you want to find? ");
	
	int findInt; char findStr[105]; int result;
	if(flag == 1){
		scanf("%d", &findInt);
		linearOpenInt(huh);
		int size = sizeof(array)/sizeof(int);
		result = linearSearchingInt(size,findInt);
		
	} else{
		getchar();
		gets(findStr);
		linearOpenStr(huh,size);
		int size = sizeof(array)/sizeof(char[105]);
		result = linearSearchingStr(size,findStr);
	}
	
	if(result == -1){
		printf("Data not found!"); getchar(); getchar();
		printf("===================================\n");
	} 
	
	 
}

void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

void insertIntAsc(int arr[], int size){

	
	for(int i = 0; i < size-1; i++){
		int current = i + 1; //out off bounds
		char temp[105];
		while(current > 0 && arr[current] < arr[current-1]){
			swap(&hotel[current].bathroom, &hotel[current - 1].bathroom);
			swap(&hotel[current].car, &hotel[current - 1].car);
			swap(&hotel[current].price, &hotel[current - 1].price);
			swap(&hotel[current].room, &hotel[current - 1].room);
			
			strcpy(temp,hotel[current].city);
			strcpy(hotel[current].city, hotel[current-1].city);
			strcpy(hotel[current-1].city, temp);

			strcpy(temp,hotel[current].location);
			strcpy(hotel[current].location, hotel[current-1].location);
			strcpy(hotel[current-1].location, temp);
			
			strcpy(temp,hotel[current].furnish);
			strcpy(hotel[current].furnish, hotel[current-1].furnish);
			strcpy(hotel[current-1].furnish, temp);
			
			strcpy(temp,hotel[current].type);
			strcpy(hotel[current].type, hotel[current-1].type);
			strcpy(hotel[current-1].type, temp);
			
			current--;
		}
	}
}

void insertIntDesc(int arr[], int size){

	
	for(int i = 0; i < size-1; i++){
		int current = i + 1; //out off bounds
		char temp[105];
		while(current > 0 && arr[current] > arr[current-1]){
			swap(&hotel[current].bathroom, &hotel[current - 1].bathroom);
			swap(&hotel[current].car, &hotel[current - 1].car);
			swap(&hotel[current].price, &hotel[current - 1].price);
			swap(&hotel[current].room, &hotel[current - 1].room);
			
			strcpy(temp,hotel[current].city);
			strcpy(hotel[current].city, hotel[current-1].city);
			strcpy(hotel[current-1].city, temp);

			strcpy(temp,hotel[current].location);
			strcpy(hotel[current].location, hotel[current-1].location);
			strcpy(hotel[current-1].location, temp);
			
			strcpy(temp,hotel[current].furnish);
			strcpy(hotel[current].furnish, hotel[current-1].furnish);
			strcpy(hotel[current-1].furnish, temp);
			
			strcpy(temp,hotel[current].type);
			strcpy(hotel[current].type, hotel[current-1].type);
			strcpy(hotel[current-1].type, temp);
			
			current--;
		}
	}
}

void insertStrAsc(char arr[][105], int size){
	
	for(int i = 0; i < size-1; i++){
		int current = i + 1; //out off bounds
		
		char temp[105];
		while(current > 0 && strcmp(arr[current],arr[current-1]) < 0){
			swap(&hotel[current].bathroom, &hotel[current - 1].bathroom);
			swap(&hotel[current].car, &hotel[current - 1].car);
			swap(&hotel[current].price, &hotel[current - 1].price);
			swap(&hotel[current].room, &hotel[current - 1].room);
			
			strcpy(temp,hotel[current].city);
			strcpy(hotel[current].city, hotel[current-1].city);
			strcpy(hotel[current-1].city, temp);

			strcpy(temp,hotel[current].location);
			strcpy(hotel[current].location, hotel[current-1].location);
			strcpy(hotel[current-1].location, temp);
			
			strcpy(temp,hotel[current].furnish);
			strcpy(hotel[current].furnish, hotel[current-1].furnish);
			strcpy(hotel[current-1].furnish, temp);
			
			strcpy(temp,hotel[current].type);
			strcpy(hotel[current].type, hotel[current-1].type);
			strcpy(hotel[current-1].type, temp);
			current--;
		}
	}
	

}

void insertStrDesc(char arr[][105], int size){
	
	for(int i = 0; i < size-1; i++){
		int current = i + 1; //out off bounds
		
		char temp[105];
		while(current > 0 && strcmp(arr[current],arr[current-1]) > 0){
			swap(&hotel[current].bathroom, &hotel[current - 1].bathroom);
			swap(&hotel[current].car, &hotel[current - 1].car);
			swap(&hotel[current].price, &hotel[current - 1].price);
			swap(&hotel[current].room, &hotel[current - 1].room);
			
			strcpy(temp,hotel[current].city);
			strcpy(hotel[current].city, hotel[current-1].city);
			strcpy(hotel[current-1].city, temp);

			strcpy(temp,hotel[current].location);
			strcpy(hotel[current].location, hotel[current-1].location);
			strcpy(hotel[current-1].location, temp);
			
			strcpy(temp,hotel[current].furnish);
			strcpy(hotel[current].furnish, hotel[current-1].furnish);
			strcpy(hotel[current-1].furnish, temp);
			
			strcpy(temp,hotel[current].type);
			strcpy(hotel[current].type, hotel[current-1].type);
			strcpy(hotel[current-1].type, temp);
			current--;
		}
	}
	

}

void three(){
	char column[105], jenis[][105] = {"location", "city", "price", "rooms", "bathroom", "carpark", "type", "furnish"};
	int size = sizeof(jenis)/sizeof(char[105]), i, flag =0;
	
	//column validation
	do{
		printf("Choose column [location, city, price, rooms, bathroom, carpark, type, furnish]: "); scanf("%s", &column);
		int pjg = strlen(column);
		
		for(i = 0; i < pjg; i++){
			if(isupper(column[i])){
				column[i] = tolower(column[i]);
			}
		}
		
		for(i = 0; i < size;i++){
			if(strcmp(column,jenis[i]) == 0){
				flag = 1;
			}
		}
		
		if(flag == 0){
			printf("There is no column named %s.", column); getchar(); getchar();	
		} 
	} while (flag == 0);
	
	//asc/desc validation
	char tipe[][10] = {"asc","desc"}; int phei = 0; char sort[10]; int kokomi;
	do{
		printf("Sort by ascending or descending [asc/desc]? "); 
		scanf("%s", &sort);
		int pjg = strlen(sort);
		
		for(i = 0; i < pjg; i++){
			if(isupper(sort[i])){
				sort[i] = tolower(sort[i]);
			}
		}
		
		for(i = 0; i < size;i++){
			if(strcmp(sort,tipe[i]) == 0){
				kokomi = i;
				phei = 1;
			}
		}
		
		if(phei == 0){
			printf("Invalid input."); getchar(); getchar();
		} 
	} while (phei == 0);
	
	//sorting ===========================================================================
	fin = fopen("file.csv", "r");
	
	char stringg[500];
	fscanf(fin,"%[^\n]\n", stringg);
	
	for(i = 0;!feof(fin);i++){
		fscanf(fin,"%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n", hotel[i].location, hotel[i].city, &hotel[i].price, &hotel[i].room, &hotel[i].bathroom,&hotel[i].car,hotel[i].type,hotel[i].furnish);
		rip++;
	}
	
	fclose(fin);
	
	//huh assign
	char integer[][105] = {"price", "rooms", "bathroom", "carpark"}; char string[][105] = {"location", "city", "type", "furnish"};

	flag = 0; int huh = -1; int array[10000]; char arrayStr[10000][105];
	for(i = 0; i < 4; i++){
		if(strcmp(column,integer[i]) == 0) {
			huh = i;
			flag = 1;
			if(huh == 0) for(int j = 0; j<rip;j++) array[j] = hotel[j].price;
			else if (huh == 1) for(int j = 0; j<rip;j++)array[j] = hotel[j].room;
			else if (huh == 2) for(int j = 0; j<rip;j++)array[j] = hotel[j].bathroom;
			else for(int j = 0; j<rip;j++) array[j] = hotel[j].car;
//			for(int j = 0; j<rip;j++) printf("%d", array[j]);
		} else if(strcmp(column,string[i]) == 0){
			huh = i;
			if(huh == 0) for(int j = 0; j<rip;j++)strcpy(arrayStr[i],hotel[i].location);
			else if (huh == 1)for(int j = 0; j<rip;j++) strcpy(arrayStr[i],hotel[i].city);
			else if (huh == 2) for(int j = 0; j<rip;j++)strcpy(arrayStr[i],hotel[i].type);
			else for(int j = 0; j<rip;j++)strcpy(arrayStr[i],hotel[i].furnish);
		}
	}
	
	if(flag == 1){
		if(kokomi == 0){
			insertIntAsc(array, rip);
		} else{
			insertIntDesc(array, rip);
		}
	} else{
		if(kokomi == 0){
			insertStrAsc(arrayStr, rip);
		} else{
			insertStrDesc(arrayStr, rip);
		}
	}
	
	printf("Detail of data:\n");
		printf("===================================\n");
		printf("%-35s%-20s%-12s%-10s%-8s%-8s%-15s%-15s\n", "Location", "City", "Price", "Rooms", "Bathroom", "Carpark", "Type", "Furnish");

	for(int i = 0; i<10;i++){
		printf("%-35s%-20s%-12d%-10d%-8d%-8d%-15s%-15s\n", hotel[i].location, hotel[i].city, hotel[i].price, hotel[i].room, hotel[i].bathroom,hotel[i].car,hotel[i].type,hotel[i].furnish);
	}
	
	printf("==================================="); getchar(); getchar();


}

void four(){
	char baru[105];
	printf("File name: "); scanf("%s", baru);
	char csv[5] = ".csv";
	char finalFile[205];

    
    strcpy(finalFile, baru); 

    strcat(finalFile, csv);

	
	fin = fopen("file.csv", "r");
	
	char string[500];
	fscanf(fin,"%[^\n]\n", string);
	
	for(int i = 0; !feof(fin);i++){
		fscanf(fin,"%[^,],%[^,],%d,%d,%d,%d,%[^,],%[^\n]\n", hotel[i].location, hotel[i].city, &hotel[i].price, &hotel[i].room, &hotel[i].bathroom,&hotel[i].car,hotel[i].type,hotel[i].furnish);
		rip++;
	}

	fclose(fin);
	
	FILE *data = fopen(finalFile, "w");
    if (data == NULL) {
        printf("Error exporting file.");
    }

    for (int i = 0; i < rip; i++){
        fprintf(data,"%s,%s,%d,%d,%d,%d,%s,%s\n", hotel[i].location, hotel[i].city, hotel[i].price, hotel[i].room, hotel[i].bathroom,hotel[i].car,hotel[i].type,hotel[i].furnish);
	}
       

    fclose(data);
    printf("Data successfully written to file %s!", finalFile);getchar(); getchar();
    printf("===================================\n\n");
    
    
}


int main(){
	fin = fopen("file.csv", "r");
	
	if(fin == NULL){
		printf("Could not open file."); getchar();
		exit(0);
	} 
	
	printf("File opened.\n");
	printf("===================================\n");
	
	fclose(fin);
	
	menu();
	
	while (choice != 5){
		while (choice < 1 || choice > 5){
			menuValidation();
		} 
		
		if (choice == 1){
			one(); 
			menu();
		} else if (choice == 2){
			two(); 
			menu();
		} else if (choice == 3){
			three(); 
			menu();
		} else if (choice == 4){
			four(); 
			menu();
		}
	}
	
	printf("Closing program.");
	getchar(); getchar();
	printf("===================================\n");
	
	return 0;
}
