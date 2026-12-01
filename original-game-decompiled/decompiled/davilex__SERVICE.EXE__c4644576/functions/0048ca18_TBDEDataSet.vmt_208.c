
/* ==== TBDEDataSet.vmt_208 @ 0048ca18 ==== 
 * signature: undefined TBDEDataSet.vmt_208(void)
 * body: 0048ca18-0048ca35
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_208(int *param_1)

{
  TDataSet_vmt_208(param_1);
  if (*(char *)((int)param_1 + 0x8d) == '\x04') {
    FUN_0048cf50(param_1,'\0');
  }
  return;
}


