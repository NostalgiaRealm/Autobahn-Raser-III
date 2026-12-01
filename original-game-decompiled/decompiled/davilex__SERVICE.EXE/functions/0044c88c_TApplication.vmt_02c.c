
/* ==== TApplication.vmt_02c @ 0044c88c ==== 
 * signature: undefined TApplication.vmt_02c(void)
 * body: 0044c88c-0044ca11
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TApplication_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  HICON pHVar3;
  char *pcVar4;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  byte bStack_105;
  CHAR aCStack_104 [255];
  char cStack_5;
  
  cStack_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffee0,in_stack_fffffee4);
    param_3 = extraout_ECX;
    cStack_5 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  *(undefined1 *)(param_1 + 10) = 0;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  param_1[0x1e] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_01);
  param_1[0x24] = iVar1;
  param_1[0x12] = 0;
  param_1[0x1b] = 0;
  param_1[0x11] = -0x7fffffe8;
  param_1[0x18] = 500;
  *(undefined1 *)(param_1 + 0x19) = 1;
  param_1[0x1a] = 0;
  param_1[0x17] = 0x9c4;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  piVar2 = TIcon_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041a9a8,'\x01',extraout_ECX_02);
  param_1[0x20] = (int)piVar2;
  pHVar3 = LoadIconA(*(HINSTANCE *)PTR_DAT_0050a678,"MAINICON");
  FUN_004229ec(piVar2,pHVar3);
  iVar1 = param_1[0x20];
  *(int **)(iVar1 + 8) = param_1;
  *(code **)(iVar1 + 4) = FUN_0044e350;
  GetModuleFileNameA(*(HMODULE *)PTR_DAT_0050a678,(LPSTR)&bStack_105,0x100);
  OemToCharA((LPCSTR)&bStack_105,(LPSTR)&bStack_105);
  pcVar4 = FUN_0040d724(&bStack_105,'\\');
  if (pcVar4 != (char *)0x0) {
    FUN_00409b6c((char *)&bStack_105,pcVar4 + 1);
  }
  pcVar4 = FUN_0040d74c(&bStack_105,'.');
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  CharLowerA(aCStack_104);
  FUN_0040405c(param_1 + 0x1d,(char *)&bStack_105,0x100);
  if (*PTR_DAT_0050a4b0 == '\0') {
    FUN_0044cb00((int)param_1);
  }
  *(undefined1 *)((int)param_1 + 0x41) = 1;
  *(undefined1 *)((int)param_1 + 0x42) = 1;
  *(undefined1 *)((int)param_1 + 0x43) = 1;
  *(undefined1 *)((int)param_1 + 0x86) = 1;
  param_1[0x22] = 0;
  if (cStack_5 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_fffffee0;
  }
  return param_1;
}


