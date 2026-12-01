
/* ==== FUN_004051b8 @ 004051b8 ==== 
 * signature: int * __register FUN_004051b8(int * param_1, short * param_2)
 * body: 004051b8-004051eb;004051f9-0040520a
 */

int * FUN_004051b8(int *param_1,short *param_2)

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
        piVar1 = (int *)FUN_00405148(param_1,(undefined4 *)param_2);
        return piVar1;
      }
      piVar1 = (int *)FUN_00402890(CONCAT31((int3)((uint)param_1 >> 8),0xf));
      return piVar1;
    }
    piVar1 = (int *)FUN_00406380(param_1,(int *)**(undefined4 **)(param_2 + 4));
    return piVar1;
  }
  piVar1 = (int *)FUN_00406380(param_1,*(int **)(param_2 + 4));
  return piVar1;
}


