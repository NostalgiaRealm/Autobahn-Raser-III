
/* ==== FUN_004ed0e4 @ 004ed0e4 ==== 
 * signature: undefined __register FUN_004ed0e4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ed0e4-004ed122
 */

void FUN_004ed0e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  piVar1 = FUN_004ec708((int *)&DAT_004ec23c,'\x01',param_3);
  *(int **)(param_1 + 0x18) = piVar1;
  piVar1 = FUN_004eb4e4((int *)FUN_004eb4d8,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x6c) = piVar1;
  *(undefined1 *)(param_1 + 0x71) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x70) = 1;
  return;
}


