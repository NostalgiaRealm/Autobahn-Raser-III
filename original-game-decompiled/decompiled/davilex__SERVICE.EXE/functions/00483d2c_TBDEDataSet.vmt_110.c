
/* ==== TBDEDataSet.vmt_110 @ 00483d2c ==== 
 * signature: undefined __register TBDEDataSet.vmt_110(int param_1)
 * body: 00483d2c-00483d69
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_110(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x78) != 0) && (*(char *)(*(int *)(param_1 + 0x78) + 0x30) == '\x1c')) {
    FUN_0046bc34(param_1);
    uVar1 = thunk_FUN_00476c82(*(undefined4 *)(param_1 + 0x14c));
    FUN_0047edf8(uVar1);
    return;
  }
  uVar1 = thunk_FUN_00476c8e(*(undefined4 *)(param_1 + 0x14c));
  FUN_0047edf8(uVar1);
  return;
}


