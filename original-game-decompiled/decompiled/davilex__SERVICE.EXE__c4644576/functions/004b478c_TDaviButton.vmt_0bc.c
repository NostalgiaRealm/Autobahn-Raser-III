
/* ==== TDaviButton.vmt_0bc @ 004b478c ==== 
 * signature: undefined TDaviButton.vmt_0bc(void)
 * body: 004b478c-004b47bd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton_vmt_0bc(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x219)) {
    *(char *)((int)param_1 + 0x219) = param_2;
    FUN_00432ab8(param_1);
  }
  return;
}


