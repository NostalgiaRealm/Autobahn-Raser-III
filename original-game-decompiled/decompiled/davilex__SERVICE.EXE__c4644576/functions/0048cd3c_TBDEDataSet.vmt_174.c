
/* ==== TBDEDataSet.vmt_174 @ 0048cd3c ==== 
 * signature: undefined __register TBDEDataSet.vmt_174(int * param_1)
 * body: 0048cd3c-0048cdee
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_174(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  short sVar3;
  
  if (param_1[0x7e] < param_1[0x7f] + -1) {
    param_1[0x7e] = param_1[0x7e] + 1;
  }
  else if (param_1[0x7f] < param_1[0x7d]) {
    FUN_00473d04(param_1);
  }
  else {
    uVar1 = thunk_FUN_0048161b(param_1[0x5a]);
    sVar3 = (short)uVar1;
    if ((sVar3 != 0) && (sVar3 != 0x2202)) {
      FUN_00487318(uVar1);
    }
    if ((param_1[0x7f] == 0) && (sVar3 == 0x2202)) {
      FUN_00473d04(param_1);
    }
    param_1[0x80] = param_1[0x80] + param_1[0x7f];
    param_1[0x7e] = 0;
  }
  if (0 < param_1[0x17]) {
    uVar2 = FUN_00473a20((int)param_1);
    (**(code **)(*param_1 + 0x120))(param_1,uVar2);
  }
  (**(code **)(*param_1 + 0xac))(param_1,3,0xffffffff);
  return;
}


