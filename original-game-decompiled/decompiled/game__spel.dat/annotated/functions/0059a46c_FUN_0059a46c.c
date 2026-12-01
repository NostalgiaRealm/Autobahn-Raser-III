
/* ==== FUN_0059a46c @ 0059a46c ==== 
 * signature: undefined __stdcall FUN_0059a46c(void)
 * body: 0059a46c-0059a4f7;0059a4f9-0059a507
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0059a4f8-0059a4f8
 */

void FUN_0059a46c(void)

{
  uint uVar1;
  size_t sVar2;
  int extraout_ECX;
  int unaff_EBP;
  char *_Str;
  
  FUN_005ab01c();
  uVar1 = *(uint *)(unaff_EBP + 8) & 7;
  *(uint *)(extraout_ECX + 4) = uVar1;
  uVar1 = *(uint *)(extraout_ECX + 8) & uVar1;
  if (uVar1 == 0) {
    ExceptionList = *(void **)(unaff_EBP + -0xc);
    return;
  }
  if (*(char *)(unaff_EBP + 0xc) != '\0') {
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(0,0);
  }
  if ((uVar1 & 4) == 0) {
    _Str = "ios::failbit set";
    if ((uVar1 & 2) == 0) {
      _Str = "ios::eofbit set";
    }
  }
  else {
    _Str = "ios::badbit set";
  }
  *(undefined1 *)(unaff_EBP + -0x1c) = *(undefined1 *)(unaff_EBP + 0xf);
  FUN_00402930((void *)(unaff_EBP + -0x1c),'\0');
  sVar2 = _strlen(_Str);
  FUN_00402980((void *)(unaff_EBP + -0x1c),(undefined4 *)_Str,sVar2);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0059a508();
  *(undefined ***)(unaff_EBP + -0x38) = &PTR_FUN_005cc624;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x38,&DAT_005dfda8);
}


