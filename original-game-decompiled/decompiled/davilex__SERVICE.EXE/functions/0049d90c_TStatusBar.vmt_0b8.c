
/* ==== TStatusBar.vmt_0b8 @ 0049d90c ==== 
 * signature: undefined TStatusBar.vmt_0b8(void)
 * body: 0049d90c-0049d92e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TStatusBar_vmt_0b8(int param_1)

{
  if (*(short *)(param_1 + 0x206) != 0) {
    (**(code **)(param_1 + 0x204))(*(undefined4 *)(param_1 + 0x208),param_1);
    return 1;
  }
  return 0;
}


