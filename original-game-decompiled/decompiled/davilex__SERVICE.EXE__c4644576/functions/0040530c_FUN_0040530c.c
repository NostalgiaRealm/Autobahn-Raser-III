
/* ==== FUN_0040530c @ 0040530c ==== 
 * signature: int * __register FUN_0040530c(int * param_1, short * param_2)
 * body: 0040530c-0040533f;0040534d-0040535e
 */

int * FUN_0040530c(int *param_1,short *param_2)

{
  int *piVar1;
  
  if (*param_2 == 0) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      *param_1 = 0;
      (**(code **)(*piVar1 + 8))();
      param_1 = piVar1;
    }
    return param_1;
  }
  if ((*param_2 != 0xd) && (*param_2 != 9)) {
    if ((*param_2 != 0x400d) && (*param_2 != 0x4009)) {
      if (*param_2 == 0x101) {
        piVar1 = (int *)FUN_0040529c(param_1,(undefined4 *)param_2);
        return piVar1;
      }
      piVar1 = (int *)FUN_00402868(CONCAT31((int3)((uint)param_1 >> 8),0xf));
      return piVar1;
    }
    piVar1 = (int *)FUN_0040666c(param_1,(int *)**(undefined4 **)(param_2 + 4));
    return piVar1;
  }
  piVar1 = (int *)FUN_0040666c(param_1,*(int **)(param_2 + 4));
  return piVar1;
}


