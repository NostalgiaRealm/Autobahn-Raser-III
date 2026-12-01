
/* ==== FUN_004672e0 @ 004672e0 ==== 
 * signature: undefined __cdecl FUN_004672e0(int param_1)
 * body: 004672e0-00467332;00467336-00467562
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00467333-00467335
 */

void __cdecl FUN_004672e0(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined1 local_1c [4];
  char *local_18;
  void *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  local_8 = &DAT_005bbf2c;
  local_c = ExceptionList;
  local_1c[0] = (undefined1)param_1;
  ExceptionList = &local_c;
  FUN_00402930(local_1c,'\0');
  local_4 = 0;
  if (DAT_0062d858 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__No_traffic_types_availab_005fcae4);
  }
  uVar2 = FUN_005a7c65();
  iVar8 = (int)uVar2 % DAT_0062d858;
  uVar2 = 0xffffffff;
  pcVar4 = (char *)(&DAT_0062d44c + iVar8 * 10);
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2 - 1;
  uVar3 = FUN_00402a40(local_1c,uVar2,'\x01');
  if ((char)uVar3 != '\0') {
    pcVar4 = (char *)(&DAT_0062d44c + iVar8 * 10);
    pcVar9 = local_18;
    for (uVar7 = uVar2 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
      pcVar4 = pcVar4 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = uVar2 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar9 = pcVar9 + 1;
    }
    FUN_00402a20(local_1c,uVar2);
  }
  iVar8 = FUN_00424760(&DAT_0062e208,(int)local_1c);
  pcVar4 = *(char **)(iVar8 + 0x14);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  FUN_004c3d80(&DAT_0076cee0,pcVar4);
  pvVar5 = (void *)FUN_004ab530();
  FUN_004ab770(pvVar5);
  FUN_004aae40(pvVar5);
  FUN_00450fe0((int)pvVar5,s_HOOG4_005fcb08);
  iVar6 = (int)pvVar5 * 0xf0;
  *(undefined4 *)(iVar6 + 0x60 + DAT_00770c00) = 1;
  *(undefined4 *)(iVar6 + 0x5c + DAT_00770c00) = 0;
  *(undefined4 *)(iVar6 + 0x1c + DAT_00770c00) = 3;
  *(undefined4 *)(iVar6 + 0x34 + DAT_00770c00) = 0;
  FUN_00436560(*(int *)(iVar8 + 0x44),(int)pvVar5);
  (&DAT_00764ff4)[param_1 * 0xd0] = pvVar5;
  if (local_18 != (char *)0x0) {
    cVar1 = local_18[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      local_18[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
    FUN_00599079(local_18 + -1);
  }
  ExceptionList = local_c;
  return;
}


