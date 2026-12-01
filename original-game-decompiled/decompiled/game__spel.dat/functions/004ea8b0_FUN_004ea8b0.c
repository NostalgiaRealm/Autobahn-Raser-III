
/* ==== FUN_004ea8b0 @ 004ea8b0 ==== 
 * signature: undefined4 __cdecl FUN_004ea8b0(undefined4 param_1, byte param_2)
 * body: 004ea8b0-004ea8e1
 */

undefined4 __cdecl FUN_004ea8b0(undefined4 param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = DirectInputCreateA(param_1,0x500,&DAT_007a5f3c,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_create_direct_0060d8c0);
  }
  if ((param_2 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____not_yet_implemented_0060d8a0);
  }
  if ((param_2 & 2) == 0) {
    DAT_007a5f40 = 1;
    return 0;
  }
  iVar1 = (**(code **)(*DAT_007a5f3c + 0xc))(DAT_007a5f3c,&DAT_005cc3e8,&DAT_007a5f38,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_create_keyboa_0060d86c);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x2c))(DAT_007a5f38,&DAT_00598b60);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_data_form_0060d828);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x34))(DAT_007a5f38,DAT_0079b654,6);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_set_coop_leve_0060d7e4);
  }
  iVar1 = (**(code **)(*DAT_007a5f38 + 0x1c))(DAT_007a5f38);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____failed_to_Acquire_the_k_0060d7ac);
  }
  DAT_007a5f44 = 1;
  DAT_007a5f40 = 1;
  return 0;
}


