
/* ==== FUN_005998de @ 005998de ==== 
 * signature: int * __stdcall FUN_005998de(void)
 * body: 005998de-00599947
 */

int * FUN_005998de(void)

{
  char cVar1;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0x14) != 0) {
    *extraout_ECX = (int)&DAT_005cc598;
    extraout_ECX[10] = 0;
    extraout_ECX[1] = (int)&PTR_FUN_005cc594;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  cVar1 = *(char *)(unaff_EBP + 0x10);
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_005cc58c;
  if (cVar1 != '\0') {
    FUN_0059a2c8((void *)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX),
                 *(undefined4 *)(unaff_EBP + 8),(char)*(undefined4 *)(unaff_EBP + 0xc));
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


