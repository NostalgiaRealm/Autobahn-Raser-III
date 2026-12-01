
/* ==== FUN_004ea564 @ 004ea564 ==== 
 * signature: undefined __register FUN_004ea564(uint param_1, char param_2, int param_3, int * param_4)
 * body: 004ea564-004ea63d
 */

void FUN_004ea564(uint param_1,char param_2,int param_3,int *param_4)

{
  uint uVar1;
  undefined4 **ppuVar2;
  uint extraout_EDX;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  undefined4 *local_14;
  int local_10;
  char local_9;
  uint local_8;
  
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_28 = (code *)0x4ea585;
  local_9 = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (local_8 == 0) {
    pcStack_28 = (code *)&stack0xfffffffc;
    FUN_00403ed8(param_4);
  }
  else {
    iVar4 = 0;
    iVar3 = 1;
    pcStack_28 = (code *)&stack0xfffffffc;
    local_10 = FUN_00404174(local_8);
    local_10 = local_10 + 1;
    FUN_00403ed8((int *)&local_14);
    do {
      uVar1 = local_8;
      if (*(uint *)(local_8 - 4) <= iVar3 - 1U) {
        uVar1 = thunk_FUN_00402868(local_8);
      }
      if (*(char *)((uVar1 - 1) + iVar3) == local_9) {
        iVar4 = iVar4 + 1;
      }
      else if (iVar4 == param_3 + -1) {
        ppuVar2 = &local_18;
        uVar1 = local_8;
        if (*(uint *)(local_8 - 4) <= iVar3 - 1U) {
          ppuVar2 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar2);
          uVar1 = extraout_EDX;
        }
        FUN_00404080((int *)ppuVar2,
                     CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)((uVar1 - 1) + iVar3)));
        FUN_0040417c((int *)&local_14,local_18);
      }
      iVar3 = iVar3 + 1;
    } while ((param_3 != iVar4) && (iVar3 != local_10));
    FUN_00403f2c(param_4,local_14);
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_004ea645;
  pcStack_2c = (code *)0x4ea635;
  FUN_00403efc((int *)&local_18,2);
  pcStack_2c = (code *)0x4ea63d;
  FUN_00403ed8((int *)&local_8);
  return;
}


