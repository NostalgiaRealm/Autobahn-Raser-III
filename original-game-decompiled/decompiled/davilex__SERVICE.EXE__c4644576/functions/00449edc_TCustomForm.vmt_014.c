
/* ==== TCustomForm.vmt_014 @ 00449edc ==== 
 * signature: undefined TCustomForm.vmt_014(void)
 * body: 00449edc-0044a0db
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
  
  pcStack_14 = (code *)0x449eef;
  FUN_00435184((int)param_1);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  bVar2 = false;
  *(byte *)(param_1 + 0x87) = DAT_005254d1 ^ 1;
  pcStack_14 = (code *)&stack0xfffffffc;
  TWinControl_vmt_014(param_1,param_2);
  if ((param_1[0x91] != 0) && (0 < param_1[0x96])) {
    if (((*(byte *)(param_1 + 0x22) & 0x10) != 0) &&
       (param_1[0x91] != *(int *)(DAT_005257d8 + 0x34))) {
      iVar3 = param_1[0x91];
      iVar4 = *(int *)(DAT_005257d8 + 0x34);
      piVar1 = (int *)param_1[0x16];
      nNumber = TFont_get_Height((int)piVar1);
      iVar3 = MulDiv(nNumber,iVar4,iVar3);
      TFont_set_Height(piVar1,iVar3);
    }
    param_1[0x91] = *(int *)(DAT_005257d8 + 0x34);
    iVar3 = FUN_0044a20c((int)param_1);
    if (iVar3 != param_1[0x96]) {
      bVar2 = true;
      FUN_00449464((int)param_1,iVar3,param_1[0x96]);
      FUN_00438204((int)param_1,iVar3,param_1[0x96]);
      if ((*(byte *)(param_1 + 0x22) & 4) != 0) {
        iVar4 = MulDiv(param_1[0x94],iVar3,param_1[0x96]);
        param_1[0x94] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x22) & 8) != 0) {
        iVar3 = MulDiv(param_1[0x95],iVar3,param_1[0x96]);
        param_1[0x95] = iVar3;
      }
    }
  }
  if (0 < param_1[0x94]) {
    FUN_00432028(param_1,param_1[0x94]);
  }
  if (0 < param_1[0x95]) {
    FUN_0043206c(param_1,param_1[0x95]);
  }
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (!bVar2) {
    FUN_00449464((int)param_1,1,1);
    FUN_00438204((int)param_1,1,1);
  }
  FUN_00433580((int)param_1,0xb03d,0,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0044a0e3;
  pcStack_18 = (code *)0x44a0db;
  FUN_0043518c((int)param_1);
  return;
}


