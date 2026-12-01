
/* ==== FUN_0047da20 @ 0047da20 ==== 
 * signature: undefined __thiscall FUN_0047da20(void * this, float * param_1)
 * body: 0047da20-0047dac4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0047da20(void *this,float *param_1)

{
  float10 fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = (float10)fptan((float10)3.1415927 * (float10)0.5 * (float10)0.5);
  DAT_0076d468 = (float)(fVar1 * (float10)0.9900000095367432 * (float10)0.003125);
  _DAT_0076d470 = DAT_0076d468;
  _DAT_0076d46c =
       (float)(((float10)DAT_006096c4 / (float10)DAT_006096c0) * fVar1 * (float10)0.9900000095367432
              * (float10)0.004166667);
  local_c = DAT_0076d468 * *param_1;
  local_8 = _DAT_0076d46c * param_1[1];
  local_4 = DAT_0076d468 * param_1[2];
  FUN_0047c580(this,&local_c);
  return;
}


