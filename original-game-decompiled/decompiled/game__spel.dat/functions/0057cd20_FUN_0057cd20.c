
/* ==== FUN_0057cd20 @ 0057cd20 ==== 
 * signature: undefined __cdecl FUN_0057cd20(int * param_1, int param_2, int param_3, int * param_4)
 * body: 0057cd20-0057cda3
 */

void __cdecl FUN_0057cd20(int *param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  
  FUN_0055c410(*(uint *)(param_3 + 8));
  FUN_0055c410(*(uint *)(param_2 + 8));
  FUN_0055aa40(param_4);
  FUN_005a8032(param_1,(byte *)s__d__d__d_0061f660);
  if (param_4 != (int *)0x0) {
    iVar1 = param_4[1];
    piVar2 = param_4 + 2;
    while (iVar1 != 0) {
      FUN_005a8032(param_1,(byte *)&PTR_DAT_00616214);
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  return;
}


