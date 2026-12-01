
/* ==== FUN_00581200 @ 00581200 ==== 
 * signature: undefined __cdecl FUN_00581200(int param_1, uint param_2, int * param_3, uint param_4)
 * body: 00581200-00581244
 */

void __cdecl FUN_00581200(int param_1,uint param_2,int *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = FUN_0055b5e0(param_2,*param_3,DAT_007a6dec + -1,0,param_4);
  while( true ) {
    piVar1 = *(int **)(param_1 + 4 + uVar2 * 4);
    if (piVar1 == (int *)0x0) {
      *(int **)(param_1 + 4 + uVar2 * 4) = param_3;
      return;
    }
    if (piVar1 == param_3) break;
    uVar2 = uVar2 + 1;
    if (uVar2 == param_2) {
      uVar2 = 0;
    }
  }
  return;
}


