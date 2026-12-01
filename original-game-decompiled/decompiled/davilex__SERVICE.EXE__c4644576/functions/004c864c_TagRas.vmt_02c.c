
/* ==== TagRas.vmt_02c @ 004c864c ==== 
 * signature: undefined TagRas.vmt_02c(void)
 * body: 004c864c-004c875d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TagRas_vmt_02c(int *param_1,char param_2,int *param_3)

{
  HWND pHVar1;
  UINT UVar2;
  int *piVar3;
  int iVar4;
  HMODULE pHVar5;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar6;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar6 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar6 = extraout_DL;
  }
  TComponent_vmt_02c(param_1,'\0',param_3);
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    pHVar1 = FUN_004480f4();
    param_1[0xd] = (int)pHVar1;
  }
  UVar2 = RegisterWindowMessageA("RASDIALEVENT");
  param_1[0xc] = UVar2;
  param_1[0xb] = -1;
  param_1[0x13] = 0x78;
  *(undefined1 *)((int)param_1 + 0x6e) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 0;
  piVar3 = TTimer_vmt_02c((int *)&PTR_TPersistent_vmt_000_0045275c,'\x01',param_1);
  param_1[0x1a] = (int)piVar3;
  TTimer_set_Enabled(param_1[0x1a],'\0');
  TTimer_set_OnTimer(param_1[0x1a],extraout_EDX,extraout_ECX_00,FUN_004c87e8,param_1);
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x16) = 1;
  iVar4 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_01);
  param_1[9] = iVar4;
  *(undefined1 *)(param_1 + 0x18) = 1;
  pHVar5 = LoadLibraryA("rasapi32.dll");
  param_1[0x17] = (int)pHVar5;
  FUN_004c887c((int)param_1);
  if (cVar6 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


