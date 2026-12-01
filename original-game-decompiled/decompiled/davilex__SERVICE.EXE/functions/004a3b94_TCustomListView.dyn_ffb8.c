
/* ==== TCustomListView.dyn_ffb8 @ 004a3b94 ==== 
 * signature: undefined TCustomListView.dyn_ffb8(void)
 * body: 004a3b94-004a3bd8
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TCustomListView_dyn_ffb8(int param_1,undefined4 param_2,int param_3)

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
    if (param_3 != 8) goto LAB_004a3bd3;
    uVar1 = 2;
  }
  if (*(short *)(param_1 + 0x276) != 0) {
    (**(code **)(param_1 + 0x274))(*(undefined4 *)(param_1 + 0x278),param_1,param_2,&uStack_8,uVar1)
    ;
  }
LAB_004a3bd3:
  return uStack_8 & 0xff;
}


