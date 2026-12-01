
/* ==== FUN_004e9180 @ 004e9180 ==== 
 * signature: undefined __cdecl FUN_004e9180(undefined1 * param_1)
 * body: 004e9180-004e9251
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004e9252-004e9262
 */

void __cdecl FUN_004e9180(undefined1 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  CHAR local_104 [260];
  
  iVar3 = 0;
  if (param_1 == (undefined1 *)0x0) {
    DAT_0079bb98 = &DAT_006093bc;
    FUN_005a7df9(local_104,(byte *)s_x___s_0060d208);
  }
  else {
    DAT_0079bb98 = param_1;
    FUN_005a7df9(local_104,(byte *)s_x__s__s_0060d210);
  }
  iVar1 = FUN_005a9c50(&DAT_0060d200);
  if (iVar1 != 0) {
    puVar2 = (undefined1 *)FUN_005a9c50(&DAT_0060d200);
    DAT_0079bb9c = *puVar2;
    return;
  }
  do {
    if (iVar3 == -1) goto LAB_004e9248;
    iVar3 = FUN_004e87b0(0);
    DAT_0079bb9c = (CHAR)iVar3;
    local_104[0] = DAT_0079bb9c;
    iVar1 = FUN_005a8a13(local_104,0);
  } while (iVar1 == -1);
  iVar3 = FUN_004e87b0(1);
  if (iVar3 != -1) {
    return;
  }
LAB_004e9248:
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s_program_installation_check_faile_0060d0b0);
}


