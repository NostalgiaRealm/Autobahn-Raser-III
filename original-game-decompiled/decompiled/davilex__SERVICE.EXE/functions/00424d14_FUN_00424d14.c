
/* ==== FUN_00424d14 @ 00424d14 ==== 
 * signature: undefined __register FUN_00424d14(int param_1)
 * body: 00424d14-00424e66;00424e83-00424e98
 */

void FUN_00424d14(int param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar9;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar10;
  int iVar11;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar12;
  HGLOBAL pvVar13;
  uint *puVar14;
  undefined4 uVar15;
  code *pcVar16;
  code *pcStack_88;
  code *pcStack_84;
  undefined1 *puStack_80;
  uint *local_70;
  CHAR local_6c [80];
  LPBYTE local_1c;
  char *local_18;
  CHAR *local_14;
  DWORD local_10;
  DWORD local_c;
  int local_8;
  
  puStack_80 = &stack0xfffffffc;
  local_70 = (uint *)0x0;
  pcStack_84 = thunk_FUN_004038d4;
  pcStack_88 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_88;
  local_c = 0;
  local_10 = 0;
  local_8 = param_1;
  BVar1 = EnumPrintersA(1,(LPSTR)0x0,5,(LPBYTE)0x0,0,&local_c,&local_10);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 != 0x7a) {
      FUN_0040dbb8();
    }
  }
  local_1c = (LPBYTE)FUN_00408de8(local_c);
  pcVar16 = thunk_FUN_004038d4;
  uVar15 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff6c;
  EnumPrintersA(1,(LPSTR)0x0,5,local_1c,local_c,&local_c,&local_10);
  if (local_10 == 0) {
    GetProfileStringA("windows","device","",local_6c,0x4f);
    local_14 = local_6c;
    local_18 = FUN_00423fb8((int *)&local_14);
    uVar9 = extraout_ECX_00;
    uVar10 = extraout_EDX_00;
  }
  else {
    local_18 = *(char **)local_1c;
    uVar9 = extraout_ECX;
    uVar10 = extraout_EDX;
  }
  piVar3 = (int *)FUN_00424ad8(local_8,uVar10,uVar9);
  iVar4 = (**(code **)(*piVar3 + 0x14))();
  if (-1 < iVar4 + -1) {
    iVar11 = 0;
    uVar12 = true;
    do {
      iVar5 = (**(code **)(*piVar3 + 0x18))(piVar3,iVar11);
      puVar14 = *(uint **)(iVar5 + 8);
      FUN_00403fe4((int *)&local_70,local_18);
      FUN_004041bc(puVar14,local_70);
      if ((bool)uVar12) {
        iVar4 = (**(code **)(*piVar3 + 0x18))(piVar3,iVar11);
        pcVar6 = FUN_00404270(*(undefined **)(iVar4 + 0xc));
        pvVar13 = (HGLOBAL)0x0;
        pcVar7 = FUN_00404270(*(undefined **)(iVar4 + 4));
        pcVar8 = FUN_00404270(*(undefined **)(iVar4 + 8));
        FUN_00424730(local_8,pcVar8,pcVar7,pvVar13,pcVar6);
        FUN_004039ac();
        *in_FS_OFFSET = pcVar16;
        pcStack_88 = FUN_00424ea0;
        FUN_00403e30((int *)&local_70);
        return;
      }
      iVar11 = iVar11 + 1;
      iVar4 = iVar4 + -1;
      uVar12 = iVar4 == 0;
    } while (!(bool)uVar12);
  }
  *in_FS_OFFSET = uVar15;
  FUN_0040281c((int)local_1c);
  return;
}


