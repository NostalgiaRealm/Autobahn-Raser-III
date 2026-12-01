
/* ==== TControl.vmt_068 @ 00432640 ==== 
 * signature: undefined TControl.vmt_068(void)
 * body: 00432640-0043265a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_068(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x4f)) {
    *(char *)(param_1 + 0x4f) = param_2;
    *(undefined1 *)(param_1 + 0x50) = 0;
    FUN_00433580(param_1,0xb03c,0,0);
  }
  return;
}


