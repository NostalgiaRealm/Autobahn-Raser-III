
/* ==== TScrollingWinControl.vmt_0b8 @ 004464fc ==== 
 * signature: undefined TScrollingWinControl.vmt_0b8(void)
 * body: 004464fc-00446519
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TScrollingWinControl_vmt_0b8(int param_1)

{
  if ((*(char *)(param_1 + 0x4c) == '\0') &&
     ((*(char *)(param_1 + 0x138) == '\0' || (*(char *)(param_1 + 0x180) == '\0')))) {
    return 1;
  }
  return 0;
}


