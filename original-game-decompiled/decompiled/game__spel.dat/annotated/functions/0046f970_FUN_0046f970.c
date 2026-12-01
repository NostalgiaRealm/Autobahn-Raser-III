
/* ==== FUN_0046f970 @ 0046f970 ==== 
 * signature: int __stdcall FUN_0046f970(char param_1)
 * body: 0046f970-0046f9bd
 */

int FUN_0046f970(char param_1)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 != '\0') {
    FUN_004aa1d0(0x76d660);
    lVar2 = __ftol();
    iVar1 = (int)lVar2;
    if (100 < iVar1) {
      iVar1 = 100;
    }
    DAT_007567dc = 1;
    return iVar1;
  }
  DAT_007567dc = 0;
  return 0;
}


