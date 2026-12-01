
/* ==== FUN_0044c390 @ 0044c390 ==== 
 * signature: int __stdcall FUN_0044c390(void)
 * body: 0044c390-0044c3e7
 */

int FUN_0044c390(void)

{
  longlong lVar1;
  undefined4 uStack00000008;
  
  lVar1 = __ftol();
  uStack00000008 = (undefined4)lVar1;
  if (DAT_00756684 == 0) {
    lVar1 = __ftol();
    return (int)lVar1 * 1000;
  }
  lVar1 = __ftol();
  return (int)lVar1 * 1000;
}


