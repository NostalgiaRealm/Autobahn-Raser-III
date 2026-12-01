
/* ==== FUN_00599cfb @ 00599cfb ==== 
 * signature: undefined __stdcall FUN_00599cfb(void)
 * body: 00599cfb-00599d5f
 */

void FUN_00599cfb(void)

{
  char cVar1;
  void *this;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = &PTR_FUN_005cc5ac;
  cVar1 = *(char *)(extraout_ECX + 0x12);
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (cVar1 != '\0') {
    FUN_0059a36b(extraout_ECX);
  }
  this = (void *)extraout_ECX[0x11];
  if (this != (void *)0x0) {
    FUN_00402930(this,'\x01');
    FUN_00599079(this);
  }
  std::locale::~locale((locale *)(extraout_ECX + 0x13));
  *extraout_ECX = &PTR_FUN_005cc5e4;
  std::locale::~locale((locale *)(extraout_ECX + 0xd));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


