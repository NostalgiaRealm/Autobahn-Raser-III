
/* ==== FUN_0055a940 @ 0055a940 ==== 
 * signature: undefined __cdecl FUN_0055a940(int * param_1, undefined4 param_2, int * param_3)
 * body: 0055a940-0055a9c5
 */

void __cdecl FUN_0055a940(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 != (int *)0x0) {
    iVar1 = *param_3;
    if (param_3[iVar1 + 1] != 0) {
      iVar1 = param_3[iVar1 + 1] + -1;
    }
    FUN_005a8032(param_1,(byte *)s__s_set__p_maxsize__d_size__d_ele_006134a0);
    if (*param_3 < iVar1) {
      iVar1 = *param_3 + 1;
    }
    if (0 < iVar1) {
      do {
        FUN_005a8032(param_1,(byte *)&PTR_DAT_0061349c);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_005a8032(param_1,&DAT_00603a34);
    return;
  }
  FUN_005a8032(param_1,(byte *)s__s_set_is_null_006134c4);
  return;
}


