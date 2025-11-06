#include <stdio.h>
#include <math.h>
#include <stdlib.h> 

int main(){
	
	int n , choose , i , tiep_tuc  , add , value , position , j , temp ; 
	char y , Y ; 
	float sum = 0 ; 
	float average; 
	int arr[100];
	int da_sap_xep = 0 ; 
	do {
		printf("\n----------MENU----------\n"); 
		printf("\n1.Nhap so luong phan tu va gia tri cho mang "); 
		printf("\n2.In ra cac gia tri cac phan tu trong mang "); 
		printf("\n3.In cac so la so chinh phuong co trong mang "); 
		printf("\n4.Tinh va in gia tri trung binh cua cac phan tu trong mang "); 
		printf("\n5.Them moi mot phan tu cuoi mang "); 
		printf("\n6.Xoa phan tu tai mot vi tri cu the "); 
		printf("\n7.Sap xep mang theo thu tu giam dan (bubble sort) "); 
		printf("\n8.Tim kiem va hien thi vi tri cua 1 phan tu ( phan tu tim kiem do nguoi dung nhap vao , su dung thua toan linear search ))"); 
		printf("\n9.In ra cac phan tu chi xuat hien 1 lan trong mang "); 
		printf("\n10.Sap xep mang theo thu tu nguoc lai "); 
		printf("\n11.Thoat chuong trinh "); 
		printf("\nHay nhap chuong trinh vao day  : ");
		scanf("%d" , &choose );
		
		 
		switch (choose){
			               case 1 :
			               	         printf("Nhap so phan tu n : ");
                                           scanf("%d", &n);
                                              if (n > 100 || n <= 0) {
                                                 printf("So phan tu khong hop le!\n");
                                                 n = 0;
                                                 break;
                                              }
                                                        for ( i = 0; i < n; i++) {
                                                             printf("arr[%d] = ", i);
                                                                   scanf("%d", &arr[i]);
                                                        }                                        
						   break;
						          case 2:
						          	            printf (" Hien thi cac phan tu hien co : ");
												  for ( i = 0 ; i < n ; i++){
												  	   printf("%d   " , arr[i]); 
												  } 
								  break;
								        case 3:  
								                   for ( i = 1 ; i > 0 ; i++){
								                   	      pow ( i , 2 ); 
												   }
								                       if ( arr[i] == pow (i,2)){
								                       	printf(" So chinh phuong la %d  " , arr[i]); 
													   } 
								    
										break;
										      case 4:
										      	           for ( i = 0 ; i < n ; i++){
										      	           	     sum += arr[i]; 
															 } 
															    average = sum / n ;
																   printf("average = %.2f " , average ); 
											  break;
											        case 5:
											        	        
                                                           if (n >= 100) {
                                                 printf("Mang da day, khong the them phan tu moi!\n");
                                                  } else {
                        
                                                     printf("Nhap gia tri phan tu muon them vao cuoi mang: ");
                                                         scanf("%d", &value);

                                                        arr[n] = value; 
                                                          n++;             

                                                    printf("Da them phan tu %d vao cuoi mang.\n", value);
                                                    }
                                                      break;
                                                    
													
													      case 6:  
													                   if (n == 0) {
                                                                              printf("Mang rong!\n");
                                                                                 break;
                                                                       }
                                                                            
                                                                      printf("Nhap chi so phan tu can xoa: ");
                                                                         scanf("%d", &position  );
                                                                     if (position   < 0 || position  >= n) {
                                                                         printf("Chi so khong hop le!\n");
                                                                         break;
                                                                       }
                                                                    for (i = position ; i < n - 1; i++)
                                                                         arr[i] = arr[i + 1];
                                                                          n--;
                                                                    printf("Da xoa phan tu tai chi so %d\n", position  );
                                                                     break;
													           
														  break;
														        case 7:  
														         
														                     for ( i = 0 ; i < n ; i++){
														                     	for ( j = 0 ; j < n - 1 - i ; j++){
														                     		if ( arr[j] < arr[j+1]){
														                     			temp = arr[j];
																						 arr[j] = arr[j+1];
																						  arr[j+1] = temp ; 
																					 } 		 
																				 } 
																			 } 
																			 
																			     printf ("Mang vua duoc sap xep giam dan bubble sort : ");
																				 for ( i =0 ; i < n ; i++){
																				 	printf("%d  " , arr[i]); 
																				 } 
																break;
																      case 8:
																      	        printf("Ban hay nhap gia tri ma ban muon tim ");
																				  scanf("%d" , &value );   
																				    
																					for ( i = 0 ; i < n ; i++){
																						  if ( value == arr[i]){
																						  	printf("Gia tri %d ban can tim o vi tri %d " , value , i ); 
																						  } 
																					} 
																					
																					if ( value != arr[i]){
																						printf ("Gia tri %d hien khong co o trong mang " , value ); 
																					} 
																					
																	  break;
																	        case 9:
																			break;
																			
																			     case 10:
																				 break; 
																				 
																			       case 11:
																			      	        printf("Thoat chuong trinh "); 
																			              	  break ; 
																			              	  
																			              	  
																			              	  
																		              	  
																			              	  
	                                                                      	}    
	                                                                      	
	                    
	} while ( 1  ); 
	
	return 0; 
} 
