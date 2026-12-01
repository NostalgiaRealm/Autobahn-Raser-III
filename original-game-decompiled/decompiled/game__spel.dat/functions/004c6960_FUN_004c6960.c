
/* ==== FUN_004c6960 @ 004c6960 ==== 
 * signature: int * __cdecl FUN_004c6960(char * param_1, uint * param_2, uint * param_3, int * param_4, undefined4 * param_5)
 * body: 004c6960-004c69c3;004c69d5-004c6a9e
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c69c4-004c69d4
 */

int * __cdecl
FUN_004c6960(char *param_1,uint *param_2,uint *param_3,int *param_4,undefined4 *param_5)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint *puVar8;
  char *pcVar9;
  uint local_80 [3];
  undefined1 uStack_71;
  
  _strncpy((char *)local_80,param_1,0xe);
  uStack_71 = 0;
  puVar2 = FUN_005a8610(local_80,&DAT_00607394);
  if (puVar2 != (uint *)0x0) {
    *(undefined1 *)puVar2 = 0;
  }
  if (DAT_00795fbc == 0) {
    uVar4 = 0xffffffff;
    pcVar7 = &DAT_00607384;
    do {
      pcVar9 = pcVar7;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar9 = pcVar7 + 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar9;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    iVar5 = -1;
    puVar2 = local_80;
    do {
      puVar8 = puVar2;
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      puVar8 = (uint *)((int)puVar2 + 1);
      uVar6 = *puVar2;
      puVar2 = puVar8;
    } while ((char)uVar6 != '\0');
    pcVar7 = pcVar9 + -uVar4;
    pcVar9 = (char *)((int)puVar8 + -1);
    for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar9 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      pcVar9 = pcVar9 + 1;
    }
    piVar3 = FUN_004e6020((LPCSTR)local_80,(int *)param_2,(int *)param_3,param_4,param_5);
    return piVar3;
  }
  if (DAT_00795fbc != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Unknown_texture_source_t_006072b8);
  }
  uVar4 = 0xffffffff;
  pcVar7 = &DAT_0060738c;
  do {
    pcVar9 = pcVar7;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar9 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar9;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  iVar5 = -1;
  puVar2 = local_80;
  do {
    puVar8 = puVar2;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    puVar8 = (uint *)((int)puVar2 + 1);
    uVar6 = *puVar2;
    puVar2 = puVar8;
  } while ((char)uVar6 != '\0');
  pcVar7 = pcVar9 + -uVar4;
  pcVar9 = (char *)((int)puVar8 + -1);
  for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar9 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar9 = pcVar9 + 1;
  }
  piVar3 = FUN_004d2690((LPCSTR)local_80,param_2,param_3,param_4,param_5);
  return piVar3;
}


