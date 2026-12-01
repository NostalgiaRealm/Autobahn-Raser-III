
/* ==== FUN_0059d6e1 @ 0059d6e1 ==== 
 * signature: int * __stdcall FUN_0059d6e1(void)
 * body: 0059d6e1-0059d7a3
 */

int * FUN_0059d6e1(void)

{
  int *this;
  char *pcVar1;
  size_t sVar2;
  int *extraout_ECX;
  char *_Str;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0x14) != 0) {
    *extraout_ECX = (int)&DAT_005cc840;
    extraout_ECX[2] = (int)&DAT_005cc838;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    extraout_ECX[0x20] = 0;
    extraout_ECX[0x17] = (int)&PTR_FUN_005cc504;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  FUN_0059dda1();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  _Str = *(char **)(unaff_EBP + 8);
  if ((_Str != (char *)0x0) && ((*(byte *)(unaff_EBP + 0x10) & 8) != 0)) {
    sVar2 = _strlen(_Str);
    _Str = _Str + sVar2;
  }
  this = extraout_ECX + 3;
  *(int **)(unaff_EBP + 0x14) = this;
  FUN_004f3250(extraout_ECX + 0x10);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *this = (int)&PTR_FUN_005cc54c;
  FUN_004f2e70((int)this);
  pcVar1 = *(char **)(unaff_EBP + 8);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *this = (int)&PTR_FUN_005cc7f4;
  FUN_0059dcbf(this,*(size_t *)(unaff_EBP + 0xc),pcVar1,_Str,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_005cc834;
  return extraout_ECX;
}


