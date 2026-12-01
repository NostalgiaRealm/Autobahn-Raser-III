
/* ==== FUN_005af062 @ 005af062 ==== 
 * signature: float10 __cdecl FUN_005af062(uint param_1, uint param_2, undefined8 param_3, double param_4, uint param_5)
 * body: 005af062-005af0f9
 */

float10 __cdecl
FUN_005af062(uint param_1,uint param_2,undefined8 param_3,double param_4,uint param_5)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [14];
  uint local_24;
  
  bVar1 = FUN_005af452(param_1,&param_4,param_5);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xfffffffe;
    FUN_005af19f(local_5c,&param_5,param_1,param_2,&param_3,&param_4);
  }
  iVar2 = FUN_005af73c((byte)param_1);
  if ((DAT_00624270 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_005af669(iVar2,param_2);
    return fVar3;
  }
  FUN_005af6f1(iVar2);
  FUN_005af940();
  return (float10)param_4;
}


