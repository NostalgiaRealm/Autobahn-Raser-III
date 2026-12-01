
/* ==== FUN_004c3be0 @ 004c3be0 ==== 
 * signature: undefined4 __thiscall FUN_004c3be0(void * this, char * param_1)
 * body: 004c3be0-004c3c22;004c3c26-004c3c5c;004c3c60-004c3c85;004c3c89-004c3caa;004c3cae-004c3cda;004c3ce7-004c3d10;004c3d14-004c3d39;004c3d3d-004c3d5e;004c3d62-004c3d7b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c3c23-004c3c25 004c3c5d-004c3c5f 004c3c86-004c3c88 004c3cab-004c3cad 004c3cdb-004c3ce6 004c3d11-004c3d13 004c3d3a-004c3d3c 004c3d5f-004c3d61
 */

undefined4 __thiscall FUN_004c3be0(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0xc)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) != '\0') {
        if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0x62) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0x5e) + iVar2));
        if (iVar1 == 0) {
          if (*(int *)((int)this + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
          }
          if ((-1 < iVar3) && (iVar3 < *(int *)((int)this + 0x62))) {
            if (*(char *)(*(int *)((int)this + 0x6e) + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
            }
            return *(undefined4 *)(iVar3 * 0x15 + 0xd + *(int *)((int)this + 0x5e));
          }
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x15;
    } while (iVar3 < *(int *)((int)this + 0xc));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_find_texture_index___texture_<_s_0060713c);
}


