
/* ==== TBDEDataSet.vmt_168 @ 0048c9b8 ==== 
 * signature: undefined __register TBDEDataSet.vmt_168(int param_1)
 * body: 0048c9b8-0048c9f5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_168(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x78) != 0) && (*(char *)(*(int *)(param_1 + 0x78) + 0x34) == '\x1c')) {
    FUN_00473a14(param_1);
    uVar1 = thunk_FUN_0048159e(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar1);
    return;
  }
  uVar1 = thunk_FUN_004815aa(*(undefined4 *)(param_1 + 0x168));
  FUN_00487318(uVar1);
  return;
}


