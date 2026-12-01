
/* ==== FUN_0043103c @ 0043103c ==== 
 * signature: undefined __register FUN_0043103c(int * param_1, int * param_2, int * param_3)
 * body: 0043103c-00431067
 */

void FUN_0043103c(int *param_1,int *param_2,int *param_3)

{
  int iStack_14;
  int iStack_10;
  
  (**(code **)(*param_1 + 0x40))(param_1,&iStack_14);
  *param_3 = *param_2 + iStack_14;
  param_3[1] = param_2[1] + iStack_10;
  return;
}


