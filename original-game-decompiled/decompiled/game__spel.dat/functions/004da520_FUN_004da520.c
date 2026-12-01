
/* ==== FUN_004da520 @ 004da520 ==== 
 * signature: undefined4 __cdecl FUN_004da520(undefined4 param_1, undefined4 param_2)
 * body: 004da520-004da58f;004da593-004da59a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da590-004da592
 */

undefined4 __cdecl FUN_004da520(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_6c [24];
  undefined4 uStack_c;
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
  iVar2 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_1,0);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  return uStack_c;
}


