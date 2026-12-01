
/* ==== FUN_0046f9a0 @ 0046f9a0 ==== 
 * signature: undefined __register FUN_0046f9a0(int param_1, char * param_2, int * param_3)
 * body: 0046f9a0-0046fa8b
 */

void FUN_0046f9a0(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  char **ppcVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  char *local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_1c = (char *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e30(param_3);
  iVar1 = FUN_004040ac(local_8);
  if (0 < iVar1) {
    local_14 = 1;
    local_18 = iVar1;
    do {
      ppcVar2 = &local_1c;
      uVar3 = local_14 - 1;
      iVar1 = local_8;
      if (*(uint *)(local_8 + -4) <= uVar3) {
        ppcVar2 = (char **)thunk_FUN_00402890((uint)ppcVar2);
        iVar1 = extraout_ECX;
        uVar3 = extraout_EDX;
      }
      FUN_00403fd4((int *)ppcVar2,
                   CONCAT31((int3)(uVar3 + 1 >> 8),*(undefined1 *)(iVar1 + -1 + uVar3 + 1)));
      FUN_004040b4(local_10,(undefined4 *)local_1c);
      ppcVar2 = &local_1c;
      uVar3 = local_14 - 1;
      iVar1 = local_8;
      if (*(uint *)(local_8 + -4) <= uVar3) {
        ppcVar2 = (char **)thunk_FUN_00402890((uint)ppcVar2);
        iVar1 = extraout_ECX_00;
        uVar3 = extraout_EDX_00;
      }
      FUN_00403fd4((int *)ppcVar2,
                   CONCAT31((int3)(uVar3 + 1 >> 8),*(undefined1 *)(iVar1 + -1 + uVar3 + 1)));
      iVar1 = FUN_00404394(local_1c,local_c);
      if (iVar1 != 0) {
        ppcVar2 = &local_1c;
        uVar3 = local_14 - 1;
        iVar1 = local_8;
        if (*(uint *)(local_8 + -4) <= uVar3) {
          ppcVar2 = (char **)thunk_FUN_00402890((uint)ppcVar2);
          iVar1 = extraout_ECX_01;
          uVar3 = extraout_EDX_01;
        }
        FUN_00403fd4((int *)ppcVar2,
                     CONCAT31((int3)(uVar3 + 1 >> 8),*(undefined1 *)(iVar1 + -1 + uVar3 + 1)));
        FUN_004040b4(local_10,(undefined4 *)local_1c);
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0046fa93;
  pcStack_28 = (code *)0x46fa8b;
  FUN_00403e30((int *)&local_1c);
  return;
}


