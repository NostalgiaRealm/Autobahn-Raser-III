
/* ==== TagSocket.vmt_02c @ 004b1470 ==== 
 * signature: int * __register TagSocket.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004b1470-004b15c3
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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar4 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  param_1[0x83] = -1;
  param_1[10] = 0x3c;
  *(undefined1 *)(param_1 + 0x8d) = 0;
  *(undefined1 *)((int)param_1 + 0x235) = 0;
  piVar1 = TTimer_vmt_02c((int *)&PTR_TPersistent_vmt_000_0044fa48,'\x01',param_1);
  param_1[0x89] = (int)piVar1;
  TTimer_set_Enabled(param_1[0x89],'\0');
  TTimer_set_OnTimer(param_1[0x89],extraout_EDX,extraout_ECX_00,FUN_004b1934,param_1);
  iVar2 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  param_1[0x8c] = iVar2;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar3 = FUN_004455c8();
    param_1[0x1e] = (int)pHVar3;
  }
  param_1[0x8b] = 0;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *(undefined1 *)((int)param_1 + 0x236) = 0;
  *(undefined1 *)((int)param_1 + 0x237) = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  *(undefined1 *)((int)param_1 + 0x239) = 0;
  *(undefined1 *)((int)param_1 + 0x23a) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0x33) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  TagSocket_set_WinsockLoaded(param_1,'\0');
  if (cVar4 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


