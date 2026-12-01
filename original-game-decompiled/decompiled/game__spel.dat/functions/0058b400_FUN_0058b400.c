
/* ==== FUN_0058b400 @ 0058b400 ==== 
 * signature: undefined __fastcall FUN_0058b400(void * param_1)
 * body: 0058b400-0058b4af
 */

void __fastcall FUN_0058b400(void *param_1)

{
  float10 fVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  local_28 = 0.0;
  local_24 = 0.0;
  local_20 = 0.0;
  FUN_0058b2b0(param_1,&local_28);
  local_18 = local_28 - *(float *)((int)param_1 + 8);
  local_14 = local_24 - *(float *)((int)param_1 + 0xc);
  local_10 = local_20 - *(float *)((int)param_1 + 0x10);
  fVar1 = FUN_0052f410(&local_18);
  if ((float10)0.009999999776482582 < fVar1) {
    FUN_005aa490((byte *)s_easingerror___f__f__f_should_equ_00621c60);
  }
  return;
}


