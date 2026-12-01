
/* ==== TDaviCustomMemo.vmt_02c @ 004df77c ==== 
 * signature: int * __register TDaviCustomMemo.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004df77c-004df7fd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviCustomMemo_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TCustomMemo_vmt_02c(param_1,'\0',param_3);
  piVar1 = FUN_0041bfec((int *)FUN_0042cbd0,'\x01',extraout_ECX_00);
  param_1[0x84] = (int)piVar1;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0;
  FUN_0043033c((int *)param_1[0x84],(int)param_1);
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


