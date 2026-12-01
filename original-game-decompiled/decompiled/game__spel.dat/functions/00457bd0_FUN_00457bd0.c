
/* ==== FUN_00457bd0 @ 00457bd0 ==== 
 * signature: undefined __fastcall FUN_00457bd0(int param_1)
 * body: 00457bd0-00457c23;00457c27-00457c29
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457c24-00457c26
 */

void __fastcall FUN_00457bd0(int param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  (**(code **)(**(int **)(param_1 + 0x54) + 0xc))(*(int **)(param_1 + 0x54),param_1);
  piVar1 = *(int **)(*(int *)(*DAT_00796534 + unaff_ESI * 4) + 0x2c);
  iVar2 = (**(code **)(*piVar1 + 0x20))(piVar1,*(undefined4 *)(param_1 + 0x50));
  if (iVar2 != 0) {
    FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_material_a_005f93f4);
  }
  return;
}


