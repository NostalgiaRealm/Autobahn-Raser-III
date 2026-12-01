
/* ==== FUN_1008_05e6 @ 1008:05e6 ==== 
 * signature: undefined __cdecl16near FUN_1008_05e6(undefined2 param_1, int * param_2, undefined2 param_3, uint param_4)
 * body: 1008:05e6-1008:0654
 */

void __cdecl16near FUN_1008_05e6(undefined2 param_1,int *param_2,undefined2 param_3,uint param_4)

{
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_c = *param_2;
  local_a = param_2[1];
  local_8 = param_2[2];
  local_6 = param_2[3];
  FUN_1008_0428(param_1,(int *)CONCAT22(unaff_SS,&local_c),7,1,param_4 & 0xf);
  local_c = local_c + -1;
  local_a = local_a + -1;
  local_8 = local_8 + 1;
  local_6 = local_6 + 1;
  FUN_1008_0428(param_1,(int *)CONCAT22(unaff_SS,&local_c),2,0,param_4);
  return;
}


