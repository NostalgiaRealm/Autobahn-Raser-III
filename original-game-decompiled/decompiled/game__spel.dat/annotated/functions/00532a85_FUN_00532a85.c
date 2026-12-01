
/* ==== FUN_00532a85 @ 00532a85 ==== 
 * signature: float10 __thiscall FUN_00532a85(int param_1, int param_2)
 * body: 00532a85-00532ade
 */

float10 __thiscall FUN_00532a85(int param_1,int param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float10 fVar4;
  
  dVar1 = *(double *)(param_1 + 0x60) - *(double *)(param_2 + 0x60);
  dVar2 = *(double *)(param_1 + 0x68) - *(double *)(param_2 + 0x68);
  dVar3 = *(double *)(param_1 + 0x70) - *(double *)(param_2 + 0x70);
  fVar4 = (float10)FUN_005329f0();
  return (float10)dVar1 * (float10)dVar1 +
         (float10)dVar2 * (float10)dVar2 + (float10)dVar3 * (float10)dVar3 + fVar4;
}


