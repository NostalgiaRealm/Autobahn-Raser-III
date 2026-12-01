
/* ==== Catch@004a6cc9 @ 004a6cc9 ==== 
 * signature: undefined __stdcall Catch@004a6cc9(void)
 * body: 004a6cc9-004a6d73
 */

void Catch_004a6cc9(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 0x17;
  puVar1 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0x48),
                        (byte *)s_Could_not_register_creator___s_006046a0);
  *(undefined1 *)(unaff_EBP + -4) = 0x18;
  puVar2 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0x38),
                        (byte *)s_Physics_exception_in___s___d__006044b8);
  *(undefined1 *)(unaff_EBP + -4) = 0x19;
  puVar1 = FUN_0047d420((undefined1 *)(unaff_EBP + -0x58),puVar2,(int)puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 0x1a;
  FUN_005a7ee6((undefined4 *)(unaff_EBP + -0x94));
  *(undefined1 *)(unaff_EBP + -4) = 0x1b;
  FUN_00424a80((void *)(unaff_EBP + -0x88),(undefined1 *)(unaff_EBP + 0xb));
  *(undefined1 *)(unaff_EBP + -4) = 0x1c;
  *(undefined ***)(unaff_EBP + -0x94) = &PTR_FUN_005ca290;
  FUN_00409410((void *)(unaff_EBP + -0x88),puVar1,0,0xffffffff);
  *(undefined1 *)(unaff_EBP + -4) = 0x1a;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x94,&DAT_005d6a58);
}


