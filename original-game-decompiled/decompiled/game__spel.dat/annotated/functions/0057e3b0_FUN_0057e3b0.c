
/* ==== FUN_0057e3b0 @ 0057e3b0 ==== 
 * signature: undefined __stdcall FUN_0057e3b0(undefined4 param_1, undefined4 param_2, uint * param_3)
 * body: 0057e3b0-0057e451
 */

void FUN_0057e3b0(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_1 = 3;
  do {
    uVar1 = 0;
    lVar3 = __ftol();
    lVar4 = __ftol();
    for (iVar2 = (int)lVar3; iVar2 <= (int)lVar4; iVar2 = iVar2 + 1) {
      uVar1 = uVar1 | 1 << ((byte)iVar2 & 0x1f);
    }
    *param_3 = uVar1;
    param_3 = param_3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return;
}


