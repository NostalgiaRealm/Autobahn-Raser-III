
/* ==== TPageControl.dyn_ffc4 @ 0049cc44 ==== 
 * signature: undefined TPageControl.dyn_ffc4(void)
 * body: 0049cc44-0049cc73
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TPageControl_dyn_ffc4(int *param_1)

{
  if ((param_1[0x91] != 0) && ((*(byte *)(param_1 + 8) & 8) == 0)) {
    FUN_0049cf18(param_1,'\x01');
    FUN_00403220((int *)param_1[0x91]);
    param_1[0x91] = 0;
  }
  return;
}


