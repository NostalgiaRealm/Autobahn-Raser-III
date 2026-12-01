
/* ==== FUN_004b5ea3 @ 004b5ea3 ==== 
 * signature: undefined __cdecl FUN_004b5ea3(undefined4 param_1, undefined4 param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, float param_10, float param_11, float param_12, float param_13, float param_14)
 * body: 004b5ea3-004b6078;004b6083-004b6088
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004b5ea3(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9,float param_10,float param_11,
            float param_12,float param_13,float param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack0000004c;
  float fStack00000050;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float fStack00000060;
  float fStack00000064;
  float fStack00000068;
  float *in_stack_00000070;
  float *in_stack_00000074;
  float *in_stack_00000078;
  
  pfVar5 = in_stack_00000074;
  pfVar4 = in_stack_00000070;
  fStack0000003c = *in_stack_00000070;
  fStack00000040 = in_stack_00000070[1];
  fStack00000048 = in_stack_00000070[3];
  fStack00000044 = in_stack_00000070[2];
  fStack0000004c = in_stack_00000070[4];
  fStack00000050 = in_stack_00000070[5];
  fStack00000054 = in_stack_00000070[6];
  fStack00000058 = in_stack_00000070[7];
  fStack00000060 = in_stack_00000070[9];
  fStack0000005c = in_stack_00000070[8];
  fStack00000064 = in_stack_00000070[10];
  fStack00000068 = in_stack_00000070[0xb];
  FUN_004b6a20(&param_3,in_stack_00000074);
  fVar1 = pfVar5[0xc] - pfVar4[0xc];
  fVar2 = pfVar5[0xd] - pfVar4[0xd];
  fVar3 = pfVar5[0xe] - pfVar4[0xe];
  param_3 = fVar1 + param_3;
  param_6 = fVar1 + param_6;
  param_9 = fVar1 + param_9;
  param_12 = fVar1 + param_12;
  param_4 = fVar2 + param_4;
  param_7 = fVar2 + param_7;
  param_10 = fVar2 + param_10;
  param_13 = fVar2 + param_13;
  param_5 = fVar3 + param_5;
  param_8 = fVar3 + param_8;
  param_11 = fVar3 + param_11;
  param_14 = fVar3 + param_14;
  FUN_004b6ac0(&param_3,-(int)pfVar4[0x11]);
  fVar6 = FUN_004b7280(&param_3,&stack0x0000003c,*in_stack_00000078,in_stack_00000078[1],
                       in_stack_00000078[2],(int *)&stack0x00000070,&stack0x00000074);
  in_stack_00000078 = (float *)(float)fVar6;
  if (in_stack_00000070 != (float *)0xffffffff) {
    _DAT_00795da8 = 1;
    _DAT_00795dac = pfVar5[(int)in_stack_00000070 * 3];
    _DAT_00795db0 = pfVar5[(int)in_stack_00000070 * 3 + 1];
    _DAT_00795db4 = pfVar5[(int)in_stack_00000070 * 3 + 2];
    _DAT_00795dc8 = in_stack_00000074;
  }
  if ((fVar6 <= (float10)1.0) && ((float10)0.0 <= fVar6)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Clip_cannot_be___f__00605cd0);
}


