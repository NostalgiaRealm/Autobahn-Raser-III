
/* ==== FUN_00465310 @ 00465310 ==== 
 * signature: undefined __cdecl FUN_00465310(int param_1)
 * body: 00465310-004653b6
 */

void __cdecl FUN_00465310(int param_1)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(&DAT_00764ccc + param_1 * 0x340) + -1;
  if (0 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  lVar2 = __ftol();
  *(int *)(&DAT_00764cc8 + param_1 * 0x340) = (int)lVar2;
  return;
}


