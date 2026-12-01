
/* ==== FUN_00598fdc @ 00598fdc ==== 
 * signature: undefined __stdcall FUN_00598fdc(void)
 * body: 00598fdc-00599034
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00599035-00599035
 */

void FUN_00598fdc(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00402930((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_00402980((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0047a400((void *)(unaff_EBP + -0x3c),(undefined4 *)(unaff_EBP + -0x20));
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_005cc4cc;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_005d2dc0);
}


