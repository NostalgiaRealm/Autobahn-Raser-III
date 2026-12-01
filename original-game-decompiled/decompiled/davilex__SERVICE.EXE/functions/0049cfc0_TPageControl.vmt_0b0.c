
/* ==== TPageControl.vmt_0b0 @ 0049cfc0 ==== 
 * signature: undefined TPageControl.vmt_0b0(void)
 * body: 0049cfc0-0049cff3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPageControl_vmt_0b0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_00496bb0);
  if (((char)uVar1 != '\0') && (param_1 == (int *)param_2[0x7c])) {
    TPageControl_set_ActivePage(param_1,param_2);
  }
  TWinControl_vmt_0b0((int)param_1);
  return;
}


