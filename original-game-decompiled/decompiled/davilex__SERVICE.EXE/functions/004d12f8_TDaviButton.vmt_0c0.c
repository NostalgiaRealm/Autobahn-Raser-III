
/* ==== TDaviButton.vmt_0c0 @ 004d12f8 ==== 
 * signature: undefined TDaviButton.vmt_0c0(void)
 * body: 004d12f8-004d1329
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton_vmt_0c0(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x211)) {
    *(char *)((int)param_1 + 0x211) = param_2;
    FUN_004319fc(param_1);
  }
  return;
}


