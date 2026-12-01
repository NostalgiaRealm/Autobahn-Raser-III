
/* ==== TCustomListView.dyn_ffb6 @ 004ad0f0 ==== 
 * signature: undefined TCustomListView.dyn_ffb6(void)
 * body: 004ad0f0-004ad134
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TCustomListView_dyn_ffb6(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (param_3 == 1) {
    uVar1 = 0;
  }
  else if (param_3 == 2) {
    uVar1 = 1;
  }
  else {
    if (param_3 != 8) goto LAB_004ad12f;
    uVar1 = 2;
  }
  if (*(short *)(param_1 + 0x2a2) != 0) {
    (**(code **)(param_1 + 0x2a0))(*(undefined4 *)(param_1 + 0x2a4),param_1,param_2,&uStack_8,uVar1)
    ;
  }
LAB_004ad12f:
  return uStack_8 & 0xff;
}


