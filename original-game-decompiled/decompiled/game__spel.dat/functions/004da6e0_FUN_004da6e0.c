
/* ==== FUN_004da6e0 @ 004da6e0 ==== 
 * signature: undefined4 __cdecl FUN_004da6e0(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004da6e0-004da752;004da756-004da787;004da78b-004da792
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004da753-004da755 004da788-004da78a
 */

undefined4 __cdecl FUN_004da6e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_6c [23];
  undefined4 uStack_10;
  undefined4 *puStack_c;
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[2] = param_2;
  local_4 = param_3;
  local_6c[0] = 0x6c;
  local_6c[1] = 7;
  local_6c[3] = param_1;
  iVar2 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_1,0);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  iVar2 = (**(code **)*puStack_c)(puStack_c,&DAT_005cc3a8,&local_4);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_surface2__0060a274);
  }
  return uStack_10;
}


