
/* ==== FUN_004d83f0 @ 004d83f0 ==== 
 * signature: undefined __register FUN_004d83f0(int param_1, byte * param_2)
 * body: 004d83f0-004d84c3
 */

void FUN_004d83f0(int param_1,byte *param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  uint *local_24;
  uint *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  byte *local_c;
  int local_8;
  
  local_20 = (uint *)0x0;
  local_24 = (uint *)0x0;
  pcStack_28 = (code *)0x4d840c;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  iVar2 = FUN_004c63dc();
  local_10 = *(undefined4 **)(iVar2 + 0x28);
  iVar2 = FUN_0046d5bc((int)local_10);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_1c = uVar3 + 1;
    uVar5 = local_1c == 0;
    local_18 = 0;
    do {
      piVar4 = (int *)(**(code **)*local_10)(local_10,local_18);
      local_14 = FUN_004033b0(piVar4,(int)&PTR_TStrings_vmt_00c_004b3cb4);
      FUN_00408e6c(*(byte **)(local_14 + 8),(int *)&local_20);
      puVar1 = local_20;
      FUN_00408e6c(local_c,(int *)&local_24);
      FUN_004041bc(puVar1,local_24);
      if ((bool)uVar5) {
        (**(code **)(**(int **)(local_8 + 0x28) + 0xc))(*(int **)(local_8 + 0x28),local_14);
      }
      local_18 = local_18 + 1;
      local_1c = local_1c + -1;
      uVar5 = local_1c == 0;
    } while (!(bool)uVar5);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004d84cb;
  pcStack_2c = (code *)0x4d84bb;
  FUN_00403e54((int *)&local_24,2);
  pcStack_2c = (code *)0x4d84c3;
  FUN_00403e30((int *)&local_c);
  return;
}


