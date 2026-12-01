
/* ==== TBDEDataSet.vmt_1d8 @ 00483cf4 ==== 
 * signature: undefined TBDEDataSet.vmt_1d8(void)
 * body: 00483cf4-00483d0b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_1d8(int param_1)

{
  if ((*(char *)(param_1 + 0x1c0) == '\x01') && (*(char *)(param_1 + 0x98) == '\0')) {
    return 1;
  }
  return 0;
}


