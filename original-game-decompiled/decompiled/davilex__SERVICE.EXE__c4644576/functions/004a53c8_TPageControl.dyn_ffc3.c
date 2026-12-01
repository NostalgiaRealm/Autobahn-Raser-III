
/* ==== TPageControl.dyn_ffc3 @ 004a53c8 ==== 
 * signature: undefined TPageControl.dyn_ffc3(void)
 * body: 004a53c8-004a53f7
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_ffc3(int *param_1)

{
  if ((param_1[0x93] != 0) && ((*(byte *)(param_1 + 8) & 8) == 0)) {
    FUN_004a56ec(param_1,'\x01');
    FUN_004031bc((int *)param_1[0x93]);
    param_1[0x93] = 0;
  }
  return;
}


