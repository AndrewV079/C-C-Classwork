#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<stdbool.h>
#include<time.h>

typedef struct {
	char first_name[26];
	char last_name[26];
	char phone[13];
}contact_info;

contact_info add_contact();
int delete_contact(contact_info** list, int current_size);
void find_number(contact_info* list, int size);
contact_info* sort_list(contact_info* list, int amount);
void store_list(const char* name, contact_info* list, int amount);
int retrieve_list(const char* name, contact_info** list);


int main() {
	
	srand(time(NULL));
	int user_choice;
	char first[26];
	char last[26];
	char number[13];
	int amount_contacts  = 4;
	contact_info* contact_list;
	contact_list = (contact_info*)malloc((amount_contacts)*sizeof(contact_info));

//test contacts for use
	contact_info p1 = {"Connor", "guy", "987-567-0987"};
	contact_info p2 = {"Rex","dude","789-546-9876"};
	contact_info p3 = {"Brady","man","098-567-1234"};
	contact_info p4 = {"Andrew", "subject", "678-987-4567"};
	contact_list[0]= p1;
	contact_list[1]= p2;
	contact_list[2]= p3;
	contact_list[3] = p4;

	while(0 == 0){
	
		printf("1.Add contact\n2.Delete contact\n3.Show all contacts\n4.Sort\n5.Find number\n6.Delete all\n7.Random call\n8.Store list\n9.Retrieve list\nSelection: ");
		scanf("%d",&user_choice);
		getchar();
		
	
		if(user_choice == 1){
	
			contact_info* temp_list ;
			amount_contacts++;
			temp_list  = (contact_info*)realloc(contact_list, amount_contacts*sizeof(contact_info));	
			
			contact_list = temp_list;
			contact_list[amount_contacts-1] = add_contact();
			
	
		}	
		if(user_choice == 2){
			if(amount_contacts  > 0){
				amount_contacts = delete_contact(&contact_list, amount_contacts);

			} else{
				printf("Contact list is empty\n");
			}
			
			
		}
	
		if(user_choice == 3){
			for(int i = 0; i< amount_contacts;i++){
				printf("%s %s %s\n", contact_list[i].first_name ,contact_list[i].last_name , contact_list[i].phone );
			}
		}
		if(user_choice == 4){
			contact_list = sort_list(contact_list, amount_contacts);
		}


		if(user_choice == 5){
			find_number(contact_list, amount_contacts);
		}
		
		if(user_choice ==6){
			free(contact_list);
			amount_contacts = 0;
			printf("Contacts cleared\n");
		}
	
		if(user_choice ==  7){
			if(amount_contacts == 0){
				printf("Contact list is empty\n");
			}
			else{
				int ran_call;
				ran_call = 	(rand() %  amount_contacts);
				printf("Calling %s %s\n",contact_list[ran_call].first_name , contact_list[ran_call].last_name );	
			}

		}
		if(user_choice == 8){
			char file_name[26];
			printf("File name: ");
			fgets(file_name, 26, stdin);
			file_name[strcspn(file_name, "\n")] = '\0';
			store_list(file_name, contact_list, amount_contacts);
		}
		if(user_choice == 9){
			char file_name[26];
			printf("File name: ");
			fgets(file_name, 26, stdin);
			file_name[strcspn(file_name, "\n")] = '\0';
			amount_contacts = retrieve_list(file_name, &contact_list);

	}	
}
}

contact_info add_contact(){
	contact_info new_contact;
	char first[26];
	char last[26];
	char number[13];
	printf("First name: ");
	fgets(first, 26, stdin);
	printf("Last name: ");
	fgets(last, 26, stdin);
	printf("Number:(xxx-xxx-xxxx) ");
	fgets(number, 13, stdin);

	first[strcspn(first, "\n")] = '\0';
	last[strcspn(last, "\n")] = '\0';
	number[strcspn(number, "\n")] = '\0';

	strcpy(new_contact.first_name , first);
	strcpy(new_contact.last_name , last);
	strcpy(new_contact.phone , number);
	return new_contact;
}

