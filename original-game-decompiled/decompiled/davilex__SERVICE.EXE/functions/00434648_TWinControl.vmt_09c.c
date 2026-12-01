
/* ==== TWinControl.vmt_09c @ 00434648 ==== 
 * signature: undefined __register TWinControl.vmt_09c(int * param_1)
 * body: 00434648-004347a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_09c(int *param_1)

{
  ATOM AVar1;
  BOOL BVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_d4;
  code *pcStack_d0;
  code *pcStack_cc;
  byte *local_c4;
  int local_c0;
  undefined1 local_bc;
  tagWNDCLASSA local_b8;
  undefined1 local_90 [7];
  byte local_89;
  int local_74;
  WNDCLASSA local_6c;
  CHAR local_44 [64];
  
  pcStack_cc = (code *)&stack0xfffffffc;
  local_c4 = (byte *)0x0;
  pcStack_d0 = thunk_FUN_004038d4;
  uStack_d4 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_d4;
  (**(code **)(*param_1 + 0x94))(param_1,local_90);
  if ((local_74 == 0) && ((local_89 & 0x40) != 0)) {
    local_c0 = param_1[2];
    local_bc = 0xb;
    piVar4 = &local_c0;
    uVar3 = 0;
    FUN_00406310((undefined4 *)PTR_PTR_0050a8d0,(int *)&local_c4);
    uVar3 = FUN_0040c95c((int)&DAT_0041032c,'\x01',local_c4,uVar3,piVar4);
    FUN_0040390c(uVar3);
  }
  param_1[0x4c] = (int)local_6c.lpfnWndProc;
  BVar2 = GetClassInfoA(local_6c.hInstance,local_44,&local_b8);
  if ((BVar2 == 0) || (local_b8.lpfnWndProc != FUN_0042e750)) {
    if (BVar2 != 0) {
      UnregisterClassA(local_44,local_6c.hInstance);
    }
    local_6c.lpfnWndProc = FUN_0042e750;
    local_6c.lpszClassName = local_44;
    AVar1 = RegisterClassA(&local_6c);
    if (AVar1 == 0) {
      FUN_0040dbb8();
    }
  }
  DAT_00507754 = param_1;
  (**(code **)(*param_1 + 0x98))(param_1,local_90);
  if (param_1[0x50] == 0) {
    FUN_0040dbb8();
  }
  FUN_00409dd4(param_1[0x15]);
  param_1[0x15] = 0;
  FUN_004376a0(param_1);
  uVar5 = 1;
  uVar3 = FUN_0041b6ec(param_1[0x16]);
  FUN_0043250c((int)param_1,0x30,uVar3,uVar5);
  if ((char)param_1[0x13] != '\0') {
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_d4;
  pcStack_cc = FUN_004347af;
  pcStack_d0 = (code *)0x4347a7;
  FUN_00403e30((int *)&local_c4);
  return;
}


