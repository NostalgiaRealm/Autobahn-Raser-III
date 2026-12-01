
/* ==== TDatabase.set_DatabaseName @ 0048ae58 ==== 
 * signature: undefined __register TDatabase.set_DatabaseName(int * param_1, uint * param_2)
 * body: 0048ae58-0048aea2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_DatabaseName(int *param_1,uint *param_2)

{
  bool bVar1;
  
  bVar1 = (*(byte *)(param_1 + 8) & 2) == 0;
  if (!bVar1) {
    FUN_00403f2c(param_1 + 0x22,param_2);
    return;
  }
  FUN_00404284((uint *)param_1[0x22],param_2);
  if (!bVar1) {
    FUN_0048a110(param_1);
    FUN_0048b15c(param_1,(undefined *)param_2);
    FUN_00403f2c(param_1 + 0x22,param_2);
  }
  return;
}


