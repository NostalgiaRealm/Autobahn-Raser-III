
/* ==== FUN_004b6d3e @ 004b6d3e ==== 
 * signature: undefined __cdecl FUN_004b6d3e(float * param_1, uint param_2, undefined1 param_3, undefined1 param_4)
 * body: 004b6d3e-004b6d89
 */

void __cdecl FUN_004b6d3e(float *param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  
  iVar3 = 1;
  pfVar4 = param_1;
  do {
    iVar2 = iVar3;
    if (3 < iVar3) {
      iVar2 = 0;
    }
    FUN_004b6bb0(pfVar4,param_1 + iVar2 * 3,param_2,param_3,param_4);
    pfVar4 = pfVar4 + 3;
    bVar1 = iVar3 < 4;
    iVar3 = iVar3 + 1;
  } while (bVar1);
  return;
}


