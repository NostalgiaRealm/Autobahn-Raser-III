
/* ==== TControl.vmt_068 @ 004316c0 ==== 
 * signature: undefined __register TControl.vmt_068(int param_1, char param_2)
 * body: 004316c0-004316dc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_068(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x50)) &&
     (*(char *)(param_1 + 0x50) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_0043250c(param_1,0xb03d,0,0);
  }
  return;
}


