
/* ==== TStatusBar.vmt_0b4 @ 004a60d8 ==== 
 * signature: undefined TStatusBar.vmt_0b4(void)
 * body: 004a60d8-004a60fa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStatusBar_vmt_0b4(int param_1)

{
  if (*(short *)(param_1 + 0x20a) != 0) {
    (**(code **)(param_1 + 0x208))(*(undefined4 *)(param_1 + 0x20c),param_1);
    return 1;
  }
  return 0;
}


