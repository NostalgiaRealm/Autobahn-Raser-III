
/* ==== TCustomForm.dyn_b00e @ 00448a28 ==== 
 * signature: undefined __register TCustomForm.dyn_b00e(int * param_1)
 * body: 00448a28-00448a45
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_b00e(int *param_1)

{
  TWinControl_dyn_b00e(param_1);
  if (param_1[0x86] != 0) {
    TCanvas_set_Font(param_1[0x86]);
  }
  return;
}


