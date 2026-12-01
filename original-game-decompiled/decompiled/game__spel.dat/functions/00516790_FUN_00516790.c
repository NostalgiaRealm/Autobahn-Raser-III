
/* ==== FUN_00516790 @ 00516790 ==== 
 * signature: undefined __cdecl FUN_00516790(char * param_1)
 * body: 00516790-00516984
 */

/* WARNING: Removing unreachable block (ram,0x00516931) */
/* WARNING: Removing unreachable block (ram,0x0051694f) */
/* WARNING: Removing unreachable block (ram,0x0051695e) */
/* WARNING: Removing unreachable block (ram,0x00516967) */

void __cdecl FUN_00516790(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 *puVar9;
  
  uVar5 = 0xffffffff;
  pcVar8 = param_1;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  if ((void *)(~uVar5 - 1) == (void *)0x2) {
    DAT_007a6710 = 1;
    return;
  }
  param_1 = (char *)FUN_005a8ae2((void *)(~uVar5 - 1),(byte *)(param_1 + 2));
  puVar7 = DAT_007a6708;
  if ((int)DAT_007a670c - (int)DAT_007a6708 >> 2 == 0) {
    if ((DAT_007a6704 == (undefined4 *)0x0) ||
       (uVar5 = (int)DAT_007a6708 - (int)DAT_007a6704 >> 2, uVar5 < 2)) {
      uVar5 = 1;
    }
    if (DAT_007a6704 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)DAT_007a6708 - (int)DAT_007a6704 >> 2;
    }
    iVar2 = iVar2 + uVar5;
    iVar3 = iVar2;
    if (iVar2 < 0) {
      iVar3 = 0;
    }
    puVar4 = operator_new(iVar3 * 4);
    puVar9 = puVar4;
    for (puVar6 = DAT_007a6704; puVar6 != puVar7; puVar6 = puVar6 + 1) {
      FUN_00492250(puVar9,puVar6);
      puVar9 = puVar9 + 1;
    }
    FUN_00491cc0(puVar9,1,&param_1);
    FUN_00491c90(puVar7,DAT_007a6708,puVar9 + 1);
    FUN_0042f850();
    FUN_00599079(DAT_007a6704);
    DAT_007a670c = puVar4 + iVar2;
    if (DAT_007a6704 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)DAT_007a6708 - (int)DAT_007a6704 >> 2;
    }
    DAT_007a6704 = puVar4;
    DAT_007a6708 = puVar4 + iVar2 + 1;
    return;
  }
  FUN_00491c90(DAT_007a6708,DAT_007a6708,DAT_007a6708 + 1);
  FUN_00491cc0(DAT_007a6708,1 - ((int)DAT_007a6708 - (int)puVar7 >> 2),&param_1);
  puVar9 = DAT_007a6708;
  if (puVar7 != DAT_007a6708) {
    do {
      *puVar7 = param_1;
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar9);
    DAT_007a6708 = DAT_007a6708 + 1;
    return;
  }
  DAT_007a6708 = DAT_007a6708 + 1;
  return;
}


