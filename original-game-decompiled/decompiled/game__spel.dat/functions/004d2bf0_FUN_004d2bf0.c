
/* ==== FUN_004d2bf0 @ 004d2bf0 ==== 
 * signature: undefined __cdecl FUN_004d2bf0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004d2bf0-004d2c7e;004d2c82-004d2ca8;004d2cba-004d2d46;004d2d4a-004d2d57
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d2c7f-004d2c81 004d2ca9-004d2cb9 004d2d47-004d2d49
 */

void __cdecl FUN_004d2bf0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 local_6c [6];
  undefined4 local_54;
  undefined4 local_4;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 0x47;
  local_4 = 0x20000;
  local_6c[2] = param_4;
  local_6c[3] = param_3;
  local_54 = param_2;
  if (param_1 == 2) {
    local_4 = 0x20800;
  }
  iVar1 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&DAT_00796524,0);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_Z_buffer_creat_00608770);
  }
  if (param_1 == 0) {
    iVar1 = (**(code **)(*DAT_0079b65c + 0xc))(DAT_0079b65c,DAT_00796524);
    if (iVar1 == 0) {
      DAT_0079652c = 1;
      return;
    }
    FUN_004c9c40(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_00608698;
  }
  else if (param_1 == 1) {
    iVar1 = (**(code **)(*DAT_0079b660 + 0xc))(DAT_0079b660,DAT_00796524);
    if (iVar1 == 0) {
      DAT_0079652c = 1;
      return;
    }
    FUN_004c9c40(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_006086d0;
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Illegal_focus_for_z_buf_00608748);
    }
    iVar1 = (**(code **)(*DAT_0079b640 + 0xc))(DAT_0079b640,DAT_00796524);
    if (iVar1 == 0) {
      DAT_0079652c = 1;
      return;
    }
    FUN_004c9c40(iVar1);
    pcVar3 = s__s__d____D3DError_Z_buffer_attac_0060870c;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)pcVar3);
}