int delete_contact(contact_info** list, int current_size){
	char first[26];
	char last[26];
	int temp_tracker  = 0;
	contact_info* temp_list;
	temp_list  = (contact_info*)malloc((current_size)*sizeof(contact_info));

	printf("First name: ");
	fgets(first, 26, stdin);
	printf("Last name: ");
	fgets(last, 26, stdin);
	first[strcspn(first, "\n")] = '\0';
	last[strcspn(last, "\n")] = '\0';

	for(int i = 0; i < current_size; i++){
		if(strcmp(list[i].first_name ,first) != 0 && strcmp(list[i]->last_name , last) != 0){
			temp_list[temp_tracker] = *list[i];
			temp_tracker++;
		}
	}

	temp_list = (contact_info*)realloc(*list, temp_tracker*sizeof(contact_info));
	if(temp_tracker == 0){
		free(temp_list);
	}
	*list = temp_list;
	return temp_tracker;
}

void find_number(contact_info* list, int size){
	char first[26];
	char last[26];
	printf("First name: ");
	fgets(first, 26, stdin);
	printf("Last name: ");
	fgets(last, 26, stdin);
	first[strcspn(first, "\n")] = '\0';
	last[strcspn(last, "\n")] = '\0';
	for(int i = 0; i < size; i++){
		if(strcmp(list[i].first_name ,first) == 0 && strcmp(list[i].last_name , last) == 0){
			printf("%s\n", list[i].phone);
		}
	}
	

}

contact_info* sort_list(contact_info* list, int size){
	contact_info* temp_list;
	temp_list =(contact_info*)malloc((size)*sizeof(contact_info));
	contact_info temp;
	bool done = false;
	int position = 0;
	int skip;

	while(!done){
		temp = list[0];
		skip = 0;
		if(size <= 1){
			done = true;
			printf("Too few items\n");
			break;
		} else {
			for(int i = 1; i < size; i++){
				if(strcmp("skip", list[i].first_name ) == 0){				
				continue;

				}
				if(strcmp(temp.first_name , list[i].first_name )> 0){
					temp = list[i];
					skip = i;
				}
			}
		}
		temp_list[position] = temp;
		strcpy(list[skip].first_name , "skip");
		position++;
		if(position == size){
			done = true;
		}
	}
	if(size > 1){
		list = temp_list;
	}
}

void store_list(const char* name, contact_info* list, int amount){
	FILE *fptr;
	if(strcmp(name, "") == 0){
		fptr = fopen("list_file", "w");
		fwrite(list, sizeof(contact_info), amount, fptr);
		fclose(fptr);
	} else {
		fptr = fopen(name, "w");
		fwrite(list, sizeof(contact_info), amount, fptr);
		fclose(fptr);

	}
	
}

int retrieve_list(const char* name, contact_info* *list){
	FILE *fptr;
	int amount;
	contact_info* temp ;
	contact_info per;
	long file_length;
	if(strcmp(name, "") == 0){
		fptr = fopen("list_file", "rb");
		fseek(fptr, 0, SEEK_END);
		file_length = ftell(fptr);
		temp = (contact_info*)malloc(file_length);
		fclose(fptr);
		fptr = fopen("list_file", "r");
		for(int i = 0; i < file_length/sizeof(contact_info); i++){
			fread(&per, sizeof(contact_info), 1, fptr);
			temp[i] = per;
			amount++;
		}
		fclose(fptr);

	} else {
		fptr = fopen(name, "rb");
		fseek(fptr,0, SEEK_END);
		file_length = ftell(fptr);
		temp = (contact_info*)malloc(file_length);
		fclose(fptr);
		fptr = fopen(name, "r");
		for(int i = 0; i < file_length/sizeof(contact_info); i++){
			fread(&per, sizeof(contact_info), 1, fptr);
			temp[i] = per;
			amount++;
		}
		fclose(fptr);
	}
	*list = temp;
	return amount;
}

 