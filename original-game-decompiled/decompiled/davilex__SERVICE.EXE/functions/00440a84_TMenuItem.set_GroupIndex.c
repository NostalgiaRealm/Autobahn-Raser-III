
/* ==== TMenuItem.set_GroupIndex @ 00440a84 ==== 
 * signature: undefined __register TMenuItem.set_GroupIndex(int param_1, byte param_2)
 * body: 00440a84-00440ac4
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_GroupIndex(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != *(byte *)(param_1 + 0x31)) {
    iVar1 = *(int *)(param_1 + 0x58);
    if (iVar1 != 0) {
      iVar2 = FUN_00440e40(iVar1,param_1);
      FUN_0043fdb0(iVar1,iVar2,param_2);
    }
    *(byte *)(param_1 + 0x31) = param_2;
    if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x2f) != '\0')) {
      FUN_00440970(param_1);
    }
  }
  return;
}


