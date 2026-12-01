
/* ==== FUN_0057c4a0 @ 0057c4a0 ==== 
 * signature: undefined __cdecl FUN_0057c4a0(int * param_1, char * param_2, int param_3, int param_4, int param_5)
 * body: 0057c4a0-0057c503
 */

void __cdecl FUN_0057c4a0(int *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
  param_5 = FUN_00576c40(param_3,param_4,param_5);
  FUN_005aaf59(param_2,param_1);
  if (param_5 != 0) {
    piVar2 = (int *)(param_5 + 4);
    iVar1 = *(int *)(param_5 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      FUN_0057c370(param_1,iVar1);
      iVar1 = *piVar2;
    }
  }
  FUN_0055aaf0(&param_5);
  return;
}


