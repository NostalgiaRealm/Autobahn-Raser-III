
/* ==== FUN_004ddea0 @ 004ddea0 ==== 
 * signature: undefined4 __cdecl FUN_004ddea0(int param_1, undefined2 param_2, int param_3, int param_4)
 * body: 004ddea0-004ddfc9;004ddfcd-004ddfd2
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ddfca-004ddfcc
 */

undefined4 __cdecl FUN_004ddea0(int param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 uStack_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_20 = param_1;
  local_1c = param_1 * param_3;
  uStack_28 = 0;
  puStack_30 = &local_14;
  local_8 = 0;
  _local_24 = CONCAT22((param_4 != 0) + 1,1);
  local_c = 0;
  local_4 = 0;
  _local_18 = CONCAT22(param_2,(short)param_3);
  local_14 = 0x14;
  local_10 = 0x11;
  puStack_2c = &DAT_0079b6dc;
  piStack_34 = DAT_0079b6d4;
  iVar1 = (**(code **)(*DAT_0079b6d4 + 0xc))();
  if (iVar1 != 0) {
    FUN_004dda90(iVar1);
    FUN_004d9360((byte *)s__s__d____error_creating_sound_bu_0060b1f0);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_0079b6dc + 0x38))(DAT_0079b6dc,&piStack_34);
  if (iVar1 != 0) {
    FUN_004dda90(iVar1);
    FUN_004d9360((byte *)s__s__d____error_setting_format____0060b1c8);
    return 0x2afa;
  }
  iVar1 = (**(code **)(*DAT_0079b6dc + 0x30))(DAT_0079b6dc,0,0,1);
  if (iVar1 != 0) {
    FUN_004dda90(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_starting_primary_s_0060b194);
  }
  return 0;
}


