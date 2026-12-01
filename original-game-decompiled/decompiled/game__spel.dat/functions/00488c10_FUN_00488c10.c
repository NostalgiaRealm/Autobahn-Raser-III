
/* ==== FUN_00488c10 @ 00488c10 ==== 
 * signature: undefined __cdecl FUN_00488c10(int param_1)
 * body: 00488c10-00488c88;00488c8a-00488c90
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00488c89-00488c89
 */

void __cdecl FUN_00488c10(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *local_84;
  char local_80 [128];
  
  FUN_004d92d0(param_1,local_80,0x7f);
  iVar2 = FUN_005a8407(local_80,&DAT_0060091c);
  if (iVar2 != 0) {
    return;
  }
  iVar2 = -1;
  pcVar3 = local_80;
  do {
    pcVar4 = pcVar3;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar4 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar4;
  } while (cVar1 != '\0');
  *(undefined4 *)(pcVar4 + -1) = s___Bad_float_00600920._0_4_;
  *(undefined4 *)(pcVar4 + 3) = s___Bad_float_00600920._4_4_;
  local_84 = local_80;
  *(undefined4 *)(pcVar4 + 7) = s___Bad_float_00600920._8_4_;
  pcVar4[0xb] = s___Bad_float_00600920[0xc];
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_84,&DAT_005d0de8);
}


