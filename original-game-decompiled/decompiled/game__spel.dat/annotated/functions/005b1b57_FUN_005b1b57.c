
/* ==== FUN_005b1b57 @ 005b1b57 ==== 
 * signature: int __stdcall FUN_005b1b57(void)
 * body: 005b1b57-005b1bae
 */

int FUN_005b1b57(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 3;
  if (3 < DAT_007ac1a0) {
    do {
      pFVar1 = *(FILE **)(DAT_007ab184 + iVar3 * 4);
      if (pFVar1 != (FILE *)0x0) {
        if ((pFVar1->_flag & 0x83) != 0) {
          iVar2 = FUN_005a7fdc(pFVar1);
          if (iVar2 != -1) {
            iVar4 = iVar4 + 1;
          }
        }
        if (0x13 < iVar3) {
          FUN_005a95cc(*(LPVOID *)(DAT_007ab184 + iVar3 * 4));
          *(undefined4 *)(DAT_007ab184 + iVar3 * 4) = 0;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_007ac1a0);
  }
  return iVar4;
}


