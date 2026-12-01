
/* ==== FUN_0043e180 @ 0043e180 ==== 
 * signature: undefined __cdecl FUN_0043e180(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0043e180-0043e1eb
 */

void __cdecl
FUN_0043e180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  float10 fVar2;
  
  if (DAT_007566b4 != 0) {
    fVar2 = FUN_004aa1d0(0x76d660);
    if ((float10)12.0 < (float10)1.0 / fVar2) {
      iVar1 = FUN_0043de70();
      if (iVar1 != -1) {
        FUN_0043de90(iVar1,param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return;
}


