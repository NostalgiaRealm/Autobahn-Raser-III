
/* ==== FUN_00534e80 @ 00534e80 ==== 
 * signature: float10 __thiscall FUN_00534e80(int param_1, int param_2, undefined4 param_3, undefined4 param_4, double param_5)
 * body: 00534e80-00534ea6
 */

float10 __thiscall
FUN_00534e80(int param_1,int param_2,undefined4 param_3,undefined4 param_4,double param_5)

{
  uint uVar1;
  
  uVar1 = FUN_0054e050((void *)(param_1 + 0x20),param_2,*(float *)(param_1 + 0x18) + (float)param_5)
  ;
  *(uint *)(param_2 + 4) = uVar1;
  return (float10)*(float *)(param_1 + 0x14);
}


