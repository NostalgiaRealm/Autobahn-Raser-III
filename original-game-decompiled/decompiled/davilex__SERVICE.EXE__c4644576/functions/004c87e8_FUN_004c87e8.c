
/* ==== FUN_004c87e8 @ 004c87e8 ==== 
 * signature: undefined __register FUN_004c87e8(uint param_1)
 * body: 004c87e8-004c8815
 */

void FUN_004c87e8(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x50);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402868(param_1);
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    *(undefined1 *)(param_1 + 0x6d) = 1;
  }
  return;
}


