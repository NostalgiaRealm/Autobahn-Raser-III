
/* ==== TDataSet.vmt_044 @ 0046a5d0 ==== 
 * signature: undefined __register TDataSet.vmt_044(int * param_1)
 * body: 0046a5d0-0046a639
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_044(int *param_1)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  bVar1 = TBDEDataSet_get_Active((int)param_1);
  if (bVar1) {
    if ((*(byte *)(param_1 + 8) & 0x50) == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050aa4c,(int *)&local_8);
      FUN_004632bc(local_8,(int)param_1);
    }
    else {
      FUN_0046a5c4(param_1);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0046a641;
  pcStack_14 = (code *)0x46a639;
  FUN_00403e30((int *)&local_8);
  return;
}


