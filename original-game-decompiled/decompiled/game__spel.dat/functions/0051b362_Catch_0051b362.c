
/* ==== Catch@0051b362 @ 0051b362 ==== 
 * signature: undefined __stdcall Catch@0051b362(void)
 * body: 0051b362-0051b3e1
 */

void Catch_0051b362(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  *(undefined1 *)(unaff_EBP + -4) = 6;
  puVar1 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0x6c),
                        (byte *)s_Could_not_create_device_using_cr_0061073c);
  *(undefined1 *)(unaff_EBP + -4) = 7;
  puVar2 = FUN_004a07d0((undefined1 *)(unaff_EBP + -0x9c),
                        (byte *)s_Input_exception_in___s___d__006106f4);
  *(undefined1 *)(unaff_EBP + -4) = 8;
  puVar3 = (undefined4 *)FUN_0047d420((undefined1 *)(unaff_EBP + -0x7c),puVar2,(int)puVar1);
  *(undefined1 *)(unaff_EBP + -4) = 9;
  FUN_0051f840((void *)(unaff_EBP + -0x40),puVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x40,&DAT_005dc428);
}


