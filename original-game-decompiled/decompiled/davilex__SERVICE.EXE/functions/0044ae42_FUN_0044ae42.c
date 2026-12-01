
/* ==== FUN_0044ae42 @ 0044ae42 ==== 
 * signature: undefined FUN_0044ae42(void)
 * body: 0044ae42-0044aedb
 */

void FUN_0044ae42(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0044aee6;
  if (*(int *)(DAT_0050b7b4 + 0x3c) == *(int *)(unaff_EBP + -0x18)) {
    FUN_0044c028(DAT_0050b7b4,*(short *)(unaff_EBP + -0x12));
  }
  else {
    FUN_0044c028(DAT_0050b7b4,0);
  }
  FUN_00445014(*(undefined4 **)(unaff_EBP + -0xc));
  if ((*(int **)(DAT_0050b7b4 + 0x70))[2] < 1) {
    *(undefined4 *)(DAT_0050b7b4 + 0x6c) = 0;
  }
  else {
    iVar2 = FUN_00411ed4(*(int **)(DAT_0050b7b4 + 0x70));
    *(int *)(DAT_0050b7b4 + 0x6c) = iVar2;
    FUN_00412134(*(int **)(DAT_0050b7b4 + 0x70),iVar2);
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_00507988 = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2c0);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


