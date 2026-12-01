
/* ==== FUN_00447070 @ 00447070 ==== 
 * signature: undefined __cdecl FUN_00447070(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 00447070-004470eb
 */

void __cdecl
FUN_00447070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  if ((DAT_007566b4 != 0) && (fVar3 = FUN_004aa1d0(0x76d660), (float10)12.0 <= (float10)1.0 / fVar3)
     ) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00446db0();
      if (iVar1 == -1) {
        return;
      }
      FUN_00446de0(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 1);
  }
  return;
}


