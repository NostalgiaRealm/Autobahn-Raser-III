
/* ==== Catch@0051b4c2 @ 0051b4c2 ==== 
 * signature: undefined __stdcall Catch@0051b4c2(void)
 * body: 0051b4c2-0051b535
 */

void Catch_0051b4c2(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 5;
  puVar1 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0xa8),
                        (byte *)s_Could_not_delete_device__d___s_006107a0);
  *(undefined1 *)(unaff_EBP + -4) = 6;
  puVar2 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0x58),
                        (byte *)s_Input_exception_in___s___d__006106f4);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  puVar3 = (undefined4 *)FUN_0047d420((undefined1 *)(unaff_EBP + -0x68),puVar2,(int)puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  FUN_0051f840((void *)(unaff_EBP + -0x2c),puVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x2c,&DAT_005dc428);
}


