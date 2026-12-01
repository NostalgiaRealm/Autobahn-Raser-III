
/* ==== FUN_004985c5 @ 004985c5 ==== 
 * signature: undefined __fastcall FUN_004985c5(int param_1, undefined4 param_2, int * param_3, float param_4)
 * body: 004985c5-004985c7
 */

void __fastcall FUN_004985c5(int param_1,undefined4 param_2,int *param_3,float param_4)

{
  char *pcVar1;
  undefined4 unaff_EBX;
  float10 fVar2;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  pcVar1 = (char *)(CONCAT31((int3)((uint)unaff_EBX >> 8),0x85) + -0x4cffb67b);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  param_4 = *(float *)(param_1 + 0x57) / param_4;
  if (0.0 <= param_4) {
    if (1.0 < param_4) {
      param_4 = 1.0;
    }
  }
  else {
    param_4 = 0.0;
  }
  uStack_4 = 0x3f800000;
  fStack_c = param_4 * 8.0 + 1.0;
  fStack_8 = fStack_c;
  (**(code **)(*param_3 + 0x24))(&fStack_c);
  FUN_0047c6f0((int)param_3);
  __ftol();
  (**(code **)(*param_3 + 0x28))(&stack0x00000000);
  fVar2 = FUN_004aa1d0(0x76d660);
  *(float *)(param_1 + 0x57) = (float)(fVar2 + (float10)*(float *)(param_1 + 0x57));
  return;
}


