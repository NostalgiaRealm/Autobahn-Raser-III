
/* ==== FUN_004a9028 @ 004a9028 ==== 
 * signature: uint __register FUN_004a9028(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a9028-004a9055
 */

uint FUN_004a9028(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_8;
  undefined3 uStack_7;
  
  _local_8 = CONCAT31((int3)((uint)param_3 >> 8),1);
  if (*(short *)(param_1 + 0x25a) != 0) {
    param_1 = (**(code **)(param_1 + 600))
                        (*(undefined4 *)(param_1 + 0x25c),param_1,param_2,&local_8,param_3);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),local_8);
}


