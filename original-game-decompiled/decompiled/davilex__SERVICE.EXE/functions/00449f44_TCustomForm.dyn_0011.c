
/* ==== TCustomForm.dyn_0011 @ 00449f44 ==== 
 * signature: undefined TCustomForm.dyn_0011(void)
 * body: 00449f44-00449f6f
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomForm_dyn_0011(int *param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0xc4))();
  if (cVar1 != '\0') {
    cVar1 = FUN_0040dc7c();
    if (cVar1 != '\0') {
      uVar2 = 1;
      goto LAB_00449f67;
    }
  }
  uVar2 = 0;
LAB_00449f67:
  *(undefined4 *)(param_2 + 0xc) = uVar2;
  return;
}


