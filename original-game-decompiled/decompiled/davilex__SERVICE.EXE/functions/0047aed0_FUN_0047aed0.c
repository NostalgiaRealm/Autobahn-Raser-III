
/* ==== FUN_0047aed0 @ 0047aed0 ==== 
 * signature: undefined __register FUN_0047aed0(undefined4 param_1, undefined * param_2)
 * body: 0047aed0-0047afe3
 */

void FUN_0047aed0(undefined4 param_1,undefined *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  PCNZCH pCVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined1 local_427d [295];
  char local_4156 [32];
  CHAR local_4136 [11930];
  undefined4 uStack_129c;
  undefined4 uStack_1298;
  code *pcStack_1294;
  code *pcStack_1290;
  int local_10;
  int local_c;
  undefined *local_8;
  
  iVar5 = 4;
  do {
    iVar2 = iVar5;
    iVar5 = iVar2 + -1;
  } while (iVar2 + -1 != 0);
  pcStack_1290 = (code *)0x47aefc;
  local_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_1294 = thunk_FUN_004038d4;
  uStack_1298 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1298;
  piVar6 = (int *)0x0;
  if ((*(byte *)(iVar2 + 9) & 0x10) == 0) {
    pcStack_1290 = (code *)&stack0xfffffffc;
    if ((*(byte *)(iVar2 + 9) & 8) != 0) {
      uStack_129c = 0x47af2f;
      pcStack_1290 = (code *)&stack0xfffffffc;
      local_10 = FUN_0046ae24(*(int *)(iVar2 + 4));
      if (-1 < local_10 + -1) {
        local_c = 0;
        do {
          uStack_129c = 0x47af4d;
          iVar5 = FUN_00464804(*(int *)(*(int *)(iVar2 + 4) + 0x24),local_c);
          uStack_129c = 0x47af57;
          pcVar3 = FUN_00404270(*(undefined **)(iVar5 + 0x28));
          uStack_129c = 0x47af64;
          FUN_00409b6c(local_4156,pcVar3);
          uStack_129c = 0x47af72;
          cVar1 = FUN_00479b94(*(int *)(iVar2 + 4),(int)local_427d);
          if (cVar1 != '\0') {
            uStack_129c = 0x47af7e;
            pCVar4 = FUN_00404270(local_8);
            uStack_129c = 0x47af89;
            iVar5 = FUN_00409060(pCVar4,local_4136);
            if (iVar5 == 0) goto LAB_0047afce;
          }
          local_c = local_c + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
    }
  }
  else {
    uStack_129c = 0x47af1d;
    pcStack_1290 = (code *)&stack0xfffffffc;
    piVar6 = (int *)FUN_0046b01c(*(int *)(iVar2 + 4),*(undefined **)(iVar2 + 0x20));
  }
  if (piVar6 == (int *)0x0) {
    uStack_129c = 0x47afa8;
    piVar6 = (int *)FUN_0046b01c(*(int *)(iVar2 + 4),local_8);
  }
  if ((((*(byte *)(iVar2 + 9) & 0x20) != 0) && (piVar6 != (int *)0x0)) &&
     (*(int *)(iVar2 + 0x24) != 0)) {
    uStack_129c = 0x47afc1;
    iVar5 = (**(code **)(*piVar6 + 0x6c))();
    uStack_129c = 0x47afce;
    FUN_00412528(*(int *)(iVar2 + 0x24),(undefined4 *)(iVar5 + -1),
                 (undefined1 *)CONCAT31((int3)((uint)extraout_ECX >> 8),1));
  }
LAB_0047afce:
  *in_FS_OFFSET = uStack_1298;
  pcStack_1290 = FUN_0047afeb;
  pcStack_1294 = (code *)0x47afe3;
  FUN_00403e30((int *)&local_8);
  return;
}


