
/* ==== FUN_0057c510 @ 0057c510 ==== 
 * signature: undefined __cdecl FUN_0057c510(int * param_1, char * param_2, int param_3)
 * body: 0057c510-0057c577
 */

void __cdecl FUN_0057c510(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  FUN_005aaf59(param_2,param_1);
  if (param_3 != 0) {
    piVar2 = (int *)(param_3 + 4);
    iVar1 = *(int *)(param_3 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      FUN_0055c410(*(uint *)(iVar1 + 8));
      FUN_005a8032(param_1,(byte *)s_p_d__v_d__0061f59c);
      iVar1 = *piVar2;
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  return;
}


