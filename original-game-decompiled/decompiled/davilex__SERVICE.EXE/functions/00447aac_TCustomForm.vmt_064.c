
/* ==== TCustomForm.vmt_064 @ 00447aac ==== 
 * signature: undefined TCustomForm.vmt_064(void)
 * body: 00447aac-00447ae0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_064(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if ((param_2 != (int *)param_1[9]) && (param_1 != param_2)) {
    if ((int *)param_1[9] == (int *)0x0) {
      FUN_00434964(param_1);
      param_3 = extraout_ECX;
    }
    TControl_vmt_064(param_1,param_2,param_3);
    if (param_1[9] == 0) {
      FUN_00434afc(param_1);
    }
  }
  return;
}


