
/* ==== TCustomMaskEdit.dyn_0202 @ 0045777c ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_0202(int * param_1, int param_2)
 * body: 0045777c-004577d9
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_0202(int *param_1,int param_2)

{
  bool bVar1;
  int local_10;
  int local_c;
  
  TControl_dyn_0202(param_1,param_2);
  bVar1 = FUN_00457b2c((int)param_1);
  if (bVar1) {
    FUN_00457d04(param_1,(WPARAM)&local_10,(LPARAM)&local_c);
    param_1[0x86] = local_10;
    if ((local_10 != local_c) && (param_1[0x87] < (int)*(short *)(param_2 + 8))) {
      param_1[0x86] = local_c;
    }
    FUN_00457fb8(param_1);
  }
  return;
}


