
/* ==== FUN_0046f930 @ 0046f930 ==== 
 * signature: int __stdcall FUN_0046f930(char param_1)
 * body: 0046f930-0046f96e
 */

int FUN_0046f930(char param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 == '\0') {
    iVar1 = 0;
  }
  else {
    FUN_004aa1d0(0x76d660);
    lVar2 = __ftol();
    iVar1 = (int)lVar2;
    if (100 < iVar1) {
      return 100;
    }
  }
  return iVar1;
}


