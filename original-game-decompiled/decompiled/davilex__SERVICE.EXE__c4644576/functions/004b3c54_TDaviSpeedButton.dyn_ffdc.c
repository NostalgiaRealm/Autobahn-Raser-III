
/* ==== TDaviSpeedButton.dyn_ffdc @ 004b3c54 ==== 
 * signature: undefined TDaviSpeedButton.dyn_ffdc(void)
 * body: 004b3c54-004b3c73
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TDaviSpeedButton_dyn_ffdc(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)TDaviSpeedButton_get_Glyph(param_1);
  uVar2 = (**(code **)(*piVar1 + 0x24))();
  return uVar2;
}


