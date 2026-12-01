
/* ==== FUN_0045528c @ 0045528c ==== 
 * signature: undefined __register FUN_0045528c(int param_1)
 * body: 0045528c-004552d2
 */

void FUN_0045528c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = *(uint *)(param_1 + 0xc + (uVar2 & 0x7f) * 4);
    if (uVar1 != 0xffffffff) {
      FUN_00455074(*(int *)(param_1 + 8),uVar1);
    }
    *(undefined4 *)(param_1 + 0xc + (uVar2 & 0x7f) * 4) = 0xffffffff;
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x04');
  FUN_00455170(DAT_00520b1c,*(int **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


