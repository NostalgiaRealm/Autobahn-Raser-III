
/* ==== FUN_004ecb00 @ 004ecb00 ==== 
 * signature: undefined __cdecl FUN_004ecb00(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * body: 004ecb00-004ecbb4
 */

void __cdecl FUN_004ecb00(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (DAT_007a60cc != (code *)0x0) {
    if (DAT_0079bb9c == 0) {
      FUN_004d9360((byte *)s__s__d____cd_rom_handlers_require_0060e530);
      return;
    }
    if ((((param_3 == 0x8000) || (param_3 == 0x8004)) && (*(int *)(param_4 + 4) == 2)) &&
       (uVar1 = FUN_005a8dde((void *)(uint)DAT_0079bb9c,(uint)DAT_0079bb9c),
       (*(uint *)(param_4 + 0xc) & 1 << ((char)uVar1 + 0xbfU & 0x1f)) != 0)) {
      (*DAT_007a60cc)(param_3 != 0x8000);
      FUN_004d9360((byte *)s__s__d____Game_CD_ROM_was__s_in_d_0060e4f0);
    }
  }
  return;
}


