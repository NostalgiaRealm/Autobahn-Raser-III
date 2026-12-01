
/* ==== TDatabase.set_DatabaseName @ 00482264 ==== 
 * signature: undefined __register TDatabase.set_DatabaseName(int * param_1, uint * param_2)
 * body: 00482264-004822a5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_DatabaseName(int *param_1,uint *param_2)

{
  bool bVar1;
  
  bVar1 = (*(byte *)(param_1 + 8) & 2) == 0;
  if (!bVar1) {
    FUN_00403e84(param_1 + 0x14,param_2);
    return;
  }
  FUN_004041bc((uint *)param_1[0x14],param_2);
  if (!bVar1) {
    FUN_004815a0((int)param_1);
    FUN_004824d8(param_1,(undefined *)param_2);
    FUN_00403e84(param_1 + 0x14,param_2);
  }
  return;
}


