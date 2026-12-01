
/* ==== pth_load @ 00464700 ==== 
 * signature: undefined __stdcall pth_load(void)
 * body: 00464700-00464777;0046477b-004647ad;004647b6-004648f5;004648f9-00464949
 * note: ANALYST: Reads etappe%d.pth. Version must be -1; at most 40 paths. [confidence: confirmed] [evidence: code and strings; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004641d0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00464778-0046477a 004647ae-004647b5 004648f6-004648f8
 */

/* ANALYST: Reads etappe%d.pth. Version must be -1; at most 40 paths. [confidence: confirmed]
   [evidence: code and strings; string re-checked in Autobahn strings.csv references 2026-12-01;
   carried over from A2 Racer 4 0x004641d0 by function start, exact] */

void pth_load(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int local_24;
  CHAR local_20 [32];
  
  wsprintfA(local_20,s_etappe_d_pth_005fbf5c,DAT_00756648);
  piVar1 = (int *)FUN_005a8084(local_20,&DAT_005fbf6c);
  iVar3 = 0;
  if (piVar1 == (int *)0x0) {
    DAT_0076ceb8 = 0;
    return;
  }
  FUN_005a8215((char *)&local_24,4,1,piVar1);
  if (local_24 != -1) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s___d__Incorrect_version_path_f_005fbf90);
  }
  FUN_005a8215((char *)&DAT_0076ceb8,4,1,piVar1);
  if (0x28 < DAT_0076ceb8) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s___s___d_Too_many_paths_in_use____005fbfec);
  }
  if (0 < DAT_0076ceb8) {
    do {
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215((char *)(&DAT_00764cb8 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215(&DAT_00764cbc + iVar2 * 0x340,uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215((char *)(&DAT_00764cc0 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215((char *)(&DAT_00764cc4 + iVar2 * 0xd0),uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215(&DAT_00764cc8 + iVar2 * 0x340,uVar4,uVar5,piVar6);
      uVar5 = 1;
      uVar4 = 4;
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215(&DAT_00764ccc + iVar2 * 0x340,uVar4,uVar5,piVar6);
      iVar2 = FUN_004646d0(iVar3);
      if (0x31 < *(int *)(&DAT_00764ccc + iVar2 * 0x340)) {
        FUN_004646d0(iVar3);
        FUN_004646d0(iVar3);
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__s___d__Not_enough_memory_alloca_005fc01c);
      }
      piVar6 = piVar1;
      iVar2 = FUN_004646d0(iVar3);
      uVar4 = *(uint *)(&DAT_00764ccc + iVar2 * 0x340);
      uVar5 = 0x10;
      iVar2 = FUN_004646d0(iVar3);
      FUN_005a8215(&DAT_00764cd0 + iVar2 * 0x340,uVar5,uVar4,piVar6);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_0076ceb8);
  }
  return;
}


