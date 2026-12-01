
/* ==== FUN_0040dc00 @ 0040dc00 ==== 
 * signature: int __cdecl FUN_0040dc00(int param_1)
 * body: 0040dc00-0040dccb;0040dcd6-0040dce1
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040dccc-0040dcd5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_0040dc00(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  
  if ((DAT_00628f92 & 1) == 0) {
    DAT_00628f92 = DAT_00628f92 | 1;
    DAT_0062c898 = (undefined1)param_1;
    uVar4 = 0xffffffff;
    pcVar8 = (char *)&DAT_005e79a8;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4 - 1;
    DAT_0062c89c = (undefined4 *)0x0;
    _DAT_0062c8a0 = 0;
    _DAT_0062c8a4 = 0;
    uVar2 = FUN_00402a40(&DAT_0062c898,uVar4,'\x01');
    if ((char)uVar2 != '\0') {
      puVar7 = &DAT_005e79a8;
      puVar9 = DAT_0062c89c;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      _DAT_0062c8a0 = uVar4;
      *(undefined1 *)((int)DAT_0062c89c + uVar4) = 0;
    }
    FUN_005a7b20(0x40dcf0);
  }
  iVar6 = 0;
  piVar3 = &DAT_00628788;
  do {
    if (*piVar3 == param_1) {
      return iVar6 * 0x18 + 0x62878c;
    }
    piVar3 = piVar3 + 6;
    iVar6 = iVar6 + 1;
  } while (piVar3 < &DAT_00628b90);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____State_missing_in_state_t_005e79cc);
}


