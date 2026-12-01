
/* ==== FUN_00551830 @ 00551830 ==== 
 * signature: undefined __cdecl FUN_00551830(int param_1, int param_2, float * param_3, float * param_4)
 * body: 00551830-00551978
 */

void __cdecl FUN_00551830(int param_1,int param_2,float *param_3,float *param_4)

{
  void *this;
  undefined4 *puVar1;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  double local_20 [4];
  
  if (*(int *)(param_2 + 0x40) == 0) {
    puVar1 = FUN_00537840(*(void **)(*(int *)(param_2 + 0x18) + 0xa4),param_2);
    *(undefined4 **)(param_2 + 0x40) = puVar1;
  }
  if ((*(int *)(param_2 + 0x80) * 0x1000000 < 0x8000000) &&
     (**(int **)(param_2 + 0x40) < *(int *)(*(int *)(param_2 + 0x18) + 0x138))) {
    FUN_00537950(*(int **)(param_2 + 0x40));
  }
  this = *(void **)(param_2 + 0x40);
  FUN_00537c90(this,param_3,local_20);
  FUN_00532250((void *)(*(int *)(param_2 + 0xa4) + 0x128),local_20,&local_50);
  local_40 = local_48 * *(float *)(param_1 + 0x98) - local_4c * *(float *)(param_1 + 0x9c);
  local_3c = local_50 * *(float *)(param_1 + 0x9c) - local_48 * *(float *)(param_1 + 0x94);
  local_38 = local_4c * *(float *)(param_1 + 0x94) - local_50 * *(float *)(param_1 + 0x98);
  FUN_00532570((void *)(param_1 + 0x128),&local_40,&local_60);
  local_5c = local_5c + *(float *)(param_1 + 0xa8);
  local_58 = local_58 + *(float *)(param_1 + 0xac);
  local_60 = local_60 + *(float *)(param_1 + 0xa4);
  local_30 = local_60;
  local_2c = local_5c;
  local_28 = local_58;
  FUN_00537db0(this,&local_30,param_4);
  return;
}


