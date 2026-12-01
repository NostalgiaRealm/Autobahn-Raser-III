
/* ==== TBDEDataSet.vmt_198 @ 0048d5a0 ==== 
 * signature: undefined TBDEDataSet.vmt_198(void)
 * body: 0048d5a0-0048d62a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_198(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                        undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  bool bVar5;
  
  uVar1 = TBDEDataSet_get_Active((int)param_1);
  if ((char)uVar1 == '\0') {
    TDataSet_vmt_198((int)param_1,extraout_EDX,extraout_ECX,param_4,param_5);
  }
  else {
    FUN_00474458(param_1);
    bVar5 = *(short *)((int)param_1 + 0x15a) != 0;
    uVar4 = CONCAT31((int3)((uint)extraout_EDX_00 >> 8),bVar5);
    uVar3 = CONCAT31((int3)((uint)extraout_ECX_00 >> 8),param_4._2_2_ != 0);
    if (bVar5 != (param_4._2_2_ != 0)) {
      if (param_4._2_2_ == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0048d244((int)param_1);
      }
      FUN_0048d410(param_1,param_1 + 0x62,iVar2);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
    TDataSet_vmt_198((int)param_1,uVar4,uVar3,param_4,param_5);
    if ((char)param_1[0x26] != '\0') {
      FUN_00473c70(param_1);
    }
  }
  return;
}


