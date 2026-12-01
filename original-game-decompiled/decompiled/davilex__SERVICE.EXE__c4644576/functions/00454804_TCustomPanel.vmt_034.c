
/* ==== TCustomPanel.vmt_034 @ 00454804 ==== 
 * signature: undefined TCustomPanel.vmt_034(void)
 * body: 00454804-0045482e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomPanel_vmt_034(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if (((char)param_1[0x7e] == '\0') &&
     (cVar1 = TWinControl_vmt_034(param_1,param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


