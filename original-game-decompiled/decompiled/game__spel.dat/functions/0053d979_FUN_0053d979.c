
/* ==== FUN_0053d979 @ 0053d979 ==== 
 * signature: undefined __fastcall FUN_0053d979(int param_1)
 * body: 0053d979-0053d97f
 */

void __fastcall FUN_0053d979(int param_1)

{
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  FUN_00526360(*(void **)(param_1 + 0x100),*(float **)(param_1 + 0x108),(float *)(param_1 + 0x58),
               (float *)(param_1 + 0x38),&fStack_10);
  FUN_00526360(*(void **)(param_1 + 0x104),*(float **)(param_1 + 0x10c),(float *)(param_1 + 0x68),
               (float *)(param_1 + 0x48),&fStack_20);
  *(float *)(param_1 + 0xb8) = fStack_20 - fStack_10;
  *(float *)(param_1 + 0xbc) = fStack_1c - fStack_c;
  *(float *)(param_1 + 0xc0) = fStack_18 - fStack_8;
  return;
}


