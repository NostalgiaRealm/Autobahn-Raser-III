
/* ==== TBDEDataSet.vmt_204 @ 0048cb58 ==== 
 * signature: undefined TBDEDataSet.vmt_204(void)
 * body: 0048cb58-0048cba4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TBDEDataSet_vmt_204(int param_1)

{
  short sVar1;
  
  if (*(int *)(param_1 + 0x168) != 0) {
    FUN_00473a84(param_1);
    sVar1 = thunk_FUN_00481421(*(undefined4 *)(param_1 + 0x168));
    if ((sVar1 == 0) && (sVar1 = thunk_FUN_004816b6(*(undefined4 *)(param_1 + 0x168)), sVar1 == 0))
    {
      return 1;
    }
  }
  return 0;
}


