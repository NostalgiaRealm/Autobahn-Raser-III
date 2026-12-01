
/* ==== FUN_005a668b @ 005a668b ==== 
 * signature: undefined __stdcall FUN_005a668b(void)
 * body: 005a668b-005a6741
 */

void FUN_005a668b(void)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int unaff_EBP;
  
  FUN_005ab01c();
  uVar1 = DAT_007a89ac;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (uVar1 == 0) {
    DAT_007a88ac = DAT_007a88ac + 1;
    DAT_007a89ac = DAT_007a88ac;
    uVar1 = DAT_007a88ac;
  }
  iVar2 = FUN_0059aa9e(*(void **)(unaff_EBP + 8),uVar1,'\x01');
  if (iVar2 == 0) {
    if (*(char *)(unaff_EBP + 0x10) != '\0') {
      iVar2 = FUN_0059aadd(*(int **)(unaff_EBP + 8));
      if ((char)iVar2 != '\0') {
        if (DAT_007a89b0 == 0) {
          pvVar3 = operator_new(0x10);
          *(void **)(unaff_EBP + 0x10) = pvVar3;
          *(undefined1 *)(unaff_EBP + -4) = 1;
          if (pvVar3 == (void *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = FUN_005a6c8f();
          }
          *(undefined1 *)(unaff_EBP + -4) = 0;
          DAT_007a89b0 = FUN_005a6e1b((int)puVar4);
        }
        goto LAB_005a670e;
      }
    }
    *(char **)(unaff_EBP + 0x10) = s_missing_locale_facet_0060fbcc;
    FUN_005a7f13((void *)(unaff_EBP + -0x18),(undefined4 *)(unaff_EBP + 0x10));
    *(undefined ***)(unaff_EBP + -0x18) = &PTR_FUN_005cc7d4;
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x18,&DAT_005d7d68);
  }
LAB_005a670e:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


