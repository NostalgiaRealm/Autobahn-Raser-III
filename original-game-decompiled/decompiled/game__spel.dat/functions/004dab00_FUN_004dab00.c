
/* ==== FUN_004dab00 @ 004dab00 ==== 
 * signature: undefined4 __cdecl FUN_004dab00(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004dab00-004dab86;004dab8a-004dabbb;004dabbf-004dabc6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dab87-004dab89 004dabbc-004dabbe
 */

undefined4 __cdecl
FUN_004dab00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_6c [18];
  undefined4 local_24 [5];
  undefined4 uStack_10;
  undefined4 *puStack_c;
  undefined4 local_4;
  
  puVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_4 = param_3;
  local_6c[0] = 0x6c;
  local_6c[1] = 0x1007;
  puVar2 = param_4;
  puVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_1,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  iVar1 = (**(code **)*puStack_c)(puStack_c,&DAT_005cc3a8,&local_4);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_surface2__0060a274);
  }
  return uStack_10;
}


