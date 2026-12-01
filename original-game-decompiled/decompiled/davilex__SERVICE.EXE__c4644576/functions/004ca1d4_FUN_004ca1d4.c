
/* ==== FUN_004ca1d4 @ 004ca1d4 ==== 
 * signature: undefined __register FUN_004ca1d4(uint param_1)
 * body: 004ca1d4-004ca25e
 */

void FUN_004ca1d4(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x22c);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402868(param_1);
  }
  if (*(int *)(param_1 + 0x22c) == 0) {
    if (*(int *)(param_1 + 0x214) != 0) {
      FUN_004c9aa8();
      *(undefined4 *)(param_1 + 0x214) = 0;
    }
    iVar2 = FUN_004c9978();
    if (iVar2 != 0) {
      FUN_004c99b0();
    }
    FUN_004ca28c(param_1);
    *(undefined1 *)(param_1 + 0x238) = 1;
  }
  return;
}


