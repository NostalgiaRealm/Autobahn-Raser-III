
/* ==== TDatabase.set_SessionName @ 0048b038 ==== 
 * signature: undefined __register TDatabase.set_SessionName(int * param_1, uint * param_2)
 * body: 0048b038-0048b082
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDatabase_set_SessionName(int *param_1,uint *param_2)

{
  undefined1 uVar1;
  
  uVar1 = (*(byte *)(param_1 + 8) & 2) == 0;
  if (!(bool)uVar1) {
    FUN_00403f2c(param_1 + 0x21,param_2);
    return;
  }
  FUN_0048a110(param_1);
  FUN_00404284((uint *)param_1[0x21],param_2);
  if (!(bool)uVar1) {
    FUN_00403f2c(param_1 + 0x21,param_2);
    FUN_0048a1d4(param_1,'\0');
  }
  return;
}


