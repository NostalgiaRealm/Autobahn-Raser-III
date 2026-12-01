
/* ==== FUN_004bca1c @ 004bca1c ==== 
 * signature: undefined __cdecl FUN_004bca1c(undefined4 param_1, undefined4 param_2, undefined4 param_3, float param_4, undefined4 param_5, float param_6)
 * body: 004bca1c-004bca4c;004bca50-004bcaab;004bcab2-004bcb4b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_004bca1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,float param_4,
            undefined4 param_5,float param_6)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = DAT_00795e40;
  if (DAT_00795e44 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_new__s__d__0060502c);
  }
  for (; iVar1 < DAT_00795e3c; iVar1 = iVar1 + 1) {
    if (*(char *)(DAT_00795e48 + iVar1) == '\0') goto LAB_004bcb3e;
  }
  iVar1 = 0;
  if (0 < DAT_00795e40) {
    do {
      if (*(char *)(DAT_00795e48 + iVar1) == '\0') {
LAB_004bcb3e:
        *(undefined1 *)(DAT_00795e48 + iVar1) = 1;
        puVar2 = (undefined4 *)(iVar1 * 0x60 + DAT_00795e38);
        DAT_00795e40 = iVar1;
        *puVar2 = param_1;
        puVar2[1] = param_2;
        puVar2[2] = param_3;
        puVar2[3] = param_4;
        puVar2[4] = param_5;
        puVar2[5] = param_6;
        puVar2[0x17] = (float)SQRT((float10)param_4 * (float10)param_4 +
                                   (float10)param_6 * (float10)param_6);
        fVar3 = SQRT((float10)param_4 * (float10)param_4 + (float10)param_6 * (float10)param_6);
        fVar3 = (float10)fpatan((float10)param_6 / fVar3,(float10)(float)((float10)param_4 / fVar3))
        ;
        puVar2[6] = (float)(((fVar3 - (float10)3.1415927 * (float10)0.5) * (float10)_DAT_0060804c) /
                           (float10)6.2831855);
        return;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00795e40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____T_ARRAY__new_array__s_0_00604fe0);
}


