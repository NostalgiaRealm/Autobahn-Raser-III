
/* ==== FUN_004b7daf @ 004b7daf ==== 
 * signature: undefined __stdcall FUN_004b7daf(void)
 * body: 004b7daf-004b7de3;004b7dec-004b7e18
 */

void FUN_004b7daf(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < DAT_00774904) {
    iVar3 = 0;
    iVar1 = DAT_00774904;
    do {
      if ((iVar3 < 0) || (iVar1 <= iVar2)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00774910 + iVar2) == '\x01') {
        FUN_004b8b50((int *)(iVar3 + DAT_00774900));
        iVar1 = DAT_00774904;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x178;
    } while (iVar2 < iVar1);
  }
  return;
}


