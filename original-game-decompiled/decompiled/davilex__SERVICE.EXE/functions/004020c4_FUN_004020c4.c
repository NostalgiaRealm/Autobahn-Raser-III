
/* ==== FUN_004020c4 @ 004020c4 ==== 
 * signature: undefined4 __register FUN_004020c4(int param_1)
 * body: 004020c4-004020ee
 */

undefined4 FUN_004020c4(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_00401930(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00402038(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


