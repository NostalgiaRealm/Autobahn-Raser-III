
/* ==== FUN_004ccfdb @ 004ccfdb ==== 
 * signature: int __cdecl FUN_004ccfdb(char * param_1)
 * body: 004ccfdb-004cd012;004cd016-004cd03a;004cd03e-004cd060;004cd064-004cd09c;004cd0a0-004cd0c9;004cd0cd-004cd0f1;004cd0f5-004cd117;004cd11b-004cd131
 */

int __cdecl FUN_004ccfdb(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_004cd140();
  if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
  }
  if ((iVar1 < 0) || (DAT_0079637c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
  if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
  }
  iVar2 = iVar1 * 0xac;
  if (*(int *)(iVar2 + 4 + DAT_00796378) == 0) {
    *(undefined4 *)(iVar2 + DAT_00796378) = 1;
    if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((-1 < iVar1) && (iVar1 < DAT_0079637c)) {
      if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      FUN_004cfe00((void *)(iVar2 + DAT_00796378),param_1);
      return iVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_change_of_mesh_t_00608114);
}


