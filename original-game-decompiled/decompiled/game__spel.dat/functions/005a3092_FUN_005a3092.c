
/* ==== FUN_005a3092 @ 005a3092 ==== 
 * signature: undefined __stdcall FUN_005a3092(void)
 * body: 005a3092-005a3162
 */

void FUN_005a3092(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  FUN_005ab01c();
  uVar1 = DAT_007a8904;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (uVar1 == 0) {
    DAT_007a88ac = DAT_007a88ac + 1;
    DAT_007a8904 = DAT_007a88ac;
    uVar1 = DAT_007a88ac;
  }
  iVar2 = FUN_0059aa9e(*(void **)(unaff_EBP + 8),uVar1,'\x01');
  if (iVar2 == 0) {
    if (*(char *)(unaff_EBP + 0x10) != '\0') {
      iVar2 = FUN_0059aadd(*(int **)(unaff_EBP + 8));
      if ((char)iVar2 != '\0') {
        if (DAT_007a8930 == 0) {
          puVar3 = operator_new(8);
          *(undefined4 **)(unaff_EBP + 0x10) = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            puVar3[1] = 0;
            *(undefined1 *)(unaff_EBP + -4) = 2;
            *puVar3 = &PTR_FUN_005cc990;
            FUN_0059b8b0();
            FUN_0059b9e0();
          }
          *(undefined1 *)(unaff_EBP + -4) = 0;
          DAT_007a8930 = FUN_005a3e03((int)puVar3);
        }
        goto LAB_005a312f;
      }
    }
    *(char **)(unaff_EBP + 0x10) = s_missing_locale_facet_0060fbcc;
    FUN_005a7f13((void *)(unaff_EBP + -0x18),(undefined4 *)(unaff_EBP + 0x10));
    *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_005cc7d4;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x18,&DAT_005d7d68);
  }
LAB_005a312f:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


