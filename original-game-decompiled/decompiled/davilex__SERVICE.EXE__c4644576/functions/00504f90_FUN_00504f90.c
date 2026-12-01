
/* ==== FUN_00504f90 @ 00504f90 ==== 
 * signature: undefined __register FUN_00504f90(undefined4 param_1, undefined * param_2)
 * body: 00504f90-00505010
 */

void FUN_00504f90(undefined4 param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uVar4 = 0;
  FUN_0040936c(param_2,&local_8);
  iVar1 = FUN_00404174(local_8);
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      uVar4 = (uint)*(byte *)(local_8 + -1 + iVar3) + uVar4 * 0x10;
      uVar2 = uVar4 & 0xf0000000;
      if (uVar2 != 0) {
        uVar4 = uVar4 ^ uVar2 >> 0x18;
      }
      uVar4 = uVar4 & ~uVar2;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00505018;
  pcStack_18 = (code *)0x505010;
  FUN_00403ed8(&local_8);
  return;
}


