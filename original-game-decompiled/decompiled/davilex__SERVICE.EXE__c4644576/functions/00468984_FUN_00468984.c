
/* ==== FUN_00468984 @ 00468984 ==== 
 * signature: int * __register FUN_00468984(int * param_1, char param_2, int param_3, int param_4, int param_5)
 * body: 00468984-004689d6
 */

int * FUN_00468984(int *param_1,char param_2,int param_3,int param_4,int param_5)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_004134c4(param_1,'\0',param_5,param_4);
  param_1[7] = param_3;
  param_1[0xb] = (int)param_1;
  param_1[10] = (int)FUN_00468ad4;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


