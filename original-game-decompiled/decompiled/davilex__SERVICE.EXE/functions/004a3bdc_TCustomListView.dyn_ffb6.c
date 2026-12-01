
/* ==== TCustomListView.dyn_ffb6 @ 004a3bdc ==== 
 * signature: undefined TCustomListView.dyn_ffb6(void)
 * body: 004a3bdc-004a3c12
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffb6(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 1) {
    uVar1 = 0;
  }
  else if (param_3 == 2) {
    uVar1 = 1;
  }
  else {
    if (param_3 != 8) {
      return;
    }
    uVar1 = 2;
  }
  if (*(short *)(param_1 + 0x26e) != 0) {
    (**(code **)(param_1 + 0x26c))(*(undefined4 *)(param_1 + 0x270),param_1,param_2,uVar1);
  }
  return;
}


