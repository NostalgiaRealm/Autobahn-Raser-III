
/* ==== FUN_0048e1dc @ 0048e1dc ==== 
 * signature: undefined __register FUN_0048e1dc(int param_1, char param_2)
 * body: 0048e1dc-0048e23a
 */

void FUN_0048e1dc(int param_1,char param_2)

{
  int *piVar1;
  
  if (param_2 == '\0') {
    if (*(int **)(param_1 + 0x1bc) != (int *)0x0) {
      FUN_004031bc(*(int **)(param_1 + 0x1bc));
      *(undefined4 *)(param_1 + 0x1bc) = 0;
    }
  }
  else if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) && (*(int *)(param_1 + 0x1bc) == 0)) {
    piVar1 = FUN_00486dfc((int *)&DAT_00484df0,'\x01',param_1,'\x01',0x48e270,param_1,0x10,
                          *(undefined4 *)(param_1 + 0x1b8),0x19,*(int *)(param_1 + 0x168));
    *(int **)(param_1 + 0x1bc) = piVar1;
  }
  return;
}


