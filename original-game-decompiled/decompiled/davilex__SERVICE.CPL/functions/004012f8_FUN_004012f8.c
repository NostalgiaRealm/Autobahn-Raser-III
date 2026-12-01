
/* ==== FUN_004012f8 @ 004012f8 ==== 
 * signature: undefined __register FUN_004012f8(int * param_1)
 * body: 004012f8-0040130f
 */

void FUN_004012f8(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0040e44c;
  DAT_0040e44c = param_1;
  return;
}


