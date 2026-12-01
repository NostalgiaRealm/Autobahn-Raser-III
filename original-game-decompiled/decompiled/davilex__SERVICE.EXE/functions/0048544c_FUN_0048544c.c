
/* ==== FUN_0048544c @ 0048544c ==== 
 * signature: undefined __register FUN_0048544c(int param_1, char param_2)
 * body: 0048544c-004854aa
 */

void FUN_0048544c(int param_1,char param_2)

{
  int *piVar1;
  
  if (param_2 == '\0') {
    if (*(int **)(param_1 + 0x1a0) != (int *)0x0) {
      FUN_00403220(*(int **)(param_1 + 0x1a0));
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
  }
  else if (((*(byte *)(param_1 + 0x20) & 0x10) == 0) && (*(int *)(param_1 + 0x1a0) == 0)) {
    piVar1 = FUN_0047e930((int *)&DAT_0047d3c0,'\x01',param_1,'\x01',0x4854e0,param_1,0x10,
                          *(undefined4 *)(param_1 + 0x19c),0x19,*(int *)(param_1 + 0x14c));
    *(int **)(param_1 + 0x1a0) = piVar1;
  }
  return;
}


