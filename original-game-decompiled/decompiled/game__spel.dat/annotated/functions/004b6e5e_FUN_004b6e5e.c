
/* ==== FUN_004b6e5e @ 004b6e5e ==== 
 * signature: int __cdecl FUN_004b6e5e(float param_1, undefined4 param_2, float param_3, float param_4, undefined4 param_5, float param_6, float param_7, undefined4 param_8, float param_9)
 * body: 004b6e5e-004b6f0e
 */

int __cdecl
FUN_004b6e5e(float param_1,undefined4 param_2,float param_3,float param_4,undefined4 param_5,
            float param_6,float param_7,undefined4 param_8,float param_9)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float local_10 [4];
  
  pfVar3 = local_10;
  local_10[3] = param_1 - param_4;
  local_10[1] = param_7 - param_1;
  local_10[0] = param_3 - param_6;
  local_10[2] = param_9 - param_3;
  if ((((0.0 < param_1 - param_4) && (0.0 < param_7 - param_1)) && (0.0 < param_3 - param_6)) &&
     (0.0 < param_9 - param_3)) {
    fVar1 = 3.4028235e+38;
    iVar4 = -1;
    iVar2 = 0;
    do {
      if (*pfVar3 < fVar1) {
        fVar1 = *pfVar3;
        iVar4 = iVar2;
      }
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 1;
    } while (iVar2 < 4);
    return iVar4;
  }
  return -1;
}


