
/* ==== FUN_004c3d80 @ 004c3d80 ==== 
 * signature: int __thiscall FUN_004c3d80(void * this, char * param_1)
 * body: 004c3d80-004c3dcb;004c3dcf-004c3e11;004c3e15-004c3e43;004c3e47-004c3e6e;004c3e72-004c3ea1;004c3eae-004c3eb6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c3dcc-004c3dce 004c3e12-004c3e14 004c3e44-004c3e46 004c3e6f-004c3e71 004c3ea2-004c3ead
 */

int __thiscall FUN_004c3d80(void *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)((int)this + 4)) {
    iVar2 = 0;
    do {
      if ((iVar2 < 0) || (*(int *)((int)this + 0xa8) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)((int)this + 0xb4) + iVar3) != '\0') {
        if (*(int *)((int)this + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar2 < 0) || (*(int *)((int)this + 0xa8) <= iVar3)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0xb4) + iVar3) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0xa4) + iVar2));
        if (iVar1 == 0) {
          return iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x19;
    } while (iVar3 < *(int *)((int)this + 4));
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_find_anim_name_index___anim_<_s>_0060716c);
}


