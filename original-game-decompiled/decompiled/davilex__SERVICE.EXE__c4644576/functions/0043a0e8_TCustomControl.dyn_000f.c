
/* ==== TCustomControl.dyn_000f @ 0043a0e8 ==== 
 * signature: undefined TCustomControl.dyn_000f(void)
 * body: 0043a0e8-0043a105
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomControl_dyn_000f(int *param_1,int param_2)

{
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 0x100;
  TWinControl_dyn_000f(param_1,param_2);
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfeff;
  return;
}


