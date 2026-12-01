
/* ==== FUN_00416ed4 @ 00416ed4 ==== 
 * signature: uint __register FUN_00416ed4(int param_1, undefined4 param_2, uint param_3)
 * body: 00416ed4-00416ee5
 */

uint FUN_00416ed4(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint local_4;
  
  local_4 = param_3;
  uVar1 = FUN_004156f0(param_1,&local_4,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),(undefined1)local_4);
}


