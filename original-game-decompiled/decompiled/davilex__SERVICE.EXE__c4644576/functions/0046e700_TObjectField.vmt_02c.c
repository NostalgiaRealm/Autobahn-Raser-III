
/* ==== TObjectField.vmt_02c @ 0046e700 ==== 
 * signature: int * __register TObjectField.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0046e700-0046e75f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TObjectField_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  piVar1 = FUN_004699f4((int *)&DAT_0046401c,'\x01',0);
  param_1[0x35] = (int)piVar1;
  param_1[0x34] = (int)piVar1;
  TField_vmt_02c(param_1,'\0',param_3);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


