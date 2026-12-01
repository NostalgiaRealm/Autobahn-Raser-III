
/* ==== FUN_005080e0 @ 005080e0 ==== 
 * signature: undefined __register FUN_005080e0(int param_1, char * param_2)
 * body: 005080e0-00508126
 */

void FUN_005080e0(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0040a2b8(*(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar1 = FUN_00409fe8(param_2);
  *(short *)(param_1 + 0x26) = (short)uVar1;
  if ((short)uVar1 != 0) {
    piVar2 = FUN_0040a26c((uVar1 & 0xffff) + 1);
    *(int **)(param_1 + 0x2c) = piVar2;
    FUN_0040a050((char *)piVar2,param_2);
  }
  return;
}


