
/* ==== FUN_004d00b0 @ 004d00b0 ==== 
 * signature: undefined __register FUN_004d00b0(int param_1, int * param_2, int * param_3, LPRECT param_4, char param_5, byte param_6, uint param_7, uint param_8, byte param_9, undefined * param_10, int * param_11)
 * body: 004d00b0-004d011a
 */

void FUN_004d00b0(int param_1,int *param_2,int *param_3,LPRECT param_4,char param_5,byte param_6,
                 uint param_7,uint param_8,byte param_9,undefined *param_10,int *param_11)

{
  uint local_18 [2];
  int *local_10;
  int *local_c;
  int local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_004cfbec(param_1,param_2,param_3,param_4,local_18,param_7,param_8,param_9,param_10,param_11);
  FUN_004cfa1c(local_8,local_c,(int *)local_18,param_5,param_6);
  FUN_004cfafc(local_8,local_c,param_10,param_6,&param_4->left);
  return;
}


