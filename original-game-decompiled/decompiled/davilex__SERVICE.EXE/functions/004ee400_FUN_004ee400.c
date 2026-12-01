
/* ==== FUN_004ee400 @ 004ee400 ==== 
 * signature: undefined __register FUN_004ee400(int param_1, char * param_2)
 * body: 004ee400-004ee446
 */

void FUN_004ee400(int param_1,char *param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00409dd4(*(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  uVar1 = FUN_00409b04(param_2);
  *(short *)(param_1 + 0x26) = (short)uVar1;
  if ((short)uVar1 != 0) {
    piVar2 = FUN_00409d88((uVar1 & 0xffff) + 1);
    *(int **)(param_1 + 0x2c) = piVar2;
    FUN_00409b6c((char *)piVar2,param_2);
  }
  return;
}


