
/* ==== TComboBox.get_ItemHeight @ 0042b8e0 ==== 
 * signature: undefined TComboBox.get_ItemHeight(void)
 * body: 0042b8e0-0042b903
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TComboBox_get_ItemHeight(int param_1)

{
  undefined4 uVar1;
  
  if ((byte)(*(char *)(param_1 + 0x1fa) - 3U) < 2) {
    return *(undefined4 *)(param_1 + 0x1fc);
  }
  uVar1 = FUN_00433580(param_1,0x154,0,0);
  return uVar1;
}


