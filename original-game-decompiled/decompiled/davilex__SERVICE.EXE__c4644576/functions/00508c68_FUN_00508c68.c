
/* ==== FUN_00508c68 @ 00508c68 ==== 
 * signature: undefined __register FUN_00508c68(int param_1, int * param_2)
 * body: 00508c68-00508c92
 */

void FUN_00508c68(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) == 0)) {
    FUN_00403ed8(param_2);
  }
  else {
    FUN_0040a258(*(char **)(iVar1 + 0x2c),param_2);
  }
  return;
}


