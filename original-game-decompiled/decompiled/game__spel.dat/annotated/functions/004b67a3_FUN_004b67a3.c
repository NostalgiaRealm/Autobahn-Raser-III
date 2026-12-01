
/* ==== FUN_004b67a3 @ 004b67a3 ==== 
 * signature: undefined4 __cdecl FUN_004b67a3(undefined4 param_1, undefined4 param_2, float param_3, float param_4, float param_5, float param_6, float param_7, float param_8, float param_9, float param_10, float param_11, float param_12, float param_13, float param_14)
 * body: 004b67a3-004b6936
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl
FUN_004b67a3(undefined4 param_1,undefined4 param_2,float param_3,float param_4,float param_5,
            float param_6,float param_7,float param_8,float param_9,float param_10,float param_11,
            float param_12,float param_13,float param_14)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  float fStack00000048;
  float fStack0000004c;
  float fStack00000050;
  float fStack00000054;
  float fStack00000058;
  float fStack0000005c;
  float *in_stack_00000070;
  float *in_stack_00000074;
  
  fStack0000003c = *in_stack_00000070;
  fStack00000040 = in_stack_00000070[1];
  fStack00000048 = in_stack_00000070[3];
  fStack00000044 = in_stack_00000070[2];
  fStack0000004c = in_stack_00000070[4];
  fStack00000050 = in_stack_00000070[5];
  fStack00000054 = in_stack_00000070[6];
  fStack00000058 = in_stack_00000070[7];
  fStack0000005c = in_stack_00000070[8];
  FUN_004b6a20(&param_3,in_stack_00000074);
  fVar1 = in_stack_00000074[0xc] - in_stack_00000070[0xc];
  fVar2 = in_stack_00000074[0xd] - in_stack_00000070[0xd];
  fVar3 = in_stack_00000074[0xe] - in_stack_00000070[0xe];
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
  FUN_004b6ac0(&param_3,-(int)in_stack_00000070[0x11]);
  iVar4 = 0;
  pfVar5 = &param_5;
  do {
    if (fStack0000003c < pfVar5[-2]) {
      if (pfVar5[-2] < fStack00000048) {
        if (fStack00000044 < *pfVar5) {
          if (*pfVar5 < fStack0000005c) {
            _DAT_00795da8 = 1;
            _DAT_00795dc8 = 0;
            _DAT_00795dac = (&param_3)[iVar4 * 3];
            _DAT_00795db0 = (&param_4)[iVar4 * 3];
            _DAT_00795db4 = (&param_5)[iVar4 * 3];
            return 1;
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    pfVar5 = pfVar5 + 3;
  } while (iVar4 < 4);
  return 0;
}


