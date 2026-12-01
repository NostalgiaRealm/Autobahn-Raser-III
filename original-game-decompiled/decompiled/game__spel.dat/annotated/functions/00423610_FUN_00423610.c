
/* ==== FUN_00423610 @ 00423610 ==== 
 * signature: undefined4 __cdecl FUN_00423610(int param_1)
 * body: 00423610-00423652
 */

uint __cdecl FUN_00423610(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = *(int *)(param_1 * 0x50 + 0x24 + DAT_00770c68);
  uVar2 = DAT_00770c68;
  if (0 < iVar1) {
    do {
      uVar2 = FUN_004afe00((void *)(DAT_00770c68 + param_1 * 0x50),iVar3);
      if (DAT_00756808 == uVar2) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return uVar2 & 0xffffff00;
}


