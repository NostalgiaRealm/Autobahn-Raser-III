
/* ==== FUN_0046fd50 @ 0046fd50 ==== 
 * signature: undefined4 __register FUN_0046fd50(int param_1, int param_2)
 * body: 0046fd50-0046fd89
 */

undefined4 FUN_0046fd50(int param_1,int param_2)

{
  undefined4 local_10;
  
  if (param_1 < param_2) {
    local_10 = 0xffffffff;
  }
  else if (param_2 < param_1) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  return local_10;
}


