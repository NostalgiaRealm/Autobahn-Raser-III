
/* ==== FUN_00452568 @ 00452568 ==== 
 * signature: undefined __register FUN_00452568(int param_1)
 * body: 00452568-004525ae
 */

void FUN_00452568(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    puVar1 = *(undefined4 **)(param_1 + 0xc + (uVar2 & 0x7f) * 4);
    if (puVar1 != (undefined4 *)0xffffffff) {
      FUN_00452350(*(int *)(param_1 + 8),puVar1);
    }
    *(undefined4 *)(param_1 + 0xc + (uVar2 & 0x7f) * 4) = 0xffffffff;
    uVar2 = uVar2 + 1;
  } while ((char)uVar2 != '\x04');
  FUN_0045244c(DAT_00507afc,*(int **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


