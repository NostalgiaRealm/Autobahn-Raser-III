
/* ==== TDaviButton.dyn_ffdc @ 004b4c40 ==== 
 * signature: undefined TDaviButton.dyn_ffdc(void)
 * body: 004b4c40-004b4c5f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TDaviButton_dyn_ffdc(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)TDaviButton_get_Glyph(param_1);
  uVar2 = (**(code **)(*piVar1 + 0x24))();
  return uVar2;
}


