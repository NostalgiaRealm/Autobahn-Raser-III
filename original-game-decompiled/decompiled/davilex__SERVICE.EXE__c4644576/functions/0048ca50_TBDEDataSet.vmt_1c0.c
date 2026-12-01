
/* ==== TBDEDataSet.vmt_1c0 @ 0048ca50 ==== 
 * signature: undefined TBDEDataSet.vmt_1c0(void)
 * body: 0048ca50-0048ca85
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1c0(int param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 != '\0') {
    uVar1 = thunk_FUN_00481381(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar1);
    return;
  }
  uVar1 = thunk_FUN_004816a4(*(undefined4 *)(param_1 + 0x168));
  FUN_00487318(uVar1);
  return;
}


