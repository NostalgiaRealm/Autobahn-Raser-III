
/* ==== TBDEDataSet.vmt_140 @ 00484854 ==== 
 * signature: undefined TBDEDataSet.vmt_140(void)
 * body: 00484854-004848de
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_140(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  
  bVar1 = TBDEDataSet_get_Active((int)param_1);
  if (bVar1) {
    FUN_0046c644(param_1);
    bVar1 = *(short *)((int)param_1 + 0x146) != 0;
    uVar4 = CONCAT31((int3)((uint)extraout_EDX_00 >> 8),bVar1);
    uVar3 = CONCAT31((int3)((uint)extraout_ECX_00 >> 8),param_4._2_2_ != 0);
    if (bVar1 != (param_4._2_2_ != 0)) {
      if (param_4._2_2_ == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0048450c((int)param_1);
      }
      FUN_004846c4(param_1,param_1 + 0x5b,iVar2);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
    TDataSet_vmt_140((int)param_1,uVar4,uVar3,param_4,param_5);
    if ((char)param_1[0x26] != '\0') {
      FUN_0046be84(param_1);
    }
  }
  else {
    TDataSet_vmt_140((int)param_1,extraout_EDX,extraout_ECX,param_4,param_5);
  }
  return;
}


