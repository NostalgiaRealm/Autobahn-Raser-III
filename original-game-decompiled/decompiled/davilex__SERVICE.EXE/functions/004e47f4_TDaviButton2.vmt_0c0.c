
/* ==== TDaviButton2.vmt_0c0 @ 004e47f4 ==== 
 * signature: undefined TDaviButton2.vmt_0c0(void)
 * body: 004e47f4-004e4825
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton2_vmt_0c0(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x201)) {
    *(char *)((int)param_1 + 0x201) = param_2;
    FUN_004319fc(param_1);
  }
  return;
}


