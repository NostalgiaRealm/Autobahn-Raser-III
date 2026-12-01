
/* ==== TDatabase.set_SessionName @ 0048243c ==== 
 * signature: undefined __register TDatabase.set_SessionName(int * param_1, uint * param_2)
 * body: 0048243c-0048247d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_SessionName(int *param_1,uint *param_2)

{
  undefined1 uVar1;
  
  uVar1 = (*(byte *)(param_1 + 8) & 2) == 0;
  if (!(bool)uVar1) {
    FUN_00403e84(param_1 + 0x13,param_2);
    return;
  }
  FUN_004815a0((int)param_1);
  FUN_004041bc((uint *)param_1[0x13],param_2);
  if (!(bool)uVar1) {
    FUN_00403e84(param_1 + 0x13,param_2);
    FUN_00481660(param_1,'\0');
  }
  return;
}


