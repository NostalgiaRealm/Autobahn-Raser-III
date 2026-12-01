
/* ==== TDateProp.vmt_064 @ 004bbe6c ==== 
 * signature: undefined TDateProp.vmt_064(void)
 * body: 004bbe6c-004bbf35
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_064(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar6;
  VARIANTARG VStack_28;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 uStack_10;
  int *piStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  uStack_10 = 4;
  do {
    uStack_10 = uStack_10 + -1;
  } while (uStack_10 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  VStack_28.n1._12_4_ = *in_FS_OFFSET;
  *in_FS_OFFSET = (undefined1 *)((int)&VStack_28.n1 + 0xc);
  VStack_28.n1._8_4_ = 0x4bbe95;
  piStack_8 = param_1;
  piVar4 = (int *)FUN_004bbf78((int)param_1);
  VStack_28.n1._8_4_ = 0x4bbe9a;
  cVar2 = (**(code **)(*piVar4 + 0x18))();
  if (cVar2 == '\0') {
    VStack_28.n1._8_4_ = 0x4bbea6;
    (**(code **)(*piStack_8 + 0x68))();
  }
  else {
    VStack_28.n1._8_4_ = 0x4bbeb0;
    iVar5 = FUN_004bbf78((int)piStack_8);
    VStack_28.n1._8_4_ = 0x4bbeb5;
    bVar3 = FUN_00497588(iVar5);
    if (bVar3) {
      VStack_28.n1._8_4_ = 0x4bbec1;
      (**(code **)(*piStack_8 + 0x60))();
    }
    else {
      VStack_28.n1._8_4_ = 0x4bbecb;
      iVar5 = FUN_004bbf78((int)piStack_8);
      VStack_28.n1._8_4_ = iVar5 + 8;
      uVar6 = (VARIANTARG *)VStack_28.n1._8_4_ == (VARIANTARG *)0x0;
      VStack_28.n1.decVal.Hi32 = 0x4bbedd;
      FUN_004053b0((VARIANTARG *)&pcStack_18);
      uVar1 = VStack_28.n1._8_4_;
      VStack_28.n1._8_4_ = 0x4bbee6;
      FUN_0040564c((VARIANTARG *)uVar1,(VARIANTARG *)&pcStack_18);
      if ((bool)uVar6) {
        VStack_28.n1._8_4_ = 0x4bbeed;
        FUN_0040afe4();
        VStack_28.n1._8_4_ = 0x4bbef5;
        FUN_004053b0(&VStack_28);
        VStack_28.n1._8_4_ = 0x4bbf00;
        FUN_00497fb0(piStack_8,(undefined4 *)&VStack_28);
      }
      else {
        VStack_28.n1._8_4_ = 0x4bbf0a;
        iVar5 = FUN_004bbf78((int)piStack_8);
        VStack_28.n1._8_4_ = 0x4bbf15;
        FUN_00497fb0(piStack_8,(undefined4 *)(iVar5 + 8));
      }
    }
  }
  *in_FS_OFFSET = VStack_28.n1._12_4_;
  pcStack_14 = FUN_004bbf3d;
  pcStack_18 = (code *)0x4bbf35;
  FUN_00404910(&VStack_28,&DAT_0040111c,2);
  return;
}


