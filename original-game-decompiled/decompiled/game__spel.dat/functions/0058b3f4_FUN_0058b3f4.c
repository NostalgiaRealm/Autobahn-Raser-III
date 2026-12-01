
/* ==== FUN_0058b3f4 @ 0058b3f4 ==== 
 * signature: undefined __fastcall FUN_0058b3f4(void * param_1)
 * body: 0058b3f4-0058b3ff
 */

void __fastcall FUN_0058b3f4(void *param_1)

{
  float10 fVar1;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fStack_28 = 0.0;
  fStack_24 = 0.0;
  fStack_20 = 0.0;
  FUN_0058b2b0(param_1,&fStack_28);
  fStack_18 = fStack_28 - *(float *)((int)param_1 + 8);
  fStack_14 = fStack_24 - *(float *)((int)param_1 + 0xc);
  fStack_10 = fStack_20 - *(float *)((int)param_1 + 0x10);
  fVar1 = FUN_0052f410(&fStack_18);
  if ((float10)0.009999999776482582 < fVar1) {
    FUN_005aa490((byte *)s_easingerror___f__f__f_should_equ_00621c60);
  }
  return;
}


