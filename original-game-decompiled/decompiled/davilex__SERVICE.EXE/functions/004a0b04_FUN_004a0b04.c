
/* ==== FUN_004a0b04 @ 004a0b04 ==== 
 * signature: undefined __register FUN_004a0b04(int param_1)
 * body: 004a0b04-004a0b5c
 */

void FUN_004a0b04(int param_1)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = FUN_00412bc8(*(int *)(param_1 + 4));
  if (-1 < iVar1 + -1) {
    unaff_ESI = 0;
    do {
      iVar2 = FUN_00412bd0(*(int *)(param_1 + 4),unaff_ESI);
      if (*(int *)(iVar2 + 0x24) < 0) break;
      unaff_ESI = unaff_ESI + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = FUN_00412bc8(*(int *)(param_1 + 4));
  FUN_0041283c(param_1,unaff_ESI != iVar1);
  FUN_004a0a14();
  return;
}


