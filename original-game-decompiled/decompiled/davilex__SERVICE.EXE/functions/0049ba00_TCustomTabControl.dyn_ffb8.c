
/* ==== TCustomTabControl.dyn_ffb8 @ 0049ba00 ==== 
 * signature: undefined TCustomTabControl.dyn_ffb8(void)
 * body: 0049ba00-0049ba27
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

uint TCustomTabControl_dyn_ffb8(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uStack_8;
  
  uStack_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x222) != 0) {
    (**(code **)(param_1 + 0x220))(*(undefined4 *)(param_1 + 0x224),param_1,&uStack_8);
  }
  return uStack_8 & 0xff;
}


