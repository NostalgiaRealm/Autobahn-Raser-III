
/* ==== FUN_005991f1 @ 005991f1 ==== 
 * signature: undefined4 __stdcall FUN_005991f1(void)
 * body: 005991f1-0059934e
 */

undefined4 FUN_005991f1(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  bool bVar3;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x10) = extraout_ECX;
  bVar3 = DAT_00621df0 < 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  if (bVar3) {
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a85e8;
    DAT_00621df0 = 1;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    FUN_004f2ed0(&DAT_007a85e8,0x622988);
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a84c0;
    *(undefined4 *)(unaff_EBP + -4) = 1;
    FUN_004f2ed0(&DAT_007a84c0,0x6229a8);
    *(int **)(unaff_EBP + -0x14) = &DAT_007a85a8;
    *(undefined4 *)(unaff_EBP + -4) = 2;
    FUN_004f1f60(&DAT_007a85a8,&DAT_007a85e8,'\x01',1);
    *(undefined4 **)(unaff_EBP + -0x14) = &DAT_007a8518;
    *(undefined4 *)(unaff_EBP + -4) = 3;
    FUN_00599376();
    iVar2 = DAT_007a85a8;
    *(undefined **)(unaff_EBP + -0x14) = &DAT_007a8550;
    *(undefined4 **)(&DAT_007a85d4 + *(int *)(iVar2 + 4)) = &DAT_007a8518;
    *(undefined4 *)(unaff_EBP + -4) = 4;
    FUN_004f2ed0(&DAT_007a8550,0x6229c8);
    *(int **)(unaff_EBP + -0x14) = &DAT_007a8640;
    *(undefined4 *)(unaff_EBP + -4) = 5;
    FUN_00599376();
    iVar2 = DAT_007a8640;
    *(int **)(unaff_EBP + -0x14) = &DAT_007a8488;
    *(undefined4 **)(&DAT_007a866c + *(int *)(iVar2 + 4)) = &DAT_007a8518;
    *(uint *)(&DAT_007a864c + *(int *)(DAT_007a8640 + 4)) =
         *(uint *)(&DAT_007a864c + *(int *)(DAT_007a8640 + 4)) | 2;
    *(undefined4 *)(unaff_EBP + -4) = 6;
    FUN_00599376();
    *(undefined4 **)(&DAT_007a84b4 + *(int *)(DAT_007a8488 + 4)) = &DAT_007a8518;
  }
  else {
    DAT_00621df0 = DAT_00621df0 + 1;
  }
  uVar1 = *(undefined4 *)(unaff_EBP + -0x10);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar1;
}


