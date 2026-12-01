
/* ==== TCommonDialog.vmt_02c @ 0045a12c ==== 
 * signature: int * __register TCommonDialog.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0045a12c-0045a172
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TCommonDialog_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined1 *puVar1;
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
  TComponent_vmt_02c(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 9) = 1;
  puVar1 = FUN_00448038();
  param_1[0xd] = (int)puVar1;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


