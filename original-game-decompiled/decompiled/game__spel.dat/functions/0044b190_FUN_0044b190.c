
/* ==== FUN_0044b190 @ 0044b190 ==== 
 * signature: undefined __stdcall FUN_0044b190(void)
 * body: 0044b190-0044b1f5;0044b1f9-0044b210
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044b1f6-0044b1f8
 */

void FUN_0044b190(void)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004d9360((byte *)s_set_game_etappe_005f62f8);
  iVar1 = FUN_00449090(&DAT_00755308,(byte *)s_Game_Settings_005f630c);
  pcVar2 = *(char **)(iVar1 + 4);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004d8ec0(pcVar2);
  DAT_00756648 = FUN_004d9090(s_ETAPPE_005f6324,s_ETAPPE_005f631c);
  if ((-1 < DAT_00756648) && (DAT_00756648 <= DAT_00755338)) {
    DAT_00756698 = FUN_004d9090(s_ETAPPE_005f6388,s_DIRECTION_005f637c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__load_etappe_info___s__d____Inva_005f634c);
}


