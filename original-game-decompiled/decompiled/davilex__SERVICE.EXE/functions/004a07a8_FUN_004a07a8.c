
/* ==== FUN_004a07a8 @ 004a07a8 ==== 
 * signature: uint __register FUN_004a07a8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a07a8-004a07d5
 */

uint FUN_004a07a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x256) != 0) {
    param_1 = (**(code **)(param_1 + 0x254))
                        (*(undefined4 *)(param_1 + 600),param_1,param_2,&local_8,param_3);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),local_8);
}


