
/* ==== TBasicAction.vmt_044 @ 004194d8 ==== 
 * signature: undefined4 __register TBasicAction.vmt_044(int param_1)
 * body: 004194d8-004194f1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBasicAction_vmt_044(int param_1)

{
  undefined4 uVar1;
  
  if (*(short *)(param_1 + 0x36) != 0) {
    uVar1 = (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38),param_1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


