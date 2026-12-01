
/* ==== FUN_004a07d8 @ 004a07d8 ==== 
 * signature: uint __register FUN_004a07d8(int param_1, undefined4 param_2, uint param_3)
 * body: 004a07d8-004a0805
 */

uint FUN_004a07d8(int param_1,undefined4 param_2,uint param_3)

{
  uint local_8;
  
  local_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x24e) != 0) {
    param_1 = (**(code **)(param_1 + 0x24c))
                        (*(undefined4 *)(param_1 + 0x250),param_1,param_2,&local_8,param_3);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(undefined1)local_8);
}


