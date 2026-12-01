
/* ==== TDateProp.vmt_064 @ 004955b0 ==== 
 * signature: undefined TDateProp.vmt_064(void)
 * body: 004955b0-00495668
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateProp_vmt_064(int *param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  _union_2683 _Stack_18;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  _Stack_18._12_4_ = 0;
  _Stack_18._8_4_ = 0;
  _Stack_18.decVal.Hi32 = 0;
  _Stack_18._0_4_ = 0;
  puStack_20 = &UNK_00495669;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_1;
  piVar3 = (int *)FUN_004956a8((int)param_1);
  cVar1 = (**(code **)(*piVar3 + 0x18))();
  if (cVar1 == '\0') {
    (**(code **)(*piStack_8 + 0x68))();
  }
  else {
    iVar4 = FUN_004956a8((int)piStack_8);
    bVar2 = FUN_0048d630(iVar4);
    if (bVar2) {
      (**(code **)(*piStack_8 + 0x60))();
    }
    else {
      iVar4 = FUN_004956a8((int)piStack_8);
      uVar5 = (VARIANTARG *)(iVar4 + 8) == (VARIANTARG *)0x0;
      FUN_0040525c((VARIANTARG *)&_Stack_18.n2);
      FUN_00405514((VARIANTARG *)(iVar4 + 8),(VARIANTARG *)&_Stack_18.n2);
      if ((bool)uVar5) {
        FUN_0040ab40();
        FUN_0040525c((VARIANTARG *)&_Stack_18.n2);
        FUN_0048e020(piStack_8,(undefined4 *)&_Stack_18);
      }
      else {
        iVar4 = FUN_004956a8((int)piStack_8);
        FUN_0048e020(piStack_8,(undefined4 *)(iVar4 + 8));
      }
    }
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00495670;
  puStack_20 = (undefined *)0x495668;
  FUN_00405624((VARIANTARG *)&_Stack_18.n2);
  return;
}


