
/* ==== TSpinButton.vmt_00c @ 0045cee4 ==== 
 * signature: undefined TSpinButton.vmt_00c(void)
 * body: 0045cee4-0045cf4a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSpinButton_vmt_00c(int *param_1)

{
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  piStack_8 = param_1;
  TControl_vmt_00c(param_1);
  iStack_c = piStack_8[0xe];
  iStack_10 = piStack_8[0xf];
  FUN_0045ca14((int)piStack_8,&iStack_c,&iStack_10);
  if ((iStack_c != piStack_8[0xe]) || (iStack_10 != piStack_8[0xf])) {
    TWinControl_vmt_07c(piStack_8,piStack_8[0xc],piStack_8[0xd],iStack_10,iStack_c);
  }
  return;
}


