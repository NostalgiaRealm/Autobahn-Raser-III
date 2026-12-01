
/* ==== TProgressBar.vmt_02c @ 004a6a88 ==== 
 * signature: int * __register TProgressBar.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004a6a88-004a6b11
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TProgressBar_vmt_02c(int *param_1,char param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  bVar1 = FUN_004a38b8();
  *(bool *)(param_1 + 0x7c) = bVar1;
  TWinControl_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,0x96);
  iVar2 = GetSystemMetrics(0x14);
  TControl_set_Height(param_1,iVar2);
  param_1[0x7d] = 0;
  param_1[0x7e] = 100;
  param_1[0x80] = 10;
  *(undefined1 *)(param_1 + 0x81) = 0;
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


