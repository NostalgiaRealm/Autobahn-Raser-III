
/* ==== FUN_00488148 @ 00488148 ==== 
 * signature: undefined FUN_00488148(void)
 * body: 00488148-004881dd
 */

void FUN_00488148(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4;
  
  if (*(char *)(unaff_EBP + -0x29) != '\0') {
    *(undefined1 *)(unaff_EBP + -0x29) = 0;
  }
  iVar1 = FUN_0040a15c((char *)(unaff_EBP + -0x48),"STANDARD");
  if (iVar1 == 0) {
    uStack_4 = *(undefined4 *)(unaff_EBP + -8);
    FUN_00404108((int *)(unaff_EBP + -0x194),(char *)(unaff_EBP + -0x28),0x20);
    FUN_0048826c(*(int *)(unaff_EBP + -4),"\\DATABASES\\%s\\DB INFO",
                 *(undefined4 *)(unaff_EBP + -0x194));
    FUN_004141fc(*(int **)(unaff_EBP + -8),&DAT_00488244,0);
  }
  else {
    uStack_4 = *(undefined4 *)(unaff_EBP + -8);
    FUN_00404108((int *)(unaff_EBP + -0x198),(char *)(unaff_EBP + -0x28),0x20);
    FUN_0048826c(*(int *)(unaff_EBP + -4),"\\DATABASES\\%s\\DB OPEN",
                 *(undefined4 *)(unaff_EBP + -0x198));
  }
  *in_FS_OFFSET = uStack_4;
  FUN_00413768(*(int **)(unaff_EBP + -8));
  return;
}


