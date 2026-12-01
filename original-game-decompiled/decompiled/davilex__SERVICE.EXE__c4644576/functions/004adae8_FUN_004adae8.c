
/* ==== FUN_004adae8 @ 004adae8 ==== 
 * signature: undefined __register FUN_004adae8(int * param_1)
 * body: 004adae8-004adb26
 */

void FUN_004adae8(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = FUN_004389b0((int)param_1);
  if ((bVar1) && (*(char *)((int)param_1 + 0x275) == '\0')) {
    iVar2 = FUN_00413138(param_1[0x87]);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        FUN_004adb28(param_1,iVar3);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


