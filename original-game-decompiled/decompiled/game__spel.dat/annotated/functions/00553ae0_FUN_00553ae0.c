
/* ==== FUN_00553ae0 @ 00553ae0 ==== 
 * signature: undefined __thiscall FUN_00553ae0(void * this, float param_1, float * param_2, float * param_3)
 * body: 00553ae0-00553c88
 */

void __thiscall FUN_00553ae0(void *this,float param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [4];
  float local_10 [4];
  
  pfVar2 = param_3;
  param_1 = *(float *)((int)param_1 + 0xa0);
  local_30 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  if (1e-19 <= param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3) {
    local_40 = *param_3;
    local_3c = param_3[1];
    local_38 = param_3[2];
  }
  else {
    local_40 = 0.0;
    local_3c = 1.0;
    local_38 = 0.0;
  }
  FUN_00530b30(&local_40,&local_30);
  FUN_00530b50(&local_40);
  pfVar1 = param_2;
  param_3 = (float *)0xffffffff;
  local_44 = local_30 * *param_2 + local_2c * param_2[1] + local_28 * param_2[2] + param_2[3];
  if (0.0 < local_44) {
    if (local_44 < param_1) {
      iVar3 = FUN_00553c90(param_2,&local_40,&local_30,&param_1,local_10,local_20);
      param_3 = (float *)(4 - (uint)(iVar3 != 0));
    }
    else {
      param_3 = (float *)0x0;
    }
  }
  else {
    if (param_1 <= ABS(local_44)) {
      return;
    }
    iVar3 = FUN_00553c90(param_2,&local_40,&local_30,&param_1,local_10,local_20);
    param_3 = (float *)(2 - (uint)(iVar3 != 0));
  }
  FUN_00551b50(this,(int *)&param_3,&local_44,&param_1,pfVar1,&local_30);
  FUN_00551cb0(this,&param_3,&local_44,&param_1,&local_30,pfVar2,&local_40,pfVar1,local_10,local_20)
  ;
  return;
}


