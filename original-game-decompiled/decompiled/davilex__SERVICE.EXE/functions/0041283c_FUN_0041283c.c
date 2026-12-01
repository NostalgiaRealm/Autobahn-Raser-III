
/* ==== FUN_0041283c @ 0041283c ==== 
 * signature: undefined __register FUN_0041283c(int param_1, char param_2)
 * body: 0041283c-0041285c
 */

void FUN_0041283c(int param_1,char param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 != (int *)0x0) && (piVar1[3] == 0)) {
    if (param_2 != '\0') {
      param_1 = 0;
    }
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}


