
/* ==== TFieldDef.set_Size @ 0046397c ==== 
 * signature: undefined __register TFieldDef.set_Size(int param_1, undefined2 param_2)
 * body: 0046397c-004639ca
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFieldDef_set_Size(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_00463a04(param_1);
  if (((char)uVar1 == '\0') || (*(char *)(param_1 + 0x1f) == '\x1b')) {
    *(undefined2 *)(param_1 + 0x1c) = param_2;
    FUN_0041283c(param_1,'\0');
    iVar2 = FUN_0046389c(param_1);
    if (iVar2 != 0) {
      uVar3 = TFieldDef_get_Size(param_1);
      if ((short)uVar3 != 0) {
        uVar3 = TFieldDef_get_Size(param_1);
        (**(code **)(iVar2 + 0x34))(iVar2,uVar3 & 0xffff);
      }
    }
  }
  return;
}


