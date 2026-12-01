
/* ==== FUN_005af0fa @ 005af0fa ==== 
 * signature: float10 __cdecl FUN_005af0fa(uint param_1, uint param_2, undefined8 param_3, undefined8 param_4, double param_5, uint param_6)
 * body: 005af0fa-005af19e
 */

float10 __cdecl
FUN_005af0fa(uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,double param_5,
            uint param_6)

{
  bool bVar1;
  undefined3 extraout_var;
  int iVar2;
  float10 fVar3;
  uint local_5c [10];
  undefined8 local_34;
  uint local_24;
  
  bVar1 = FUN_005af452(param_1,&param_5,param_6);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    local_24 = local_24 & 0xffffffe3 | 3;
    local_34 = param_4;
    FUN_005af19f(local_5c,&param_6,param_1,param_2,&param_3,&param_5);
  }
  iVar2 = FUN_005af73c((byte)param_1);
  if ((DAT_00624270 == 0) && (iVar2 != 0)) {
    fVar3 = FUN_005af669(iVar2,param_2);
    return fVar3;
  }
  FUN_005af6f1(iVar2);
  FUN_005af940();
  return (float10)param_5;
}


