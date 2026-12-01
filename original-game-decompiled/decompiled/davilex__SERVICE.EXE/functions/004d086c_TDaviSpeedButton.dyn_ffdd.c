
/* ==== TDaviSpeedButton.dyn_ffdd @ 004d086c ==== 
 * signature: undefined TDaviSpeedButton.dyn_ffdd(void)
 * body: 004d086c-004d088b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TDaviSpeedButton_dyn_ffdd(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)TDaviSpeedButton_get_Glyph(param_1);
  uVar2 = (**(code **)(*piVar1 + 0x24))();
  return uVar2;
}


