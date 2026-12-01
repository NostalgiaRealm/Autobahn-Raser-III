
/* ==== TBDEDataSet.vmt_15c @ 00483e2c ==== 
 * signature: undefined TBDEDataSet.vmt_15c(void)
 * body: 00483e2c-00483e38
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined2 TBDEDataSet_vmt_15c(int param_1,int param_2)

{
  return CONCAT11((char)(*(ushort *)(param_1 + 0x1d0) >> 8),
                  *(undefined1 *)(param_2 + (uint)*(ushort *)(param_1 + 0x1d0) + 5));
}


