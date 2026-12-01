
/* ==== Catch@0051cf12 @ 0051cf12 ==== 
 * signature: undefined __stdcall Catch@0051cf12(void)
 * body: 0051cf12-0051cf87
 */

void Catch_0051cf12(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 8;
  puVar1 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0xb8),
                        (byte *)s_Could_not_register_creator___s_006046a0);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  puVar2 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0xa8),
                        (byte *)s_Input_exception_in___s___d__006106f4);
  *(undefined1 *)(unaff_EBP + -4) = 10;
  puVar3 = (undefined4 *)FUN_0047d420((undefined1 *)(unaff_EBP + -200),puVar2,(int)puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0xb;
  FUN_0051f840((void *)(unaff_EBP + -0x7c),puVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x7c,&DAT_005dc428);
}


