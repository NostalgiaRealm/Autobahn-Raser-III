
/* ==== TCustomForm.vmt_014 @ 004472c4 ==== 
 * signature: undefined TCustomForm.vmt_014(void)
 * body: 004472c4-004474c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_014(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int nNumber;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x4472d7;
  FUN_00433f0c((int)param_1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  bVar2 = false;
  *(byte *)(param_1 + 0x85) = *PTR_DAT_0050a950 ^ 1;
  pcStack_14 = (code *)&stack0xfffffffc;
  TWinControl_vmt_014(param_1,param_2);
  if ((param_1[0x8f] != 0) && (0 < param_1[0x94])) {
    if (((*(byte *)(param_1 + 0x21) & 0x10) != 0) &&
       (param_1[0x8f] != *(int *)(DAT_0050b7b4 + 0x34))) {
      iVar3 = param_1[0x8f];
      iVar4 = *(int *)(DAT_0050b7b4 + 0x34);
      piVar1 = (int *)param_1[0x16];
      nNumber = TFont_get_Height((int)piVar1);
      iVar3 = MulDiv(nNumber,iVar4,iVar3);
      TFont_set_Height(piVar1,iVar3);
    }
    param_1[0x8f] = *(int *)(DAT_0050b7b4 + 0x34);
    iVar3 = FUN_004475f4((int)param_1);
    if (iVar3 != param_1[0x94]) {
      bVar2 = true;
      FUN_00446918((int)param_1,iVar3,param_1[0x94]);
      FUN_00436d40((int)param_1,iVar3,param_1[0x94]);
      if ((*(byte *)(param_1 + 0x21) & 4) != 0) {
        iVar4 = MulDiv(param_1[0x92],iVar3,param_1[0x94]);
        param_1[0x92] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x21) & 8) != 0) {
        iVar3 = MulDiv(param_1[0x93],iVar3,param_1[0x94]);
        param_1[0x93] = iVar3;
      }
    }
  }
  if (0 < param_1[0x92]) {
    FUN_00430f40(param_1,param_1[0x92]);
  }
  if (0 < param_1[0x93]) {
    FUN_00430f84(param_1,param_1[0x93]);
  }
  *(undefined1 *)(param_1 + 0x21) = 0;
  if (!bVar2) {
    FUN_00446918((int)param_1,1,1);
    FUN_00436d40((int)param_1,1,1);
  }
  FUN_0043250c((int)param_1,0xb03d,0,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004474cd;
  pcStack_18 = (code *)0x4474c5;
  FUN_00433f14(param_1);
  return;
}


