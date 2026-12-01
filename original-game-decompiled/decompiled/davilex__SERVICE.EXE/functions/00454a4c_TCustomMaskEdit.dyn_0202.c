
/* ==== TCustomMaskEdit.dyn_0202 @ 00454a4c ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_0202(int * param_1, int param_2)
 * body: 00454a4c-00454aa9
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_0202(int *param_1,int param_2)

{
  bool bVar1;
  int local_10;
  int local_c;
  
  TControl_dyn_0202(param_1,param_2);
  bVar1 = FUN_00454df8((int)param_1);
  if (bVar1) {
    FUN_00454fcc(param_1,(WPARAM)&local_10,(LPARAM)&local_c);
    param_1[0x85] = local_10;
    if ((local_10 != local_c) && (param_1[0x86] < (int)*(short *)(param_2 + 8))) {
      param_1[0x85] = local_c;
    }
    FUN_00455204(param_1);
  }
  return;
}


