
/* ==== TCustomPanel.vmt_038 @ 00451adc ==== 
 * signature: undefined TCustomPanel.vmt_038(void)
 * body: 00451adc-00451b06
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TCustomPanel_vmt_038(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  
  if (((char)param_1[0x7c] == '\0') &&
     (cVar1 = TWinControl_vmt_038(param_1,param_2,param_3), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


