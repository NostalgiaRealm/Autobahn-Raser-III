
/* ==== FUN_0049ad1c @ 0049ad1c ==== 
 * signature: undefined4 __register FUN_0049ad1c(int param_1, int * param_2, int * param_3)
 * body: 0049ad1c-0049ad71
 */

undefined4 FUN_0049ad1c(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 8) == 0) {
    FUN_00403ebc("TOACInterface.QueryInterface: Control is nil");
  }
  cVar1 = FUN_00403250(*(int **)(param_1 + 8),param_2,param_3);
  if (cVar1 == '\0') {
    local_14 = 0x80004002;
  }
  else {
    local_14 = 0;
  }
  return local_14;
}


