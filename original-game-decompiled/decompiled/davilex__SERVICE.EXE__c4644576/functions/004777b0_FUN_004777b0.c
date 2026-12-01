
/* ==== FUN_004777b0 @ 004777b0 ==== 
 * signature: undefined __register FUN_004777b0(int param_1, char * param_2, int * param_3)
 * body: 004777b0-004778a6
 */

void FUN_004777b0(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 **ppuVar2;
  char **ppcVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  uint uVar4;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_24;
  char *local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  char *local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_24 = (undefined4 *)0x0;
  local_20 = (char *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8(param_3);
  iVar1 = FUN_00404174(local_8);
  if (0 < iVar1) {
    local_14 = 1;
    local_18 = iVar1;
    do {
      ppuVar2 = &local_1c;
      uVar4 = local_14 - 1;
      iVar1 = local_8;
      if (*(uint *)(local_8 + -4) <= uVar4) {
        ppuVar2 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar2);
        iVar1 = extraout_ECX;
        uVar4 = extraout_EDX;
      }
      FUN_00404080((int *)ppuVar2,
                   CONCAT31((int3)(uVar4 + 1 >> 8),*(undefined1 *)(iVar1 + -1 + uVar4 + 1)));
      FUN_0040417c(local_10,local_1c);
      ppcVar3 = &local_20;
      uVar4 = local_14 - 1;
      iVar1 = local_8;
      if (*(uint *)(local_8 + -4) <= uVar4) {
        ppcVar3 = (char **)thunk_FUN_00402868((uint)ppcVar3);
        iVar1 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
      }
      FUN_00404080((int *)ppcVar3,
                   CONCAT31((int3)(uVar4 + 1 >> 8),*(undefined1 *)(iVar1 + -1 + uVar4 + 1)));
      iVar1 = FUN_00404460(local_20,local_c);
      if (iVar1 != 0) {
        ppuVar2 = &local_24;
        uVar4 = local_14 - 1;
        iVar1 = local_8;
        if (*(uint *)(local_8 + -4) <= uVar4) {
          ppuVar2 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar2);
          iVar1 = extraout_ECX_01;
          uVar4 = extraout_EDX_01;
        }
        FUN_00404080((int *)ppuVar2,
                     CONCAT31((int3)(uVar4 + 1 >> 8),*(undefined1 *)(iVar1 + -1 + uVar4 + 1)));
        FUN_0040417c(local_10,local_24);
      }
      local_14 = local_14 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004778ae;
  pcStack_30 = (code *)0x4778a6;
  FUN_00403efc((int *)&local_24,3);
  return;
}


