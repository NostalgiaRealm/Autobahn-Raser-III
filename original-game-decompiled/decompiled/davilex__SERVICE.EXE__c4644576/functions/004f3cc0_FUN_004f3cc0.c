
/* ==== FUN_004f3cc0 @ 004f3cc0 ==== 
 * signature: undefined __register FUN_004f3cc0(undefined4 * param_1, int param_2, int param_3)
 * body: 004f3cc0-004f3d52
 */

void FUN_004f3cc0(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = 0;
  pcStack_1c = (code *)0x4f3cdd;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_004f0dec(local_8,local_c);
  (**(code **)(**(int **)(local_10 + 0x30) + 0x6c))(*(int **)(local_10 + 0x30),&local_14);
  if (local_14 == 0) {
    FUN_004f3b70(local_8,local_c,local_10);
  }
  FUN_004eff14(local_10,(byte *)"Printer");
  FUN_004eff14(local_10,(byte *)"RegionalSettings");
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004f3d5a;
  pcStack_20 = (code *)0x4f3d4a;
  FUN_00403ed8(&local_14);
  pcStack_20 = (code *)0x4f3d52;
  FUN_00403ed8(&local_c);
  return;
}


