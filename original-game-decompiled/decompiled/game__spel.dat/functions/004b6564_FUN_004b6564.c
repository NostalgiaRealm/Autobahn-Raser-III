
/* ==== FUN_004b6564 @ 004b6564 ==== 
 * signature: bool __cdecl FUN_004b6564(float param_1, int param_2, int param_3, int param_4, float param_5, int param_6)
 * body: 004b6564-004b65ff
 */

bool __cdecl
FUN_004b6564(float param_1,int param_2,int param_3,int param_4,float param_5,int param_6)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float10 in_ST0;
  longlong lVar4;
  
  if (in_ST0 <= (float10)param_5) {
    uVar3 = ((param_6 - param_2) - param_3) - param_4 & DAT_00608050;
    iVar2 = (DAT_00608050 & uVar3) * 4;
    fVar1 = *(float *)(iVar2 + DAT_00796328);
    if ((fVar1 != 0.0) && ((*(float *)(iVar2 + DAT_007962e0) / fVar1) * param_1 != 0.0)) {
      lVar4 = __ftol();
      return (int)(uVar3 - (int)lVar4) < 0;
    }
  }
  return false;
}


