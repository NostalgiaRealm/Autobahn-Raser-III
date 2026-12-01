
/* ==== FUN_1000_0265 @ 1000:0265 ==== 
 * signature: undefined __cdecl16near FUN_1000_0265(void)
 * body: 1000:0265-1000:0273
 */

void __cdecl16near FUN_1000_0265(void)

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


