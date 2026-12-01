
/* ==== FUN_004a4408 @ 004a4408 ==== 
 * signature: undefined __register FUN_004a4408(int * param_1)
 * body: 004a4408-004a4446
 */

void FUN_004a4408(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) && (DAT_0050ba38 == '\0')) {
    iVar2 = FUN_00412bc8(param_1[0x86]);
    if (-1 < iVar2 + -1) {
      iVar3 = 0;
      do {
        FUN_004a4448(param_1,iVar3);
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}


