
/* ==== FUN_004dac80 @ 004dac80 ==== 
 * signature: undefined4 __cdecl FUN_004dac80(undefined4 * param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 param_5)
 * body: 004dac80-004dad19;004dad1d-004dad51;004dad55-004dad5c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dad1a-004dad1c 004dad52-004dad54
 */

undefined4 __cdecl
FUN_004dac80(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 **ppuVar2;
  undefined4 *puVar3;
  undefined4 *local_6c [6];
  undefined4 local_54;
  undefined4 local_24 [5];
  undefined4 uStack_10;
  uint local_4;
  
  ppuVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar2 = (undefined4 *)0x0;
    ppuVar2 = ppuVar2 + 1;
  }
  local_4 = param_3 | 0x401008;
  local_6c[3] = param_1;
  local_54 = param_5;
  local_6c[2] = (undefined4 *)param_2;
  local_6c[0] = (undefined4 *)0x6c;
  local_6c[1] = (undefined4 *)0x21007;
  puVar3 = local_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *param_4;
    param_4 = param_4 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_5,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_005cc3a8,&local_4);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_surface2__0060a274);
  }
  return uStack_10;
}


