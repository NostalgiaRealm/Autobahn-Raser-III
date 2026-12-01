
/* ==== FUN_0053d940 @ 0053d940 ==== 
 * signature: float10 __fastcall FUN_0053d940(int param_1)
 * body: 0053d940-0053d978
 */

float10 __fastcall FUN_0053d940(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_00526b70(*(int *)(param_1 + 0x104),(float *)(param_1 + 0x68),(float *)(param_1 + 0x48)
                      );
  fVar2 = FUN_00526b70(*(int *)(param_1 + 0x100),(float *)(param_1 + 0x58),(float *)(param_1 + 0x38)
                      );
  return fVar2 + (float10)(double)fVar1;
}


