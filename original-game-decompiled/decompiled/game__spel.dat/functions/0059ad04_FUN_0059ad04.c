
/* ==== FUN_0059ad04 @ 0059ad04 ==== 
 * signature: undefined4 * __stdcall FUN_0059ad04(void)
 * body: 0059ad04-0059ad75
 */

undefined4 * FUN_0059ad04(void)

{
  undefined4 *this;
  undefined1 uVar1;
  size_t sVar2;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  extraout_ECX[1] = 1;
  *extraout_ECX = &PTR_FUN_005cc6ac;
  *(undefined1 *)(extraout_ECX + 5) = *(undefined1 *)(unaff_EBP + 8);
  uVar1 = *(undefined1 *)(unaff_EBP + 0xb);
  this = extraout_ECX + 6;
  extraout_ECX[2] = 0;
  extraout_ECX[3] = 0;
  extraout_ECX[4] = 0;
  *(undefined1 *)this = uVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_00402930(this,'\0');
  sVar2 = _strlen(&DAT_00610440);
  FUN_00402980(this,(undefined4 *)&DAT_00610440,sVar2);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  *extraout_ECX = &PTR_FUN_005cc6a4;
  return extraout_ECX;
}


