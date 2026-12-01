
/* ==== FUN_00598ef4 @ 00598ef4 ==== 
 * signature: undefined __stdcall FUN_00598ef4(void)
 * body: 00598ef4-00598f4c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00598f4d-00598f4d
 */

void FUN_00598ef4(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_00402930((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("string too long");
  FUN_00402980((void *)(unaff_EBP + -0x20),(undefined4 *)"string too long",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0047a400((void *)(unaff_EBP + -0x3c),(undefined4 *)(unaff_EBP + -0x20));
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_005cc49c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_005dfaa0);
}


