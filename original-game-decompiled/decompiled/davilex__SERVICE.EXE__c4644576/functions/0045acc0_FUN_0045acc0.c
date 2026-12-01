
/* ==== FUN_0045acc0 @ 0045acc0 ==== 
 * signature: undefined __register FUN_0045acc0(int * param_1, undefined4 * param_2, undefined4 param_3)
 * body: 0045acc0-0045adaa;0045adb2-0045adb8
 */

void FUN_0045acc0(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HGLOBAL pvVar5;
  short *psVar6;
  char *pcVar7;
  short sVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_110;
  int *piVar9;
  char local_f8 [80];
  char local_a8 [80];
  char local_58 [80];
  undefined4 *local_8;
  
  pcVar7 = local_f8;
  uStackY_110 = 0x45acde;
  piVar9 = param_1;
  local_8 = param_2;
  piVar1 = FUN_0042537c(pcVar7,param_2,param_3);
  uStackY_110 = 0x45acec;
  FUN_00424ad0((int)piVar1,local_58,local_a8,piVar9,pcVar7);
  if (*param_1 != 0) {
    iVar2 = FUN_00409fe8(local_58);
    iVar3 = FUN_00409fe8(local_a8);
    iVar4 = FUN_00409fe8(local_f8);
    uStackY_110 = 0x45ad27;
    pvVar5 = GlobalAlloc(0x42,iVar2 + iVar3 + iVar4 + 0xb);
    *local_8 = pvVar5;
    psVar6 = GlobalLock((HGLOBAL)*local_8);
    uStackY_110 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_110;
    sVar8 = (short)psVar6;
    *psVar6 = (short)(psVar6 + 4) - sVar8;
    pcVar7 = FUN_0040a078((char *)(psVar6 + 4),local_a8);
    psVar6[1] = (short)(pcVar7 + 1) - sVar8;
    pcVar7 = FUN_0040a078(pcVar7 + 1,local_58);
    psVar6[2] = (short)(pcVar7 + 1) - sVar8;
    FUN_0040a050(pcVar7 + 1,local_f8);
    *in_FS_OFFSET = uStackY_110;
    uStackY_110 = 0x45adaa;
    GlobalUnlock((HGLOBAL)*local_8);
    return;
  }
  return;
}


