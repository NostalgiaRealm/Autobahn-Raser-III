
/* ==== FUN_004c4240 @ 004c4240 ==== 
 * signature: undefined __fastcall FUN_004c4240(int param_1)
 * body: 004c4240-004c427d;004c4281-004c42b7;004c42bb-004c42e0;004c42e4-004c4305;004c4309-004c432b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c427e-004c4280 004c42b8-004c42ba 004c42e1-004c42e3 004c4306-004c4308
 */

void __fastcall FUN_004c4240(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar1 = 0;
    do {
      if ((iVar1 < 0) || (*(int *)(param_1 + 0x62) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)(param_1 + 0x6e) + iVar2) != '\0') {
        if (*(int *)(param_1 + 0x6a) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (*(int *)(param_1 + 0x62) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)(param_1 + 0x6e) + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        FUN_004c64a0(*(int *)(*(int *)(param_1 + 0x5e) + 0xd + iVar1));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x15;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  return;
}


