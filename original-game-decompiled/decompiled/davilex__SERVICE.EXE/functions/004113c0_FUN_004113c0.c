
/* ==== FUN_004113c0 @ 004113c0 ==== 
 * signature: undefined __register FUN_004113c0(undefined4 * param_1, char * param_2)
 * body: 004113c0-00411478
 */

void FUN_004113c0(undefined4 *param_1,char *param_2)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  byte local_114 [256];
  char *local_14;
  undefined **local_10;
  int local_c;
  char *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_14 = (char *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_8 = param_2;
  for (local_10 = (undefined **)FUN_00403164(param_1); local_10 != &PTR_TPersistent_vmt_000_0041049c
      ; local_10 = (undefined **)FUN_004031a4((int)local_10)) {
    psVar1 = (short *)FUN_00411260((int)local_10);
    if ((psVar1 != (short *)0x0) && (iVar3 = (int)*psVar1, -1 < iVar3 + -1)) {
      local_c = 0;
      do {
        FUN_00403168(**(int **)(psVar1 + local_c * 2 + 1),local_114);
        FUN_00404050((int *)&local_14,local_114);
        iVar2 = FUN_00408f34(local_14,local_8);
        if (iVar2 == 0) goto LAB_00411463;
        local_c = local_c + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  FUN_004113a0((int)local_8);
LAB_00411463:
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_00411480;
  pcStack_128 = (code *)0x411478;
  FUN_00403e30((int *)&local_14);
  return;
}


