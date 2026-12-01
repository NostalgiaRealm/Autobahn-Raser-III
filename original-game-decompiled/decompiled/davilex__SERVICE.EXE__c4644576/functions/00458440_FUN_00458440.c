
/* ==== FUN_00458440 @ 00458440 ==== 
 * signature: int __register FUN_00458440(int param_1, int param_2)
 * body: 00458440-00458466
 */

int FUN_00458440(int param_1,int param_2)

{
  bool bVar1;
  
  while( true ) {
    if (*(int *)(param_1 + 0x210) <= param_2) {
      return param_2;
    }
    bVar1 = FUN_004571d8(*(undefined **)(param_1 + 0x208),param_2);
    if (!bVar1) break;
    param_2 = param_2 + 1;
  }
  return param_2;
}


