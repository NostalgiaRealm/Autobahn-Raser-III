
/* ==== TBDEDataSet.vmt_1e4 @ 00483d6c ==== 
 * signature: undefined TBDEDataSet.vmt_1e4(void)
 * body: 00483d6c-00483d89
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1e4(int *param_1)

{
  TDataSet_vmt_1e4(param_1);
  if (*(char *)((int)param_1 + 0x8d) == '\x04') {
    FUN_00484224(param_1,'\x01');
  }
  return;
}


