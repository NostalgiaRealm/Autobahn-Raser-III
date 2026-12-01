
/* ==== TEdit.get_TabOrder @ 00437400 ==== 
 * signature: int __register TEdit.get_TabOrder(int param_1)
 * body: 00437400-00437420
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TEdit_get_TabOrder(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_00411f74(*(int *)(*(int *)(param_1 + 0x24) + 0x170),param_1);
    return iVar1;
  }
  return -1;
}


