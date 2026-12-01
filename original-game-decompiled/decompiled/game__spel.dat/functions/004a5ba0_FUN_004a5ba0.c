
/* ==== FUN_004a5ba0 @ 004a5ba0 ==== 
 * signature: float10 __thiscall FUN_004a5ba0(int param_1, int param_2)
 * body: 004a5ba0-004a5bc4
 */

float10 __thiscall FUN_004a5ba0(int param_1,int param_2)

{
  float10 fVar1;
  
  if ((0 < param_2) && (param_2 < 4)) {
    fVar1 = FUN_00525dd0(*(int *)(*(int *)(param_1 + 0x34 + param_2 * 4) + 8));
    return fVar1;
  }
  return (float10)1.0;
}


