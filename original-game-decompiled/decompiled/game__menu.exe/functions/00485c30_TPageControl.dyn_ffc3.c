
/* ==== TPageControl.dyn_ffc3 @ 00485c30 ==== 
 * signature: undefined TPageControl.dyn_ffc3(void)
 * body: 00485c30-00485c5f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_ffc3(int *param_1)

{
  if ((param_1[0x93] != 0) && ((*(byte *)(param_1 + 8) & 8) == 0)) {
    FUN_00485f54(param_1,'\x01');
    FUN_00402f9c((int *)param_1[0x93]);
    param_1[0x93] = 0;
  }
  return;
}


