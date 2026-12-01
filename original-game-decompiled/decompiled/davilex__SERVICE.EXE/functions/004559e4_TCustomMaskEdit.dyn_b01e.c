
/* ==== TCustomMaskEdit.dyn_b01e @ 004559e4 ==== 
 * signature: undefined TCustomMaskEdit.dyn_b01e(void)
 * body: 004559e4-00455a19
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_b01e(int *param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if (*(short *)(param_2 + 4) == 0x1b) {
    bVar1 = FUN_00454df8((int)param_1);
    if (bVar1) {
      cVar2 = FUN_00429214(param_1);
      if (cVar2 != '\0') {
        *(undefined4 *)(param_2 + 0xc) = 1;
      }
    }
  }
  return;
}


