
/* ==== FUN_00504548 @ 00504548 ==== 
 * signature: undefined __register FUN_00504548(int * param_1)
 * body: 00504548-0050457b
 */

void FUN_00504548(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00404174(*param_1);
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      if (*(char *)(*param_1 + -1 + iVar3) == '/') {
        iVar2 = FUN_00404344(param_1);
        *(undefined1 *)(iVar2 + -1 + iVar3) = 0x5c;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


