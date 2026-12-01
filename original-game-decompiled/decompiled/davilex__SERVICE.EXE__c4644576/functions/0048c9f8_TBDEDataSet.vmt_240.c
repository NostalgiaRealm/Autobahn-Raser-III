
/* ==== TBDEDataSet.vmt_240 @ 0048c9f8 ==== 
 * signature: undefined TBDEDataSet.vmt_240(void)
 * body: 0048c9f8-0048ca15
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_240(int *param_1)

{
  TDataSet_vmt_240(param_1);
  if (*(char *)((int)param_1 + 0x8d) == '\x04') {
    FUN_0048cf50(param_1,'\x01');
  }
  return;
}


