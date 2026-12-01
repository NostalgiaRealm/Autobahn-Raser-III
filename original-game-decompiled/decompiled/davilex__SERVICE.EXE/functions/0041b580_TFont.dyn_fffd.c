
/* ==== TFont.dyn_fffd @ 0041b580 ==== 
 * signature: undefined TFont.dyn_fffd(void)
 * body: 0041b580-0041b599
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TFont_dyn_fffd(int param_1)

{
  TGraphicsObject_dyn_fffd(param_1);
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0xc))();
  }
  return;
}


