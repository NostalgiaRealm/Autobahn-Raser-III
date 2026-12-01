
/* ==== FUN_0046c4d0 @ 0046c4d0 ==== 
 * signature: undefined __register FUN_0046c4d0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5, uint param_6, int param_7, uint param_8, int param_9)
 * body: 0046c4d0-0046c525
 */

void FUN_0046c4d0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 uint param_6,int param_7,uint param_8,int param_9)

{
  if (param_9 == param_7) {
    if (param_8 < param_6) goto LAB_0046c4fd;
  }
  else if (param_9 < param_7) goto LAB_0046c4fd;
  if (param_9 == param_5) {
    if (param_8 <= param_4) {
      return;
    }
  }
  else if (param_9 <= param_5) {
    return;
  }
LAB_0046c4fd:
  FUN_0046beac(param_1);
  return;
}


