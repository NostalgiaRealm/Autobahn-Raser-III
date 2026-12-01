
/* ==== TTabSheet.get_PageIndex @ 0049c660 ==== 
 * signature: int __register TTabSheet.get_PageIndex(int param_1)
 * body: 0049c660-0049c67a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TTabSheet_get_PageIndex(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1f0) != 0) {
    iVar1 = FUN_00411f74(*(int *)(*(int *)(param_1 + 0x1f0) + 0x238),param_1);
    return iVar1;
  }
  return -1;
}


