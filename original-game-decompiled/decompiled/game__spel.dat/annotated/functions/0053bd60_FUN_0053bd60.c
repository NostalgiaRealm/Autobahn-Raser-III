
/* ==== FUN_0053bd60 @ 0053bd60 ==== 
 * signature: undefined __fastcall FUN_0053bd60(int * param_1)
 * body: 0053bd60-0053bd87
 */

void __fastcall FUN_0053bd60(int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (-1 < iVar3 + -1) {
    iVar2 = (iVar3 + -1) * 0xc;
    do {
      puVar1 = (uint *)(param_1[3] + iVar2);
      iVar2 = iVar2 + -0xc;
      iVar3 = iVar3 + -1;
      *puVar1 = *puVar1 & 0x7fffffff;
    } while (iVar3 != 0);
  }
  return;
}


