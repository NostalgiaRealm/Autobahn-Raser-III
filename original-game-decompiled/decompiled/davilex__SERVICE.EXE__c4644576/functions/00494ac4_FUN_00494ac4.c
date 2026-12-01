
/* ==== FUN_00494ac4 @ 00494ac4 ==== 
 * signature: undefined __register FUN_00494ac4(int * param_1)
 * body: 00494ac4-00494b7f;00494bcb-00494bf0
 */

void FUN_00494ac4(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  int local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  puStack_134 = &stack0xfffffffc;
  local_118 = 0;
  local_10 = 0;
  local_14 = 0;
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcStack_138 = thunk_FUN_00403668;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_8 = param_1;
  iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x14))();
  if (iVar1 < 1) {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    FUN_00404234(&local_10,4);
    FUN_00403ebc(local_10);
  }
  piVar2 = (int *)(**(code **)(*(int *)local_8[0xe] + 0x18))((int *)local_8[0xe],0);
  local_c = FUN_0040334c(piVar2,(int)&DAT_004917b4);
  *in_FS_OFFSET = uStack_13c;
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00494bf8;
  pcStack_12c = (code *)0x494be3;
  FUN_00403ed8(&local_118);
  pcStack_12c = (code *)0x494bf0;
  FUN_00403efc(&local_14,2);
  return;
}


