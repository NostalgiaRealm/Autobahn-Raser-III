
/* ==== TDataSet.vmt_08c @ 00471d70 ==== 
 * signature: undefined __register TDataSet.vmt_08c(int * param_1)
 * body: 00471d70-00471ddd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_08c(int *param_1)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar1 = TBDEDataSet_get_Active((int)param_1);
  if ((char)uVar1 != '\0') {
    if ((*(ushort *)(param_1 + 8) & 0x50) == 0) {
      FUN_004065fc((undefined4 *)PTR_PTR_005246dc,(int *)&local_8);
      FUN_004681ec(local_8,(int)param_1);
    }
    else {
      FUN_00471d64(param_1);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00471de5;
  pcStack_14 = (code *)0x471ddd;
  FUN_00403ed8((int *)&local_8);
  return;
}


