
/* ==== FUN_00401e50 @ 00401e50 ==== 
 * signature: undefined4 __register FUN_00401e50(int param_1)
 * body: 00401e50-00401e7a
 */

undefined4 FUN_00401e50(int param_1)

{
  undefined4 uVar1;
  uint local_c [2];
  
  FUN_004016bc(param_1 + 4,(int *)local_c);
  if ((local_c[0] != 0) && (uVar1 = FUN_00401dc4(local_c), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


