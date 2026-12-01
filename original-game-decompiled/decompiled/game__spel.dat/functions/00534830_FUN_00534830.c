
/* ==== FUN_00534830 @ 00534830 ==== 
 * signature: undefined __fastcall FUN_00534830(int param_1)
 * body: 00534830-0053492b
 */

void __fastcall FUN_00534830(int param_1)

{
  void *this;
  void *this_00;
  float local_60;
  float local_5c;
  float local_58;
  float local_50 [4];
  double local_40 [2];
  double local_30;
  double local_20 [2];
  double local_10;
  
  this = *(void **)(*(int *)(param_1 + 0x14) + 0xa8);
  this_00 = *(void **)(*(int *)(param_1 + 0x44) + 0xa8);
  FUN_005324d0((void *)((int)this + 0x128),(float *)(param_1 + 0x28),local_20);
  FUN_005324d0((void *)((int)this_00 + 0x128),(float *)(param_1 + 0x58),local_40);
  local_50[0] = (float)((float10)local_20[0] - (float10)local_40[0]);
  local_50[2] = (float)((float10)local_10 - (float10)local_30);
  local_50[1] = 0.0;
  FUN_0052f750(local_50);
  local_60 = 0.0;
  local_5c = 0.0;
  local_58 = 0.0;
  if (*(int *)((int)this_00 + 0x5c) * 0x1000000 < 0x8000000) {
    FUN_00527280(this_00,local_40,&local_60);
  }
  if (*(int *)((int)this + 0x5c) * 0x1000000 < 0x8000000) {
    local_5c = local_5c * -1.0;
    local_58 = local_58 * -1.0;
    local_60 = local_60 * -1.0;
    FUN_00527280(this,local_20,&local_60);
  }
  return;
}


