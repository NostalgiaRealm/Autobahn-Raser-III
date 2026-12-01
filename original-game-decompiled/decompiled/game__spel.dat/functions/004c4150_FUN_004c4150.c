
/* ==== FUN_004c4150 @ 004c4150 ==== 
 * signature: undefined __fastcall FUN_004c4150(int param_1)
 * body: 004c4150-004c418a;004c418e-004c41c1;004c41c5-004c41ea;004c41ee-004c420f;004c4213-004c4235
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c418b-004c418d 004c41c2-004c41c4 004c41eb-004c41ed 004c4210-004c4212
 */

void __fastcall FUN_004c4150(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar1 = 0;
    do {
      if ((iVar1 < 0) || (*(int *)(param_1 + 0x1c) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(*(int *)(param_1 + 0x28) + iVar2) != '\0') {
        if (*(int *)(param_1 + 0x24) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
        }
        if ((iVar1 < 0) || (*(int *)(param_1 + 0x1c) <= iVar2)) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
        }
        if (*(char *)(*(int *)(param_1 + 0x28) + iVar2) == '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
        }
        FUN_004ce330(*(int *)(*(int *)(param_1 + 0x18) + 0xd + iVar1));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x15;
    } while (iVar2 < *(int *)(param_1 + 0x10));
  }
  return;
}


