
/* ==== FUN_004cd1e0 @ 004cd1e0 ==== 
 * signature: int __cdecl FUN_004cd1e0(undefined4 param_1, char * param_2)
 * body: 004cd1e0-004cd212;004cd216-004cd23a;004cd23e-004cd260;004cd264-004cd29c;004cd2a0-004cd2ca;004cd2ce-004cd2f2;004cd2f6-004cd317;004cd31b-004cd332
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004cd213-004cd215 004cd23b-004cd23d 004cd261-004cd263 004cd29d-004cd29f 004cd2cb-004cd2cd 004cd2f3-004cd2f5 004cd318-004cd31a
 */

int __cdecl FUN_004cd1e0(undefined4 param_1,char *param_2)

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
    *(undefined4 *)(iVar2 + DAT_00796378) = param_1;
    if (DAT_00796384 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_data__s__d_00606c90);
    }
    if ((-1 < iVar1) && (iVar1 < DAT_0079637c)) {
      if (*(char *)(DAT_00796388 + iVar1) == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
      }
      FUN_004cfe00((void *)(iVar2 + DAT_00796378),param_2);
      return iVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____illegal_change_of_mesh_t_00608114);
}


