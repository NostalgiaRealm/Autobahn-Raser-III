
/* ==== FUN_00425160 @ 00425160 ==== 
 * signature: undefined __register FUN_00425160(int param_1)
 * body: 00425160-004252d9;004252f6-00425310
 */

void FUN_00425160(int param_1)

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
  code *pcStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  int local_78;
  uint *local_74;
  undefined4 *local_70;
  CHAR local_6c [80];
  LPBYTE local_1c;
  char *local_18;
  CHAR *local_14;
  DWORD local_10;
  DWORD local_c;
  int local_8;
  
  puStack_88 = &stack0xfffffffc;
  local_78 = 0;
  local_74 = (uint *)0x0;
  local_70 = (undefined4 *)0x0;
  pcStack_8c = thunk_FUN_0040391c;
  pcStack_90 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_90;
  local_c = 0;
  local_10 = 0;
  local_8 = param_1;
  BVar1 = EnumPrintersA(1,(LPSTR)0x0,5,(LPBYTE)0x0,0,&local_c,&local_10);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    if (DVar2 != 0x7a) {
      DVar2 = GetLastError();
      if (DVar2 == 0x7b) {
        FUN_004065fc((undefined4 *)PTR_PTR_005242a0,(int *)&local_70);
        FUN_00424438(local_70);
      }
      else {
        FUN_0040e158();
      }
    }
  }
  local_1c = (LPBYTE)FUN_004091a8(local_c);
  pcVar16 = thunk_FUN_0040391c;
  uVar15 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff64;
  EnumPrintersA(1,(LPSTR)0x0,5,local_1c,local_c,&local_c,&local_10);
  if (local_10 == 0) {
    GetProfileStringA("windows","device","",local_6c,0x4f);
    local_14 = local_6c;
    local_18 = FUN_00424404((int *)&local_14);
    uVar9 = extraout_ECX_00;
    uVar10 = extraout_EDX_00;
  }
  else {
    local_18 = *(char **)local_1c;
    uVar9 = extraout_ECX;
    uVar10 = extraout_EDX;
  }
  piVar3 = (int *)FUN_00424f20(local_8,uVar10,uVar9);
  iVar4 = (**(code **)(*piVar3 + 0x14))();
  if (-1 < iVar4 + -1) {
    iVar11 = 0;
    uVar12 = true;
    do {
      iVar5 = (**(code **)(*piVar3 + 0x18))(piVar3,iVar11);
      puVar14 = *(uint **)(iVar5 + 8);
      FUN_00404090((int *)&local_74,local_18);
      FUN_00404284(puVar14,local_74);
      if ((bool)uVar12) {
        iVar4 = (**(code **)(*piVar3 + 0x18))(piVar3,iVar11);
        pcVar6 = FUN_00404338(*(undefined **)(iVar4 + 0xc));
        pvVar13 = (HGLOBAL)0x0;
        pcVar7 = FUN_00404338(*(undefined **)(iVar4 + 4));
        pcVar8 = FUN_00404338(*(undefined **)(iVar4 + 8));
        FUN_00424b78(local_8,pcVar8,pcVar7,pvVar13,pcVar6);
        FUN_004039f4();
        *in_FS_OFFSET = pcVar16;
        pcStack_90 = FUN_00425318;
        FUN_00403efc(&local_78,3);
        return;
      }
      iVar11 = iVar11 + 1;
      iVar4 = iVar4 + -1;
      uVar12 = iVar4 == 0;
    } while (!(bool)uVar12);
  }
  *in_FS_OFFSET = uVar15;
  FUN_004027f4((int)local_1c);
  return;
}


