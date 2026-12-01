
/* ==== TDataSet.vmt_12c @ 00472138 ==== 
 * signature: undefined TDataSet.vmt_12c(void)
 * body: 00472138-00472143
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSet_vmt_12c(undefined4 param_1,byte param_2)

{
  return *(undefined4 *)(&DAT_00520cec + (uint)param_2 * 4);
}


