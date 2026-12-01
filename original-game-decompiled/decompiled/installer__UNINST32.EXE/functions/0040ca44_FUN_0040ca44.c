
/* ==== FUN_0040ca44 @ 0040ca44 ==== 
 * signature: undefined __stdcall FUN_0040ca44(void)
 * body: 0040ca44-0040ca4e
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_0040ca44(void)

{
  int iVar1;
  int unaff_EBP;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(iVar1 + -4) = *(undefined4 *)(unaff_EBP + -0x68);
                    /* WARNING: Subroutine does not return */
  *(code **)(iVar1 + -8) = FUN_0040ca4f;
  __exit(*(int *)(iVar1 + -4));
}


