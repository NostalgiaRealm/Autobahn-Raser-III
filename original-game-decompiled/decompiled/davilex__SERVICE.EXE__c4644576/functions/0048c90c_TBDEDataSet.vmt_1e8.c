
/* ==== TBDEDataSet.vmt_1e8 @ 0048c90c ==== 
 * signature: undefined __register TBDEDataSet.vmt_1e8(int param_1)
 * body: 0048c90c-0048c951
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1e8(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x8d) == '\x02') {
    FUN_00473a14(param_1);
    uVar1 = thunk_FUN_0048169e(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar1);
    return;
  }
  FUN_00473a14(param_1);
  uVar1 = thunk_FUN_004816a4(*(undefined4 *)(param_1 + 0x168));
  FUN_00487318(uVar1);
  return;
}


