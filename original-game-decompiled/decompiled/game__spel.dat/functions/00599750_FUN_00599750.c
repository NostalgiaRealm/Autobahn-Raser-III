
/* ==== FUN_00599750 @ 00599750 ==== 
 * signature: undefined4 __stdcall FUN_00599750(void)
 * body: 00599750-005998b6
 */

undefined4 FUN_00599750(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  int unaff_EBP;
  bool bVar2;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  bVar2 = DAT_00621f4c < 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (bVar2) {
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a8788;
    DAT_00621f4c = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_00599ac3();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a8730;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_00599ac3();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a8818;
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_00599ac3();
    *(int **)(unaff_EBP + -0x14) = &DAT_007a86f0;
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_005999fc();
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a87e0;
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_005998de();
    iVar1 = DAT_007a86f0;
    *(int **)(unaff_EBP + -0x14) = &DAT_007a8678;
    *(undefined **)(&DAT_007a871c + *(int *)(iVar1 + 4)) = &DAT_007a87e0;
    *(undefined4 *)(unaff_EBP + -4) = 5;
    FUN_005998de();
    iVar1 = DAT_007a8678;
    *(int **)(unaff_EBP + -0x14) = &DAT_007a86b8;
    *(undefined **)(&DAT_007a86a4 + *(int *)(iVar1 + 4)) = &DAT_007a87e0;
    *(uint *)(&DAT_007a8684 + *(int *)(DAT_007a8678 + 4)) =
         *(uint *)(&DAT_007a8684 + *(int *)(DAT_007a8678 + 4)) | 2;
    *(undefined4 *)(unaff_EBP + -4) = 6;
    FUN_005998de();
    *(undefined **)(&DAT_007a86e4 + *(int *)(DAT_007a86b8 + 4)) = &DAT_007a87e0;
  }
  else {
    DAT_00621f4c = DAT_00621f4c + 1;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return *(undefined4 *)(unaff_EBP + -0x10);
}


