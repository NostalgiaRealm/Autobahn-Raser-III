
/* ==== FUN_004c3ec0 @ 004c3ec0 ==== 
 * signature: undefined4 __thiscall FUN_004c3ec0(void * this, char * param_1)
 * body: 004c3ec0-004c3f0b;004c3f0f-004c3f51;004c3f55-004c3f83;004c3f87-004c3fae;004c3fb2-004c3fe8
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c3f0c-004c3f0e 004c3f52-004c3f54 004c3f84-004c3f86 004c3faf-004c3fb1
 */

uint __thiscall FUN_004c3ec0(void *this,char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = *(uint *)((int)this + 4);
  if (0 < (int)uVar2) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || (*(int *)((int)this + 0xa8) <= iVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)((int)this + 0xb4) + iVar4) != '\0') {
        if (*(int *)((int)this + 0xb0) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar3 < 0) || (*(int *)((int)this + 0xa8) <= iVar4)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)((int)this + 0xb4) + iVar4) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        iVar1 = __strcmpi(param_1,(char *)(*(int *)((int)this + 0xa4) + iVar3));
        if (iVar1 == 0) {
          return 1;
        }
      }
      uVar2 = *(uint *)((int)this + 4);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x19;
    } while (iVar4 < (int)uVar2);
  }
  return uVar2 & 0xffffff00;
}


