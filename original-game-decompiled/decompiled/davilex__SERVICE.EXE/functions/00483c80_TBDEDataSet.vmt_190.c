
/* ==== TBDEDataSet.vmt_190 @ 00483c80 ==== 
 * signature: undefined __register TBDEDataSet.vmt_190(int param_1)
 * body: 00483c80-00483cc5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_190(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x8d) == '\x02') {
    FUN_0046bc34(param_1);
    uVar1 = thunk_FUN_00476d82(*(undefined4 *)(param_1 + 0x14c));
    FUN_0047edf8(uVar1);
    return;
  }
  FUN_0046bc34(param_1);
  uVar1 = thunk_FUN_00476d88(*(undefined4 *)(param_1 + 0x14c));
  FUN_0047edf8(uVar1);
  return;
}


