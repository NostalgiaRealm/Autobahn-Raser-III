
/* ==== FUN_00408d90 @ 00408d90 ==== 
 * signature: undefined __register FUN_00408d90(uint param_1, uint param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 00408d90-00408dab
 */

void FUN_00408d90(uint param_1,uint param_2,undefined2 *param_3,undefined2 *param_4)

{
  *param_3 = (short)(param_1 / (param_2 & 0xffff));
  *param_4 = (short)(param_1 % (param_2 & 0xffff));
  return;
}


