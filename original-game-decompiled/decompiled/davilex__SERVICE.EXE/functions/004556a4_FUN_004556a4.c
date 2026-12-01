
/* ==== FUN_004556a4 @ 004556a4 ==== 
 * signature: int __register FUN_004556a4(int param_1, int param_2)
 * body: 004556a4-004556d5
 */

int FUN_004556a4(int param_1,int param_2)

{
  bool bVar1;
  
  for (; -1 < param_2; param_2 = param_2 + -1) {
    bVar1 = FUN_004544b8(*(undefined **)(param_1 + 0x204),param_2);
    if (!bVar1) break;
  }
  if (param_2 < 0) {
    param_2 = FUN_0045567c(param_1,param_2);
  }
  return param_2;
}


