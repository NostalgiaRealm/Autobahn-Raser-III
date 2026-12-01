
/* ==== FUN_0059ca86 @ 0059ca86 ==== 
 * signature: undefined __stdcall FUN_0059ca86(void)
 * body: 0059ca86-0059cb3f
 */

void FUN_0059ca86(void)

{
  uint uVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  int unaff_EBP;
  bool bVar4;
  
  FUN_005ab01c();
  uVar1 = DAT_007a88bc;
  bVar4 = DAT_007a88bc == 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (bVar4) {
    DAT_007a88ac = DAT_007a88ac + 1;
    DAT_007a88bc = DAT_007a88ac;
    uVar1 = DAT_007a88ac;
  }
  iVar2 = FUN_0059aa9e(*(void **)(unaff_EBP + 8),uVar1,'\x01');
  if (iVar2 == 0) {
    if (*(char *)(unaff_EBP + 0x10) != '\0') {
      iVar2 = FUN_0059aadd(*(int **)(unaff_EBP + 8));
      if ((char)iVar2 != '\0') {
        if (DAT_007a6648 == 0) {
          this = operator_new(0x18);
          *(void **)(unaff_EBP + 0x10) = this;
          *(undefined1 *)(unaff_EBP + -4) = 1;
          if (this == (void *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3 = FUN_004f9600(this,0,0,0);
          }
          *(undefined1 *)(unaff_EBP + -4) = 0;
          DAT_007a6648 = FUN_004fb190((int)puVar3);
        }
        goto LAB_0059cb0b;
      }
    }
    *(char **)(unaff_EBP + 0x10) = s_missing_locale_facet_0060fbcc;
    FUN_005a7f13((void *)(unaff_EBP + -0x18),(undefined4 *)(unaff_EBP + 0x10));
    *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_005cc7d4;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x18,&DAT_005d7d68);
  }
LAB_0059cb0b:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


