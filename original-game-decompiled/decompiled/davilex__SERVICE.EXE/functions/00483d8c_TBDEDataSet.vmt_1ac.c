
/* ==== TBDEDataSet.vmt_1ac @ 00483d8c ==== 
 * signature: undefined TBDEDataSet.vmt_1ac(void)
 * body: 00483d8c-00483da9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1ac(int *param_1)

{
  TDataSet_vmt_1ac(param_1);
  if (*(char *)((int)param_1 + 0x8d) == '\x04') {
    FUN_00484224(param_1,'\0');
  }
  return;
}


