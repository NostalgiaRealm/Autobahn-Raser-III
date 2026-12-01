
/* ==== FUN_1008_4017 @ 1008:4017 ==== 
 * signature: undefined __cdecl16near FUN_1008_4017(void)
 * body: 1008:4017-1008:4029
 */

void __cdecl16near FUN_1008_4017(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}


