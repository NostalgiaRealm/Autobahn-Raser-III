
/* ==== FUN_004d71e0 @ 004d71e0 ==== 
 * signature: undefined __register FUN_004d71e0(int param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004d71e0-004d72c8;004d72d7-004d72ec
 */

void FUN_004d71e0(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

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
  puStack_2c = (undefined1 *)0x4d71ff;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  puStack_2c = (undefined1 *)0x4d7207;
  FUN_00404260((int)local_10);
  puStack_2c = (undefined1 *)0x4d720f;
  FUN_00404260((int)param_4);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_38 = (code *)0x4d7225;
  puStack_2c = &stack0xfffffffc;
  uVar1 = FUN_0040953c((undefined *)param_4);
  if ((char)uVar1 == '\0') {
    pcStack_38 = (code *)0x4d723e;
    FUN_004097c4((undefined *)param_4,(int *)&local_1c);
    pcStack_38 = (code *)0x4d7246;
    FUN_004a56a4(local_1c);
  }
  else {
    pcStack_38 = (code *)0x4d7231;
    FUN_00409698((undefined *)param_4);
  }
  pcStack_38 = (code *)0x4d7258;
  local_18 = (int *)(**(code **)(local_8 + 0x2c))
                              (local_8,1,*(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x30));
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  if (local_c != (uint *)0x0) {
    puStack_44 = (undefined1 *)0x4d727a;
    pcStack_38 = (code *)&stack0xfffffffc;
    TLabel_set_Caption((int)local_18,local_c);
  }
  puStack_44 = (undefined1 *)0x4d728a;
  FUN_00403e84(local_18 + 0xb1,local_10);
  puStack_44 = (undefined1 *)0x4d729a;
  FUN_00403e84(local_18 + 0xb2,param_4);
  pcStack_48 = thunk_FUN_004036cc;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  (**(code **)(*local_18 + 0xcc))();
  local_11 = *(undefined1 *)((int)local_18 + 0x2d5);
  *in_FS_OFFSET = uStack_4c;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004d72f4;
  pcStack_3c = (code *)0x4d72ec;
  FUN_00403220(local_18);
  return;
}


