
/* ==== FUN_004020f0 @ 004020f0 ==== 
 * signature: undefined4 __register FUN_004020f0(LPVOID param_1, int param_2)
 * body: 004020f0-00402120
 */

undefined4 FUN_004020f0(LPVOID param_1,int param_2)

{
  undefined4 uVar1;
  uint local_10 [2];
  
  FUN_004019c0(param_1,param_2 + 4,(int *)local_10);
  if ((local_10[0] != 0) && (uVar1 = FUN_00402038(local_10), (char)uVar1 != '\0')) {
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


