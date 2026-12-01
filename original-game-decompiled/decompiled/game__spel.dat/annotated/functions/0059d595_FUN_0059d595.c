
/* ==== FUN_0059d595 @ 0059d595 ==== 
 * signature: int * __stdcall FUN_0059d595(void)
 * body: 0059d595-0059d653
 */

int * FUN_0059d595(void)

{
  int *this;
  char *pcVar1;
  size_t sVar2;
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(int **)(unaff_EBP + -0x14) = extraout_ECX;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  if (*(int *)(unaff_EBP + 0x14) != 0) {
    *extraout_ECX = (int)&DAT_005cc828;
    extraout_ECX[0x1e] = 0;
    extraout_ECX[0x15] = (int)&PTR_FUN_005cc504;
    *(undefined4 *)(unaff_EBP + -0x10) = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
  }
  FUN_00599376();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  pcVar1 = *(char **)(unaff_EBP + 8);
  if ((pcVar1 == (char *)0x0) || ((*(byte *)(unaff_EBP + 0x10) & 8) == 0)) {
    *(char **)(unaff_EBP + 0x14) = pcVar1;
  }
  else {
    sVar2 = _strlen(pcVar1);
    *(char **)(unaff_EBP + 0x14) = pcVar1 + sVar2;
  }
  this = extraout_ECX + 1;
  *(int **)(unaff_EBP + 0x10) = this;
  FUN_004f3250(extraout_ECX + 0xe);
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *this = (int)&PTR_FUN_005cc54c;
  FUN_004f2e70((int)this);
  pcVar1 = *(char **)(unaff_EBP + 0x14);
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *this = (int)&PTR_FUN_005cc7f4;
  FUN_0059dcbf(this,*(size_t *)(unaff_EBP + 0xc),*(char **)(unaff_EBP + 8),pcVar1,0);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *(undefined ***)(*(int *)(*extraout_ECX + 4) + (int)extraout_ECX) = &PTR_FUN_005cc7ec;
  return extraout_ECX;
}


