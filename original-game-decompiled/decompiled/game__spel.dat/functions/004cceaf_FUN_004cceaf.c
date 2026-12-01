
/* ==== FUN_004cceaf @ 004cceaf ==== 
 * signature: int __cdecl FUN_004cceaf(char * param_1)
 * body: 004cceaf-004cceed;004ccef6-004ccf2b;004ccf34-004ccf53;004ccf57-004ccf79;004ccf7d-004ccfa4;004ccfa8-004ccfda
 */

int __cdecl FUN_004cceaf(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_0079637c) {
    iVar3 = 0;
    iVar2 = DAT_0079637c;
    do {
      if ((iVar3 < 0) || (iVar2 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00796388 + iVar4) != '\0') {
        if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((iVar3 < 0) || (iVar2 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00796388 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (*(int *)(iVar3 + 0x9c + DAT_00796378) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
        }
        iVar1 = __strcmpi(*(char **)(iVar3 + 0x98 + DAT_00796378),param_1);
        iVar2 = DAT_0079637c;
        if (iVar1 == 0) {
          return iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xac;
    } while (iVar4 < iVar2);
  }
  return -1;
}


