
/* ==== TWinControl.vmt_098 @ 004358a4 ==== 
 * signature: undefined __register TWinControl.vmt_098(int * param_1)
 * body: 004358a4-00435a2e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_098(int *param_1)

{
  ATOM AVar1;
  undefined4 uVar2;
  BOOL BVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uStack_d8;
  code *pcStack_d4;
  code *pcStack_d0;
  int local_c4;
  int local_c0;
  undefined1 local_bc;
  tagWNDCLASSA local_b8;
  undefined1 local_90 [7];
  byte local_89;
  int local_74;
  WNDCLASSA local_6c;
  CHAR local_44 [64];
  
  pcStack_d0 = (code *)&stack0xfffffffc;
  local_c4 = 0;
  pcStack_d4 = thunk_FUN_0040391c;
  uStack_d8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_d8;
  (**(code **)(*param_1 + 0x90))(param_1,local_90);
  if ((local_74 == 0) && ((local_89 & 0x40) != 0)) {
    piVar4 = (int *)param_1[1];
    if ((piVar4 != (int *)0x0) && ((*(byte *)(piVar4 + 8) & 2) != 0)) {
      uVar2 = FUN_00403334(piVar4,(int)&PTR_TWinControl_vmt_000_0042ea84);
      if ((char)uVar2 != '\0') {
        local_74 = FUN_004386b4(piVar4);
        goto LAB_00435950;
      }
    }
    local_c0 = param_1[2];
    local_bc = 0xb;
    piVar4 = &local_c0;
    uVar2 = 0;
    FUN_004065fc((undefined4 *)PTR_PTR_00524564,&local_c4);
    uVar2 = FUN_0040ce28((int)&DAT_00410938,'\x01',local_c4,uVar2,piVar4);
    FUN_00403954(uVar2);
  }
LAB_00435950:
  param_1[0x4f] = (int)local_6c.lpfnWndProc;
  BVar3 = GetClassInfoA(local_6c.hInstance,local_44,&local_b8);
  if ((BVar3 == 0) || (local_b8.lpfnWndProc != FUN_0042f70c)) {
    if (BVar3 != 0) {
      UnregisterClassA(local_44,local_6c.hInstance);
    }
    local_6c.lpfnWndProc = FUN_0042f70c;
    local_6c.lpszClassName = local_44;
    AVar1 = RegisterClassA(&local_6c);
    if (AVar1 == 0) {
      FUN_0040e158();
    }
  }
  DAT_00520768 = param_1;
  (**(code **)(*param_1 + 0x94))(param_1,local_90);
  if (param_1[0x53] == 0) {
    FUN_0040e158();
  }
  FUN_0040a2b8(param_1[0x15]);
  param_1[0x15] = 0;
  FUN_004389bc((int)param_1);
  uVar5 = 1;
  uVar2 = FUN_0041bd58(param_1[0x16]);
  FUN_00433580((int)param_1,0x30,uVar2,uVar5);
  if ((char)param_1[0x13] != '\0') {
    FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_d8;
  pcStack_d0 = FUN_00435a36;
  pcStack_d4 = (code *)0x435a2e;
  FUN_00403ed8(&local_c4);
  return;
}


