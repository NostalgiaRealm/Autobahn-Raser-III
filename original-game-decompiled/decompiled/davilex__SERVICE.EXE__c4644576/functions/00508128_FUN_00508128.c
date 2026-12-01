
/* ==== FUN_00508128 @ 00508128 ==== 
 * signature: undefined __register FUN_00508128(int param_1, char * param_2)
 * body: 00508128-00508169
 */

void FUN_00508128(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_0040a2b8(*(int *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  uVar1 = FUN_00409fe8(param_2);
  *(short *)(param_1 + 0x24) = (short)uVar1;
  piVar2 = FUN_0040a26c((uVar1 & 0xffff) + 1);
  *(int **)(param_1 + 0x28) = piVar2;
  FUN_0040a050((char *)piVar2,param_2);
  return;
}


