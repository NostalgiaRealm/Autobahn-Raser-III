
/* ==== FUN_00408f50 @ 00408f50 ==== 
 * signature: undefined __cdecl FUN_00408f50(int param_1)
 * body: 00408f50-00408fdb;00408fdf-00408fff
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00408fdc-00408fde
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00408f50(int param_1)

{
  int iVar1;
  
  *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x5c + DAT_00770c00) = 0;
  FUN_004270d0(&DAT_0062e210,(&DAT_00629798)[param_1 * 0xa5],'\0');
  if (*(int *)(&DAT_006297e4 + param_1 * 0x294) == DAT_00756808) {
    _DAT_00756868 = 0x3f800000;
    FUN_0040dab0(param_1);
    return;
  }
  iVar1 = FUN_0040db20(*(int *)(&DAT_006297e4 + param_1 * 0x294));
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_Target_object_is_not_a_rac_005e6660);
  }
  *(undefined4 *)(&DAT_00629810 + iVar1 * 0x294) = 0x3f800000;
  FUN_0040dab0(param_1);
  return;
}


