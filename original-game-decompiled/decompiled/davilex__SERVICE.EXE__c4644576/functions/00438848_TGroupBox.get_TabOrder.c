
/* ==== TGroupBox.get_TabOrder @ 00438848 ==== 
 * signature: int __register TGroupBox.get_TabOrder(int param_1)
 * body: 00438848-00438868
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TGroupBox_get_TabOrder(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_0041261c(*(int *)(*(int *)(param_1 + 0x24) + 0x16c),param_1);
    return iVar1;
  }
  return -1;
}


