
/* ==== FUN_0055ad20 @ 0055ad20 ==== 
 * signature: undefined __cdecl FUN_0055ad20(int * param_1, int param_2, int param_3)
 * body: 0055ad20-0055ad96
 */

void __cdecl FUN_0055ad20(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_2 < 0) || (param_3 <= param_2)) || (*param_1 < param_3)) {
    FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_setzero_0061371c);
    FUN_0055a940(DAT_007a7534,&DAT_0076d444,param_1);
    FUN_005654a0(5,(int *)0x0);
  }
  param_1[*param_1 + 1] = param_3 + 1;
  piVar3 = param_1 + param_2 + 1;
  for (uVar1 = (param_3 - param_2) * 4 + 4U >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)piVar3 = 0;
    piVar3 = (int *)((int)piVar3 + 1);
  }
  return;
}


