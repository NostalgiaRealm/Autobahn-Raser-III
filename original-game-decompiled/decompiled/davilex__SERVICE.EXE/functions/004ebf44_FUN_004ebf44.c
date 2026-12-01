
/* ==== FUN_004ebf44 @ 004ebf44 ==== 
 * signature: undefined __register FUN_004ebf44(int * param_1)
 * body: 004ebf44-004ebf77
 */

void FUN_004ebf44(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_004040ac(*param_1);
  if (0 < iVar1) {
    iVar3 = 1;
    do {
      if (*(char *)(*param_1 + -1 + iVar3) == '/') {
        iVar2 = FUN_0040427c(param_1);
        *(undefined1 *)(iVar2 + -1 + iVar3) = 0x5c;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


