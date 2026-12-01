
/* ==== FUN_00447f8c @ 00447f8c ==== 
 * signature: undefined FUN_00447f8c(void)
 * body: 00447f8c-00448008
 */

int FUN_00447f8c(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0044e6e8(DAT_005257d8);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044e6d4(DAT_005257d8,iVar4);
      if (((*(byte *)(iVar2 + 0x21) & 2) == 0) &&
         (iVar3 = FUN_004092f4(param_1,*(char **)(iVar2 + 8)), iVar3 == 0)) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_0044eaf8(DAT_005257d8);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0044eae4(DAT_005257d8,iVar4);
      iVar3 = FUN_004092f4(param_1,*(char **)(iVar2 + 8));
      if (iVar3 == 0) {
        return iVar2;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


