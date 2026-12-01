
/* ==== FUN_00569d60 @ 00569d60 ==== 
 * signature: undefined __thiscall FUN_00569d60(void * this, int * param_1)
 * body: 00569d60-00569d91
 */

void __thiscall FUN_00569d60(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int *)param_1[5])[2];
  while( true ) {
    if (piVar1 == param_1) {
      return;
    }
    if (*(int *)param_1[2] == *(int *)piVar1[2]) break;
    piVar1 = *(int **)(piVar1[5] + 8);
  }
  FUN_00569290(this,piVar1,(int *)param_1[5]);
  return;
}


