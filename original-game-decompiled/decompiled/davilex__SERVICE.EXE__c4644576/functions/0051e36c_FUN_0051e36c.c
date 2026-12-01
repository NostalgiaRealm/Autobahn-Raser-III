
/* ==== FUN_0051e36c @ 0051e36c ==== 
 * signature: undefined __register FUN_0051e36c(undefined4 param_1, undefined4 * param_2, int * param_3, int * param_4)
 * body: 0051e36c-0051e42f
 */

void FUN_0051e36c(undefined4 param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *extraout_EDX;
  undefined4 *puVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint local_14;
  int *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  pcStack_18 = (code *)0x51e383;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404174((int)local_c);
  local_14 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    local_14 = thunk_FUN_00402868(local_14);
  }
  while (0 < (int)local_14) {
    uVar2 = local_14 - 1;
    puVar3 = local_c;
    if ((uint)local_c[-1] <= uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      puVar3 = extraout_EDX;
    }
    if (*(char *)((int)puVar3 + uVar2) == ' ') break;
    bVar4 = SBORROW4(local_14,1);
    local_14 = local_14 - 1;
    if (bVar4) {
      thunk_FUN_00402868(uVar2 + 1);
    }
  }
  if ((int)local_14 < 1) {
    FUN_00403f2c(local_10,local_c);
    FUN_00403ed8(param_4);
  }
  else {
    FUN_0040437c((int)local_c,1,local_14,local_10);
    uVar2 = FUN_00404174((int)local_c);
    FUN_0040437c((int)local_c,local_14,uVar2,param_4);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0051e437;
  pcStack_1c = (code *)0x51e42f;
  FUN_00403ed8((int *)&local_c);
  return;
}


