
/* ==== FUN_00435b8c @ 00435b8c ==== 
 * signature: undefined4 __register FUN_00435b8c(int param_1, int param_2)
 * body: 00435b8c-00435bad
 */

undefined4 FUN_00435b8c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x134) == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00411edc(*(int **)(param_1 + 0x134),param_2);
  }
  return uVar1;
}


