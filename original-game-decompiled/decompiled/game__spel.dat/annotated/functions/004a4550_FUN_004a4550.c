
/* ==== FUN_004a4550 @ 004a4550 ==== 
 * signature: undefined __thiscall FUN_004a4550(void * this, float * param_1, float * param_2)
 * body: 004a4550-004a45e5
 */

void __thiscall FUN_004a4550(void *this,float *param_1,float *param_2)

{
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  double local_20;
  double local_18;
  double local_10;
  
  local_48 = *param_1;
  local_44 = param_1[1];
  local_3c = *param_2;
  local_40 = param_1[2];
  local_38 = param_2[1];
  local_34 = param_2[2];
  FUN_004a6ec0(&local_48);
  FUN_004a6ec0(&local_3c);
  local_20 = (double)local_48;
  local_18 = (double)local_44;
  local_10 = (double)local_40;
  local_30 = local_3c;
  local_2c = local_38;
  local_28 = local_34;
  FUN_00526210(*(void **)((int)this + 8),&local_20,&local_30);
  return;
}


