
/* ==== FUN_1008_4008 @ 1008:4008 ==== 
 * signature: undefined __cdecl16near FUN_1008_4008(void)
 * body: 1008:4008-1008:4016
 */

void __cdecl16near FUN_1008_4008(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}


