
/* ==== FUN_00488ca0 @ 00488ca0 ==== 
 * signature: float10 __cdecl FUN_00488ca0(int param_1, int param_2)
 * body: 00488ca0-00488d35;00488d37-00488d41
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00488d36-00488d36
 */

float10 __cdecl FUN_00488ca0(int param_1,int param_2)

{
  char cVar1;
  LPCSTR pCVar2;
  int iVar3;
  LPCSTR pCVar4;
  char *pcVar5;
  char *pcVar6;
  float local_88;
  CHAR *local_84;
  CHAR local_80 [128];
  
  pCVar2 = *(LPCSTR *)(param_2 + 4);
  if (pCVar2 == (LPCSTR)0x0) {
    pCVar2 = &DAT_005c9368;
  }
  pCVar4 = *(LPCSTR *)(param_1 + 4);
  if (pCVar4 == (LPCSTR)0x0) {
    pCVar4 = &DAT_005c9368;
  }
  read_ini_string_setting(pCVar4,pCVar2,local_80,0x7f);
  iVar3 = FUN_005a8407(local_80,&DAT_00600930);
  if (iVar3 != 0) {
    return (float10)local_88;
  }
  iVar3 = -1;
  pcVar5 = local_80;
  do {
    pcVar6 = pcVar5;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  *(undefined4 *)(pcVar6 + -1) = s___Bad_float_00600934._0_4_;
  *(undefined4 *)(pcVar6 + 3) = s___Bad_float_00600934._4_4_;
  local_84 = local_80;
  *(undefined4 *)(pcVar6 + 7) = s___Bad_float_00600934._8_4_;
  pcVar6[0xb] = s___Bad_float_00600934[0xc];
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_84,&DAT_005d0de8);
}


