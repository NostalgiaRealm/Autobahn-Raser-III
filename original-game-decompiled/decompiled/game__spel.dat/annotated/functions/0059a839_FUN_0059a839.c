
/* ==== FUN_0059a839 @ 0059a839 ==== 
 * signature: undefined __stdcall FUN_0059a839(void)
 * body: 0059a839-0059a888
 */

void FUN_0059a839(void)

{
  int iVar1;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_005cc678;
  iVar1 = extraout_ECX[9];
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if ((iVar1 == 0) ||
     ((&DAT_007a8894)[iVar1] = (&DAT_007a8894)[iVar1] + -1,
     (char)(&DAT_007a8894)[extraout_ECX[9]] < '\x01')) {
    FUN_0059a9e9(extraout_ECX);
  }
  std::locale::~locale((locale *)(extraout_ECX + 8));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


