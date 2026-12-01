
/* ==== TCustomListView.dyn_ffb4 @ 004ad138 ==== 
 * signature: undefined TCustomListView.dyn_ffb4(void)
 * body: 004ad138-004ad16e
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomListView_dyn_ffb4(int param_1,undefined4 param_2,int param_3)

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
  if (*(short *)(param_1 + 0x29a) != 0) {
    (**(code **)(param_1 + 0x298))(*(undefined4 *)(param_1 + 0x29c),param_1,param_2,uVar1);
  }
  return;
}


