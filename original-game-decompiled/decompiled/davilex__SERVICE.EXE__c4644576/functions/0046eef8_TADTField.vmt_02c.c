
/* ==== TADTField.vmt_02c @ 0046eef8 ==== 
 * signature: int * __register TADTField.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0046eef8-0046ef45
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TADTField_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TObjectField_vmt_02c(param_1,'\0',param_3);
  iVar1 = param_1[0x34];
  *(int **)(iVar1 + 0x14) = param_1;
  *(code **)(iVar1 + 0x10) = FUN_0046ef48;
  FUN_0046b178((int)param_1,0x1a);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


