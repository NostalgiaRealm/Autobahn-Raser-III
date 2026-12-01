
/* ==== FUN_00409920 @ 00409920 ==== 
 * signature: undefined4 __register FUN_00409920(undefined * param_1)
 * body: 00409920-0040992f
 */

undefined4 FUN_00409920(undefined *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004098b8(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}


