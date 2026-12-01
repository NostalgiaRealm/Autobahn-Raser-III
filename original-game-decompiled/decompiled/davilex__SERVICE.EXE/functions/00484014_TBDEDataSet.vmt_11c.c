
/* ==== TBDEDataSet.vmt_11c @ 00484014 ==== 
 * signature: undefined TBDEDataSet.vmt_11c(void)
 * body: 00484014-004840c3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_11c(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  
  if (param_1[0x77] < param_1[0x78] + -1) {
    param_1[0x77] = param_1[0x77] + 1;
  }
  else if (param_1[0x78] < param_1[0x76]) {
    FUN_0046bf10(param_1);
  }
  else {
    uVar1 = thunk_FUN_00476cff(param_1[0x53]);
    sVar3 = (short)uVar1;
    if ((sVar3 != 0) && (sVar3 != 0x2202)) {
      FUN_0047edf8(uVar1);
    }
    if ((param_1[0x78] == 0) && (sVar3 == 0x2202)) {
      FUN_0046bf10(param_1);
    }
    param_1[0x79] = param_1[0x79] + param_1[0x78];
    param_1[0x77] = 0;
  }
  if (0 < param_1[0x17]) {
    uVar2 = FUN_0046bc40((int)param_1);
    (**(code **)(*param_1 + 200))(param_1,uVar2);
  }
  (**(code **)(*param_1 + 0x5c))(param_1,3,0xffffffff);
  return;
}


