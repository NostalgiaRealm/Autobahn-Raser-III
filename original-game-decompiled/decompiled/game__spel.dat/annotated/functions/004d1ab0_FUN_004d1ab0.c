
/* ==== FUN_004d1ab0 @ 004d1ab0 ==== 
 * signature: undefined4 __cdecl FUN_004d1ab0(float param_1, float param_2, float param_3, float param_4, float param_5, float param_6)
 * body: 004d1ab0-004d1bb8
 */

undefined4 __cdecl
FUN_004d1ab0(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  
  fVar1 = (param_6 - param_5) * (param_2 - param_5) + (param_4 - param_3) * (param_1 - param_3);
  if (fVar1 <= 0.0) {
    if (fVar1 == 0.0) {
      dVar2 = 0.0;
    }
    else {
      dVar2 = -1.0;
    }
  }
  else {
    dVar2 = 1.0;
  }
  fVar1 = (param_5 - param_6) * (param_2 - param_6);
  if (fVar1 <= 0.0) {
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = -1.0;
    }
  }
  else {
    fVar1 = 1.0;
  }
  fVar4 = (param_3 - param_4) * (param_1 - param_4);
  if (fVar4 <= 0.0) {
    if (fVar4 == 0.0) {
      dVar3 = 0.0;
    }
    else {
      dVar3 = -1.0;
    }
  }
  else {
    dVar3 = 1.0;
  }
  if ((dVar2 == (double)fVar1) && (dVar2 == dVar3)) {
    return 1;
  }
  return 0;
}


