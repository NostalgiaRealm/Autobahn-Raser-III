
/* ==== FUN_00564440 @ 00564440 ==== 
 * signature: undefined __cdecl FUN_00564440(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00564440-005646be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00564440(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  
  FUN_005a8ba7();
  puVar6 = &DAT_007a6bb0;
  for (iVar2 = 0x254; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar5 = &DAT_00617e4c;
  do {
    pcVar8 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar2 = -1;
  pcVar5 = (char *)&DAT_007a72b8;
  do {
    pcVar7 = pcVar5;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  pcVar5 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  FUN_0056d260();
  DAT_007a739c = param_3;
  DAT_007a6bf8 = 0xffffffff;
  DAT_007a6bb4 = 1;
  DAT_007a7394 = param_1;
  DAT_007a7398 = param_2;
  DAT_007a7410 = 0xffffffff;
  DAT_007a7418 = 0xffffffff;
  DAT_007a741c = 0x7fefffff;
  DAT_007a6c30 = 0xffffffff;
  DAT_007a6c34 = 0x7fefffff;
  DAT_007a74c8 = 0xffffffff;
  DAT_007a74cc = 0x7fefffff;
  DAT_007a74d0 = 0xffffffff;
  DAT_007a74d4 = 0x7fefffff;
  DAT_007a74d8 = 0xffffffff;
  DAT_007a74dc = 0x7fefffff;
  DAT_007a7428 = 0;
  DAT_007a742c = 0;
  DAT_007a7430 = 0;
  DAT_007a7434 = 0;
  DAT_007a7248 = 0;
  DAT_007a724c = 0;
  DAT_007a7258 = 0;
  DAT_007a725c = 0;
  DAT_007a7260 = 0xffffffff;
  DAT_007a7264 = 0xffefffff;
  DAT_007a6c44 = 1;
  DAT_007a7268 = 0;
  DAT_007a726c = 0;
  DAT_007a6bc0 = 0;
  DAT_007a6bc4 = 0;
  DAT_007a6c68 = 0xffffffff;
  DAT_007a6c6c = 0x7fefffff;
  DAT_007a6c38 = 0xffffffff;
  DAT_007a6c3c = 0x7fefffff;
  DAT_007a72a8 = 0xffffffff;
  DAT_007a72ac = 0x7fefffff;
  DAT_007a6c50 = 0;
  DAT_007a6c54 = 0;
  DAT_007a6be0 = 0xffffffff;
  DAT_007a6be4 = 0x7fefffff;
  DAT_007a6cb4 = 1;
  DAT_007a7458 = 0;
  DAT_007a745c = 0;
  DAT_007a6be8 = 0xffffffff;
  DAT_007a6bec = 0x7fefffff;
  DAT_007a6c58 = 0;
  DAT_007a6c5c = 0;
  DAT_007a6d78 = 0x80000000;
  DAT_007a6c60 = 1;
  DAT_007a7470 = 0;
  DAT_007a7474 = 0;
  DAT_007a7478 = 0;
  DAT_007a747c = 0;
  _DAT_007a6db0 = 0xffffffff;
  _DAT_007a6db4 = 0x7fefffff;
  DAT_007a6da8 = 0xffffffff;
  DAT_007a73c8 = 0xffffffff;
  DAT_007a73d0 = 0xffffffff;
  FUN_00574d10(1);
  return;
}


