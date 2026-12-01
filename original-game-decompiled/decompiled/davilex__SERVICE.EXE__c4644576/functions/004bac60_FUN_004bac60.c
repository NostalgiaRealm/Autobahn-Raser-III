
/* ==== FUN_004bac60 @ 004bac60 ==== 
 * signature: undefined __register FUN_004bac60(uint param_1)
 * body: 004bac60-004bac7a
 */

void FUN_004bac60(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x290);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402868(param_1);
  }
  return;
}


