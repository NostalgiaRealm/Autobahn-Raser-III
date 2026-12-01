
/* ==== TComboBox.get_ItemHeight @ 0042a764 ==== 
 * signature: undefined TComboBox.get_ItemHeight(void)
 * body: 0042a764-0042a787
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TComboBox_get_ItemHeight(int param_1)

{
  undefined4 uVar1;
  
  if ((byte)(*(char *)(param_1 + 0x1f6) - 3U) < 2) {
    return *(undefined4 *)(param_1 + 0x1f8);
  }
  uVar1 = FUN_0043250c(param_1,0x154,0,0);
  return uVar1;
}


