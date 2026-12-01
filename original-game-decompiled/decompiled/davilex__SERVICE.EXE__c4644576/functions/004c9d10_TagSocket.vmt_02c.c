
/* ==== TagSocket.vmt_02c @ 004c9d10 ==== 
 * signature: int * __register TagSocket.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004c9d10-004c9e63
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TagSocket_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  HWND pHVar3;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar4;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar4 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  param_1[0x84] = -1;
  param_1[10] = 0x3c;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(undefined1 *)((int)param_1 + 0x239) = 0;
  piVar1 = TTimer_vmt_02c((int *)&PTR_TPersistent_vmt_000_0045275c,'\x01',param_1);
  param_1[0x8a] = (int)piVar1;
  TTimer_set_Enabled(param_1[0x8a],'\0');
  TTimer_set_OnTimer(param_1[0x8a],extraout_EDX,extraout_ECX_00,FUN_004ca1d4,param_1);
  iVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  param_1[0x8d] = iVar2;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar3 = FUN_004480f4();
    param_1[0x1f] = (int)pHVar3;
  }
  param_1[0x8c] = 0;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)((int)param_1 + 0x23a) = 0;
  *(undefined1 *)((int)param_1 + 0x23b) = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined1 *)((int)param_1 + 0x23d) = 0;
  *(undefined1 *)((int)param_1 + 0x23e) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  TagSocket_set_WinsockLoaded(param_1,'\0');
  if (cVar4 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


