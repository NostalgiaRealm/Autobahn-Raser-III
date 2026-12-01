
/* ==== FUN_0047fb62 @ 0047fb62 ==== 
 * signature: undefined FUN_0047fb62(void)
 * body: 0047fb62-0047fbf7
 */

void FUN_0047fb62(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4;
  
  if (*(char *)(unaff_EBP + -0x29) != '\0') {
    *(undefined1 *)(unaff_EBP + -0x29) = 0;
  }
  iVar1 = FUN_00409c78((char *)(unaff_EBP + -0x48),"STANDARD");
  if (iVar1 == 0) {
    uStack_4 = *(undefined4 *)(unaff_EBP + -8);
    FUN_0040405c((int *)(unaff_EBP + -0x194),(char *)(unaff_EBP + -0x28),0x20);
    FUN_0047fc80(*(int *)(unaff_EBP + -4),(byte *)"\\DATABASES\\%s\\DB INFO",
                 *(undefined4 *)(unaff_EBP + -0x194));
    FUN_00413c3c(*(int **)(unaff_EBP + -8),&DAT_0047fc58,0);
  }
  else {
    uStack_4 = *(undefined4 *)(unaff_EBP + -8);
    FUN_0040405c((int *)(unaff_EBP + -0x194),(char *)(unaff_EBP + -0x28),0x20);
    FUN_0047fc80(*(int *)(unaff_EBP + -4),(byte *)"\\DATABASES\\%s\\DB OPEN",
                 *(undefined4 *)(unaff_EBP + -0x194));
  }
  *in_FS_OFFSET = uStack_4;
  FUN_00413234(*(int **)(unaff_EBP + -8));
  return;
}


