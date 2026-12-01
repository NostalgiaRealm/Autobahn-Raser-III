
/* ==== FUN_00458468 @ 00458468 ==== 
 * signature: int __register FUN_00458468(int param_1, int param_2)
 * body: 00458468-00458499
 */

int FUN_00458468(int param_1,int param_2)

{
  bool bVar1;
  
  for (; -1 < param_2; param_2 = param_2 + -1) {
    bVar1 = FUN_004571d8(*(undefined **)(param_1 + 0x208),param_2);
    if (!bVar1) break;
  }
  if (param_2 < 0) {
    param_2 = FUN_00458440(param_1,param_2);
  }
  return param_2;
}


