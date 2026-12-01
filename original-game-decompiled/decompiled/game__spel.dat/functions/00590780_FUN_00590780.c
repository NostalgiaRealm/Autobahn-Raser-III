
/* ==== FUN_00590780 @ 00590780 ==== 
 * signature: float10 __thiscall FUN_00590780(int param_1, int param_2, int param_3)
 * body: 00590780-00590796
 */

float10 __thiscall FUN_00590780(int param_1,int param_2,int param_3)

{
  return (float10)*(double *)
                   (*(int *)(param_1 + 0x10) + (*(int *)(param_1 + 8) * param_3 + param_2) * 8);
}


