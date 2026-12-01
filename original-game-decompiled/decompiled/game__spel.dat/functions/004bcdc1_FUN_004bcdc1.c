
/* ==== FUN_004bcdc1 @ 004bcdc1 ==== 
 * signature: undefined __thiscall FUN_004bcdc1(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, float param_4, undefined4 param_5, float param_6)
 * body: 004bcdc1-004bce4e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004bcdc1(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6)

{
  float10 fVar1;
  
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(float *)((int)this + 0xc) = param_4;
  *(undefined4 *)((int)this + 0x10) = param_5;
  *(float *)((int)this + 0x14) = param_6;
  *(float *)((int)this + 0x5c) =
       (float)SQRT((float10)param_4 * (float10)param_4 + (float10)param_6 * (float10)param_6);
  fVar1 = SQRT((float10)param_4 * (float10)param_4 + (float10)param_6 * (float10)param_6);
  fVar1 = (float10)fpatan((float10)param_6 / fVar1,(float10)(float)((float10)param_4 / fVar1));
  *(float *)((int)this + 0x18) =
       (float)(((fVar1 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0060804c) /
              (float10)6.2831855);
  return;
}


