
/* ==== TSpinButton.dyn_0005 @ 00459bfc ==== 
 * signature: undefined TSpinButton.dyn_0005(void)
 * body: 00459bfc-00459c70
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TSpinButton_dyn_0005(int *param_1,int param_2)

{
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  iStack_c = param_2;
  piStack_8 = param_1;
  TWinControl_dyn_0005(param_1,param_2);
  iStack_10 = piStack_8[0xe];
  iStack_14 = piStack_8[0xf];
  FUN_00459af4((int)piStack_8,&iStack_10,&iStack_14);
  if ((iStack_10 != piStack_8[0xe]) || (iStack_14 != piStack_8[0xf])) {
    TWinControl_vmt_080(piStack_8,piStack_8[0xc],piStack_8[0xd],iStack_14,iStack_10);
  }
  *(undefined4 *)(iStack_c + 0xc) = 0;
  return;
}


