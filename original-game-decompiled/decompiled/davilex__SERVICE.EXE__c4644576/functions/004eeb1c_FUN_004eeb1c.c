
/* ==== FUN_004eeb1c @ 004eeb1c ==== 
 * signature: undefined __register FUN_004eeb1c(int param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004eeb1c-004eec04;004eec13-004eec28
 */

void FUN_004eeb1c(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  uint *local_1c;
  int *local_18;
  undefined1 local_11;
  undefined4 *local_10;
  uint *local_c;
  int local_8;
  
  local_1c = (uint *)0x0;
  puStack_2c = (undefined1 *)0x4eeb3b;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  puStack_2c = (undefined1 *)0x4eeb43;
  FUN_00404328((int)local_10);
  puStack_2c = (undefined1 *)0x4eeb4b;
  FUN_00404328((int)param_4);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_38 = (code *)0x4eeb61;
  puStack_2c = &stack0xfffffffc;
  uVar1 = FUN_00409920((undefined *)param_4);
  if ((char)uVar1 == '\0') {
    pcStack_38 = (code *)0x4eeb7a;
    FUN_00409bb4((undefined *)param_4,(int *)&local_1c);
    pcStack_38 = (code *)0x4eeb82;
    FUN_004bdd50(local_1c);
  }
  else {
    pcStack_38 = (code *)0x4eeb6d;
    FUN_00409a88((undefined *)param_4);
  }
  pcStack_38 = (code *)0x4eeb94;
  local_18 = (int *)(**(code **)(local_8 + 0x2c))
                              (local_8,1,*(undefined4 *)(*(int *)PTR_DAT_00524514 + 0x38));
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  if (local_c != (uint *)0x0) {
    puStack_44 = (undefined1 *)0x4eebb6;
    pcStack_38 = (code *)&stack0xfffffffc;
    TGroupBox_set_Caption((int)local_18,local_c);
  }
  puStack_44 = (undefined1 *)0x4eebc6;
  FUN_00403f2c(local_18 + 0xb4,local_10);
  puStack_44 = (undefined1 *)0x4eebd6;
  FUN_00403f2c(local_18 + 0xb5,param_4);
  pcStack_48 = thunk_FUN_00403668;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  (**(code **)(*local_18 + 0xd8))();
  local_11 = (undefined1)local_18[0xb6];
  *in_FS_OFFSET = uStack_4c;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004eec30;
  pcStack_3c = (code *)0x4eec28;
  FUN_004031bc(local_18);
  return;
}


