
/* ==== FUN_005656f0 @ 005656f0 ==== 
 * signature: undefined __cdecl FUN_005656f0(undefined4 param_1, uint param_2, uint param_3, int * param_4, int param_5)
 * body: 005656f0-00565860
 */

void __cdecl FUN_005656f0(undefined4 param_1,uint param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (DAT_007a739c != (int *)0x0) {
    if (param_2 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s__s_FACET__0061864c);
      FUN_005793d0(DAT_007a739c,param_2);
    }
    if ((param_3 != 0) && (DAT_007a739c != (int *)0x0)) {
      FUN_005a8032(DAT_007a739c,(byte *)s__s_OTHER_FACET__00618638);
      FUN_005793d0(DAT_007a739c,param_3);
    }
    if (param_4 != (int *)0x0) {
      FUN_005a8032(DAT_007a739c,(byte *)s__s_RIDGE__0061862c);
      FUN_0057c0c0(DAT_007a739c,param_4);
      uVar1 = param_4[1];
      if (((uVar1 != 0) && (uVar1 != param_2)) && (uVar1 != param_3)) {
        FUN_005793d0(DAT_007a739c,uVar1);
      }
      uVar1 = param_4[2];
      if (((uVar1 != 0) && (uVar1 != param_2)) && (uVar1 != param_3)) {
        FUN_005793d0(DAT_007a739c,uVar1);
      }
      if (param_2 == 0) {
        param_2 = param_4[1];
      }
      if ((param_3 == 0) && (param_3 = param_4[1], param_3 == param_2)) {
        param_3 = param_4[2];
      }
    }
    if (param_5 != 0) {
      FUN_005a8032(DAT_007a739c,(byte *)s__s_VERTEX__00618620);
      FUN_0057c370(DAT_007a739c,param_5);
    }
    if ((((DAT_007a7398 != (int *)0x0) && (DAT_007a6bfc != 0)) && (param_2 != 0)) &&
       ((DAT_007a746c == 0 && (DAT_007a6c18 == 0)))) {
      FUN_005a8032(DAT_007a739c,(byte *)s_ERRONEOUS_and_NEIGHBORING_FACETS_006185f4);
      puVar2 = &DAT_007a6cb8;
      do {
        FUN_0057ba30(DAT_007a7398,(int *)*puVar2,param_2,param_3,(int *)0x0);
        puVar2 = puVar2 + 1;
      } while ((int)puVar2 < 0x7a6d28);
    }
  }
  return;
}


