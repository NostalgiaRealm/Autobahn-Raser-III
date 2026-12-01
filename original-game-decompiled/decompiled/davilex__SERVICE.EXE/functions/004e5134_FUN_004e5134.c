
/* ==== FUN_004e5134 @ 004e5134 ==== 
 * signature: undefined __register FUN_004e5134(int param_1, uint * param_2)
 * body: 004e5134-004e51c1
 */

void FUN_004e5134(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  pcStack_1c = (code *)0x4e5148;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_10 = -1;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_00412bc8(*(int *)(local_8 + 0x24));
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    local_18 = uVar2 + 1;
    uVar3 = local_18 == 0;
    local_14 = 0;
    do {
      iVar1 = FUN_004e5030(*(int *)(local_8 + 0x24),local_14);
      FUN_004041bc(*(uint **)(iVar1 + 0x10),local_c);
      if ((bool)uVar3) {
        local_10 = local_14;
        break;
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
      uVar3 = local_18 == 0;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004e51c9;
  pcStack_20 = (code *)0x4e51c1;
  FUN_00403e30((int *)&local_c);
  return;
}


