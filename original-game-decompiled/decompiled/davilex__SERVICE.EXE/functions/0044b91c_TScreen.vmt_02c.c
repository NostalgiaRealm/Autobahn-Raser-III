
/* ==== TScreen.vmt_02c @ 0044b91c ==== 
 * signature: undefined TScreen.vmt_02c(void)
 * body: 0044b91c-0044ba6e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TScreen_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  DWORD DVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined1 extraout_DL;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  tagLOGFONTA tStack_4c;
  HDC pHStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  uStack_9 = 0;
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffa4,in_stack_ffffffa8);
    param_3 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  piStack_8 = param_1;
  TComponent_vmt_02c(param_1,'\0',param_3);
  FUN_0044bcfc((int)piStack_8);
  FUN_0044bddc((int)piStack_8,extraout_EDX,extraout_ECX_00);
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_01);
  piStack_8[9] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_02);
  piStack_8[0x10] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_03);
  piStack_8[0x11] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_04);
  piStack_8[0x12] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_05);
  piStack_8[0x13] = iVar1;
  iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_06);
  piStack_8[0x1c] = iVar1;
  pHStack_10 = GetDC((HWND)0x0);
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff98;
  (**(code **)(*(int *)piStack_8[9] + 0x34))((int *)piStack_8[9],"Default");
  DVar2 = GetVersion();
  if (((ushort)DVar2 & 0xff) < 4) {
    EnumFontsA(pHStack_10,(LPCSTR)0x0,FUN_0044b854,piStack_8[9]);
  }
  else {
    FUN_00402ea0(&tStack_4c.lfHeight,0x3c,0);
    tStack_4c.lfCharSet = '\x01';
    EnumFontFamiliesExA(pHStack_10,&tStack_4c,FUN_0044b854,piStack_8[9],0);
  }
  FUN_004144bc((int *)piStack_8[9],'\x01');
  iVar1 = GetDeviceCaps(pHStack_10,0x5a);
  piStack_8[0xd] = iVar1;
  *in_FS_OFFSET = uVar3;
  ReleaseDC((HWND)0x0,pHStack_10);
  return;
}


