
/* ==== TFieldDef.set_Size @ 00468cfc ==== 
 * signature: undefined __register TFieldDef.set_Size(int param_1, undefined4 param_2)
 * body: 00468cfc-00468d47
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFieldDef_set_Size(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00468d80(param_1);
  if (((char)uVar1 == '\0') || (*(char *)(param_1 + 0x21) == '\x1b')) {
    *(undefined4 *)(param_1 + 0x1c) = param_2;
    FUN_00412ddc(param_1,'\0');
    iVar2 = FUN_00468c20(param_1);
    if (iVar2 != 0) {
      iVar3 = TFieldDef_get_Size(param_1);
      if (iVar3 != 0) {
        uVar1 = TFieldDef_get_Size(param_1);
        (**(code **)(iVar2 + 0x34))(iVar2,uVar1);
      }
    }
  }
  return;
}


