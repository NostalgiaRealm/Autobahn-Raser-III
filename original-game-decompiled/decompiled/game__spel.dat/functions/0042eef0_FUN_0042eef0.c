
/* ==== FUN_0042eef0 @ 0042eef0 ==== 
 * signature: undefined __fastcall FUN_0042eef0(int * param_1)
 * body: 0042eef0-0042ef0d;0042ef11-0042ef39;0042ef3d-0042ef58
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042ef0e-0042ef10 0042ef3a-0042ef3c
 */

void __fastcall FUN_0042eef0(int *param_1)

{
  void *pvVar1;
  int iVar2;
  
  if (param_1[5] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Minimum_RPM_table_alread_005ed698);
  }
  pvVar1 = operator_new(*param_1 << 2);
  param_1[5] = (int)pvVar1;
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Could_not_allocate_RPM_t_005ed6e8);
  }
  iVar2 = 0;
  if (0 < *param_1) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(param_1[5] + -4 + iVar2 * 4) = 0xffffffff;
    } while (iVar2 < *param_1);
  }
  return;
}


