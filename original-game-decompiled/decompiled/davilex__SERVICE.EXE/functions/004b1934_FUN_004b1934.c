
/* ==== FUN_004b1934 @ 004b1934 ==== 
 * signature: undefined __register FUN_004b1934(uint param_1)
 * body: 004b1934-004b19be
 */

void FUN_004b1934(uint param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x228);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  if (SBORROW4(iVar2,1)) {
    thunk_FUN_00402890(param_1);
  }
  if (*(int *)(param_1 + 0x228) == 0) {
    if (*(int *)(param_1 + 0x210) != 0) {
      FUN_004b1208();
      *(undefined4 *)(param_1 + 0x210) = 0;
    }
    iVar2 = FUN_004b10d8();
    if (iVar2 != 0) {
      FUN_004b1110();
    }
    FUN_004b19ec(param_1);
    *(undefined1 *)(param_1 + 0x234) = 1;
  }
  return;
}


