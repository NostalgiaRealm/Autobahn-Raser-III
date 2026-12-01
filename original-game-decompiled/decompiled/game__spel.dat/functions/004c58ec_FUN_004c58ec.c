
/* ==== FUN_004c58ec @ 004c58ec ==== 
 * signature: int __cdecl FUN_004c58ec(char * param_1)
 * body: 004c58ec-004c592d;004c5936-004c596e;004c5977-004c5999;004c599d-004c59c2;004c59c6-004c59e7;004c59eb-004c5a1a
 */

int __cdecl FUN_004c58ec(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < DAT_00795f64) {
    iVar3 = 0;
    iVar2 = DAT_00795f64;
    do {
      if ((iVar3 < 0) || (iVar2 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00795f70 + iVar4) != '\0') {
        if (DAT_00795f6c == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
        }
        if ((iVar3 < 0) || (iVar2 <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(DAT_00795f70 + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        if (*(int *)(iVar3 + 0x18 + DAT_00795f60) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
        }
        iVar1 = __strcmpi(*(char **)(iVar3 + 0x14 + DAT_00795f60),param_1);
        iVar2 = DAT_00795f64;
        if (iVar1 == 0) {
          return iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x48;
    } while (iVar4 < iVar2);
  }
  return -1;
}


