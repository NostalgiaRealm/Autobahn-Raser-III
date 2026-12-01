
/* ==== FUN_0043c904 @ 0043c904 ==== 
 * signature: uint __register FUN_0043c904(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0043c904-0043c920
 */

uint FUN_0043c904(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x66) != 0) {
    param_1 = (**(code **)(param_1 + 100))(*(undefined4 *)(param_1 + 0x68),param_2,&local_8);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),local_8);
}


