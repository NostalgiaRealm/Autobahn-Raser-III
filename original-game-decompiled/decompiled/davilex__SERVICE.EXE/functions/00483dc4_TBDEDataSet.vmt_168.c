
/* ==== TBDEDataSet.vmt_168 @ 00483dc4 ==== 
 * signature: undefined TBDEDataSet.vmt_168(void)
 * body: 00483dc4-00483df9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_168(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 != '\0') {
    uVar1 = thunk_FUN_00476a65(*(undefined4 *)(param_1 + 0x14c));
    FUN_0047edf8(uVar1);
    return;
  }
  uVar1 = thunk_FUN_00476d88(*(undefined4 *)(param_1 + 0x14c));
  FUN_0047edf8(uVar1);
  return;
}


