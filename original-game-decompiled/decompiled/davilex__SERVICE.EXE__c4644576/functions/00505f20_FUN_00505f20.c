
/* ==== FUN_00505f20 @ 00505f20 ==== 
 * signature: undefined __register FUN_00505f20(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00505f20-00505f5e
 */

void FUN_00505f20(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  piVar1 = FUN_00504d58((int *)&DAT_005047ac,'\x01',param_3);
  *(int **)(param_1 + 0x24) = piVar1;
  piVar1 = FUN_00503588((int *)FUN_0050357c,'\x01',extraout_ECX);
  *(int **)(param_1 + 0x38) = piVar1;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x3d) = 1;
  return;
}


