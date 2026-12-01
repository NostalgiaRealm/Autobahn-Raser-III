
/* ==== FUN_004c3a3e @ 004c3a3e ==== 
 * signature: undefined4 __thiscall FUN_004c3a3e(void * this, char * param_1)
 * body: 004c3a3e-004c3a7f;004c3a83-004c3ab6;004c3aba-004c3adf;004c3ae3-004c3b04;004c3b08-004c3b34;004c3b41-004c3b67;004c3b6b-004c3b90;004c3b94-004c3bb5;004c3bb9-004c3bd2
 */

undefined4 __thiscall FUN_004c3a3e(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x10)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0x1c) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)((int)this + 0x28) + iVar3) != '\0') {
        if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0x1c) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0x28) + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0x18) + iVar2));
        if (iVar1 == 0) {
          if (*(int *)((int)this + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
          }
          if ((-1 < iVar3) && (iVar3 < *(int *)((int)this + 0x1c))) {
            if (*(char *)(*(int *)((int)this + 0x28) + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
            }
            return *(undefined4 *)(iVar3 * 0x15 + 0xd + *(int *)((int)this + 0x18));
          }
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x15;
    } while (iVar3 < *(int *)((int)this + 0x10));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_find_mesh_index___mesh_<_s>_not_f_00607114);
}


