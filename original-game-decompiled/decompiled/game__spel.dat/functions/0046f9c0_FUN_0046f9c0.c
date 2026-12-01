
/* ==== FUN_0046f9c0 @ 0046f9c0 ==== 
 * signature: longlong __stdcall FUN_0046f9c0(float param_1, char param_2, char param_3)
 * body: 0046f9c0-0046fbb2
 */

longlong FUN_0046f9c0(float param_1,char param_2,char param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
  float local_14;
  
  fVar3 = DAT_0075686c;
  iVar4 = (int)param_1 * 0xf0;
  param_1 = DAT_0075686c;
  fVar1 = *(float *)(iVar4 + DAT_00770c00 + 0xc4);
  fVar2 = ABS(fVar1);
  local_14 = 100.0 - (fVar2 + fVar2);
  if (local_14 < 50.0) {
    local_14 = 50.0;
  }
  fVar1 = 1.0 - fVar1 * 0.007142857;
  if (param_2 == '\0') {
    if (param_3 == '\0') {
      if (0.0 < DAT_0075686c) {
        fVar5 = FUN_004aa1d0(0x76d660);
        param_1 = (float)((float10)fVar3 - fVar5 * (float10)400.0);
        FUN_00402e30(&DAT_0075686c,param_1);
        if (DAT_0075686c < 0.0) {
          FUN_00402e30(&DAT_0075686c,0.0);
        }
      }
      if (0.0 <= DAT_0075686c) goto LAB_0046fba2;
      fVar5 = FUN_004aa1d0(0x76d660);
      FUN_00402e30(&DAT_0075686c,(float)(fVar5 * (float10)400.0 + (float10)param_1));
      if (DAT_0075686c <= 0.0) goto LAB_0046fba2;
      local_14 = 0.0;
    }
    else {
      fVar5 = FUN_004aa1d0(0x76d660);
      FUN_00402e30(&DAT_0075686c,(float)(fVar5 * (float10)fVar1 * (float10)200.0 + (float10)fVar3));
      if (DAT_0075686c <= local_14) goto LAB_0046fba2;
    }
  }
  else {
    fVar5 = FUN_004aa1d0(0x76d660);
    FUN_00402e30(&DAT_0075686c,(float)((float10)fVar3 - fVar5 * (float10)fVar1 * (float10)200.0));
    local_14 = -local_14;
    if (local_14 <= DAT_0075686c) goto LAB_0046fba2;
  }
  FUN_00402e30(&DAT_0075686c,local_14);
LAB_0046fba2:
  lVar6 = __ftol();
  return lVar6;
}


