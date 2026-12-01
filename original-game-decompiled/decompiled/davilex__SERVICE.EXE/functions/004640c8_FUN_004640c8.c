
/* ==== FUN_004640c8 @ 004640c8 ==== 
 * signature: undefined __register FUN_004640c8(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004640c8-00464103
 */

void FUN_004640c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  VARIANTARG *pVVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      pVVar1 = (VARIANTARG *)FUN_00411edc(*(int **)(param_1 + 4),iVar3);
      FUN_00404ad8(pVVar1,"\x0e\x10TLookupListEntry ");
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
      param_3 = extraout_ECX;
      param_2 = extraout_EDX;
    } while (iVar2 != 0);
  }
  FUN_004033fc(*(int **)(param_1 + 4),param_2,param_3);
  return;
}


