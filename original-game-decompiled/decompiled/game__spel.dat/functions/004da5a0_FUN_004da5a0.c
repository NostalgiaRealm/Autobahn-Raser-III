
/* ==== FUN_004da5a0 @ 004da5a0 ==== 
 * signature: undefined4 __cdecl FUN_004da5a0(undefined4 param_1, undefined4 param_2)
 * body: 004da5a0-004da60f;004da613-004da644;004da648-004da64f
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da610-004da612 004da645-004da647
 */

undefined4 __cdecl FUN_004da5a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_6c [21];
  undefined4 uStack_18;
  undefined1 auStack_c [4];
  undefined4 *puStack_8;
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_4 = 0x800;
  iVar2 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_2,0);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  iVar2 = (**(code **)*puStack_8)(puStack_8,&DAT_005cc3a8,auStack_c);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_surface2__0060a274);
  }
  return uStack_18;
}


