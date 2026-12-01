
/* ==== TCustomForm.vmt_068 @ 00447978 ==== 
 * signature: undefined TCustomForm.vmt_068(void)
 * body: 00447978-0044799e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_068(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x50)) {
    TControl_vmt_068(param_1,param_2);
    if (*(int *)(param_1 + 0x24) == 0) {
      FUN_0043250c(param_1,0xb03d,0,0);
    }
  }
  return;
}


