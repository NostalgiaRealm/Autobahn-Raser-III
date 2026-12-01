
/* ==== TBDEDataSet.vmt_1a8 @ 00483ecc ==== 
 * signature: undefined TBDEDataSet.vmt_1a8(void)
 * body: 00483ecc-00483f18
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TBDEDataSet_vmt_1a8(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_0046bca0(param_1);
    sVar1 = thunk_FUN_00476b05(*(undefined4 *)(param_1 + 0x14c));
    if ((sVar1 == 0) && (sVar1 = thunk_FUN_00476d9a(*(undefined4 *)(param_1 + 0x14c)), sVar1 == 0))
    {
      return 1;
    }
  }
  return 0;
}


