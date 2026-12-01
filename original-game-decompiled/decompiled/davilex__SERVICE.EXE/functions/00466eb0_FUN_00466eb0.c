
/* ==== FUN_00466eb0 @ 00466eb0 ==== 
 * signature: undefined __register FUN_00466eb0(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5, uint param_6, int param_7, uint param_8, int param_9)
 * body: 00466eb0-00466f05
 */

void FUN_00466eb0(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
                 uint param_6,int param_7,uint param_8,int param_9)

{
  if (param_9 == param_7) {
    if (param_8 < param_6) goto LAB_00466edd;
  }
  else if (param_9 < param_7) goto LAB_00466edd;
  if (param_9 == param_5) {
    if (param_8 <= param_4) {
      return;
    }
  }
  else if (param_9 <= param_5) {
    return;
  }
LAB_00466edd:
  FUN_00466898(param_1);
  return;
}


