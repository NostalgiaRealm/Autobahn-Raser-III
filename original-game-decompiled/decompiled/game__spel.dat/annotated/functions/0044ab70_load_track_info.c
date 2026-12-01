
/* ==== load_track_info @ 0044ab70 ==== 
 * signature: undefined __stdcall load_track_info(void)
 * body: 0044ab70-0044ac0f;0044ac18-0044ac78;0044ac7c-0044aca4;0044aca8-0044aef1
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(load_track_info) %s(%d) : Invalid number of arguments for track %d'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044a690 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044ac10-0044ac17 0044ac79-0044ac7b 0044aca5-0044aca7
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(load_track_info) %s(%d) : Invalid number of arguments for track %d'; string re-checked
   in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0044a690 by
   function start, exact] */

void load_track_info(void)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  void *this;
  void *this_00;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  char *pcVar15;
  uint *puVar16;
  undefined4 *puVar17;
  char local_d4 [8];
  CHAR aCStack_cc [4];
  uint auStack_c8 [50];
  
  ppuVar13 = &PTR_LAB_00414752_2_005f5e68;
  if (DAT_00756680 == 0) {
    ppuVar13 = (undefined **)&DAT_005f5e6c;
  }
  uVar8 = 0xffffffff;
  do {
    ppuVar14 = ppuVar13;
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    ppuVar14 = (undefined **)((int)ppuVar13 + 1);
    cVar1 = *(char *)ppuVar13;
    ppuVar13 = ppuVar14;
  } while (cVar1 != '\0');
  uVar8 = ~uVar8;
  pcVar5 = (char *)((int)ppuVar14 - uVar8);
  pcVar15 = local_d4;
  for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined4 *)pcVar15 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar15 = pcVar15 + 4;
  }
  for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
    *pcVar15 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar15 = pcVar15 + 1;
  }
  FUN_004d9360((byte *)s_load_track_info_005f5e70);
  iVar4 = FUN_00449090(&DAT_00755308,(byte *)s_System_Settings_005f5e84);
  pcVar5 = *(char **)(iVar4 + 4);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_005c9368;
  }
  set_ini_filename(pcVar5);
  DAT_00755338 = read_ini_value_setting(&DAT_005f5e9c,s_COUNT_005f5e94);
  if ((DAT_00755338 < 1) || (0x1e < DAT_00755338)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__load_track_info___s__d____Inval_005f5ec4);
  }
  iVar4 = 0;
  if (0 < DAT_00755338) {
    puVar11 = &DAT_00755340;
    do {
      FUN_005a7df9(aCStack_cc,&DAT_005f5ef8);
      read_ini_string_setting(&DAT_005f5efc,aCStack_cc,(LPSTR)auStack_c8,199);
      iVar10 = -1;
      puVar7 = auStack_c8;
      do {
        if (iVar10 == 0) break;
        iVar10 = iVar10 + -1;
        uVar8 = *puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar8 != '\0');
      if (iVar10 == -2) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__load_track_info___s__d____No_va_005f5f24);
      }
      iVar10 = get_ini_arguments_online((byte *)auStack_c8,(uint *)0x0);
      if (iVar10 != 0xf) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s__load_track_info___s__d____Inval_005f5f84);
      }
      uVar6 = FUN_004d9280(0);
      puVar11[-1] = uVar6;
      FUN_004d92d0(1,(char *)auStack_c8,0xd);
      puVar7 = FUN_005ba3e0(auStack_c8);
      uVar8 = 0xffffffff;
      do {
        puVar16 = puVar7;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        puVar16 = (uint *)((int)puVar7 + 1);
        uVar9 = *puVar7;
        puVar7 = puVar16;
      } while ((char)uVar9 != '\0');
      uVar8 = ~uVar8;
      puVar12 = (undefined4 *)((int)puVar16 - uVar8);
      puVar17 = puVar11;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar17 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar17 = puVar17 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar17 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      }
      FUN_004d92d0(2,(char *)auStack_c8,0xd);
      FUN_005ba3e0(auStack_c8);
      FUN_005a7df9((undefined1 *)((int)puVar11 + 0xe),(byte *)s__s__s_005f5fc8);
      FUN_004d92d0(3,(char *)auStack_c8,0xd);
      FUN_005ba3e0(auStack_c8);
      FUN_005a7df9((undefined1 *)(puVar11 + 7),(byte *)s__s__s_005f5fd0);
      FUN_004d92d0(4,(char *)auStack_c8,0xd);
      FUN_005ba3e0(auStack_c8);
      FUN_005a7df9((undefined1 *)((int)puVar11 + 0x2a),(byte *)s__s__s_005f5fd8);
      FUN_004d92d0(5,(char *)auStack_c8,0xd);
      FUN_005ba3e0(auStack_c8);
      FUN_005a7df9((undefined1 *)(puVar11 + 0xe),(byte *)s__s__s_005f5fe0);
      FUN_004d92d0(6,(char *)auStack_c8,0xd);
      FUN_005ba3e0(auStack_c8);
      FUN_005a7df9((undefined1 *)((int)puVar11 + 0x46),(byte *)s__s_pcx_005f5fe8);
      FUN_004d92d0(7,(char *)auStack_c8,0xd);
      FUN_005ba3e0(auStack_c8);
      FUN_005a7df9((undefined1 *)(puVar11 + 0x15),(byte *)s__s_pcx_005f5ff0);
      FUN_004d92d0(8,(char *)auStack_c8,0x1e);
      puVar7 = FUN_005ba3e0(auStack_c8);
      uVar8 = 0xffffffff;
      do {
        puVar16 = puVar7;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        puVar16 = (uint *)((int)puVar7 + 1);
        uVar9 = *puVar7;
        puVar7 = puVar16;
      } while ((char)uVar9 != '\0');
      uVar8 = ~uVar8;
      puVar12 = (undefined4 *)((int)puVar16 - uVar8);
      puVar17 = (undefined4 *)((int)puVar11 + 0x62);
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar17 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar17 = puVar17 + 1;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined1 *)puVar17 = *(undefined1 *)puVar12;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
        puVar17 = (undefined4 *)((int)puVar17 + 1);
      }
      FUN_004d92d0(0xb,(char *)auStack_c8,3);
      uVar3 = FUN_005a8ae2(this,(byte *)auStack_c8);
      *(undefined2 *)((int)puVar11 + 0x82) = uVar3;
      FUN_004d92d0(0xc,(char *)auStack_c8,3);
      uVar3 = FUN_005a8ae2(auStack_c8,(byte *)auStack_c8);
      *(undefined2 *)(puVar11 + 0x21) = uVar3;
      FUN_004d92d0(0xd,(char *)auStack_c8,3);
      uVar3 = FUN_005a8ae2(this_00,(byte *)auStack_c8);
      *(undefined2 *)((int)puVar11 + 0x86) = uVar3;
      uVar2 = FUN_004d9280(9);
      *(undefined1 *)(puVar11 + 0x20) = uVar2;
      uVar6 = FUN_004d9280(10);
      puVar11[0x22] = uVar6;
      uVar6 = FUN_004d9280(10);
      puVar11[0x22] = uVar6;
      uVar6 = FUN_004d9280(0xe);
      puVar11[0x23] = uVar6;
      iVar4 = iVar4 + 1;
      puVar11 = puVar11 + 0x25;
    } while (iVar4 < DAT_00755338);
  }
  return;
}


