
/* ==== FUN_00424730 @ 00424730 ==== 
 * signature: undefined __register FUN_00424730(int param_1, char * param_2, char * param_3, HGLOBAL param_4, char * param_5)
 * body: 00424730-00424966
 */

void FUN_00424730(int param_1,char *param_2,char *param_3,HGLOBAL param_4,char *param_5)

{
  char cVar1;
  LPVOID pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  BOOL BVar6;
  SIZE_T dwBytes;
  HGLOBAL pvVar7;
  PDEVMODEA pDevModeOutput;
  LONG LVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar9;
  undefined4 *in_FS_OFFSET;
  int *piVar10;
  char *pcVar11;
  char *local_c8;
  undefined1 local_c4;
  char *local_c0;
  undefined1 local_bc;
  byte *local_b8;
  int local_b4;
  _devicemodeA local_b0;
  int *local_14;
  int local_10;
  char *local_c;
  char *local_8;
  
  local_b4 = 0;
  local_b8 = (byte *)0x0;
  pcVar11 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff20;
  local_c = param_3;
  local_8 = param_2;
  FUN_00424520(param_1,'\0');
  pvVar7 = *(HGLOBAL *)(param_1 + 0x28);
  if (param_4 != pvVar7) {
    if (pvVar7 != (HGLOBAL)0x0) {
      GlobalUnlock(pvVar7);
      GlobalFree(*(HGLOBAL *)(param_1 + 0x28));
    }
    *(HGLOBAL *)(param_1 + 0x28) = param_4;
  }
  if (*(HGLOBAL *)(param_1 + 0x28) != (HGLOBAL)0x0) {
    pvVar2 = GlobalLock(*(HGLOBAL *)(param_1 + 0x28));
    *(LPVOID *)(param_1 + 0x24) = pvVar2;
    FUN_004246f4(param_1,*(uint *)((int)pvVar2 + 0x28));
  }
  FUN_00424f00(param_1);
  if (*(HANDLE *)(param_1 + 0x2c) != (HANDLE)0x0) {
    ClosePrinter(*(HANDLE *)(param_1 + 0x2c));
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  FUN_004243f4(param_1,'\0');
  local_10 = -1;
  local_14 = (int *)FUN_00424ad8(param_1,extraout_EDX,extraout_ECX);
  iVar3 = (**(code **)(*local_14 + 0x14))();
  if (-1 < iVar3 + -1) {
    iVar9 = 0;
    do {
      iVar4 = (**(code **)(*local_14 + 0x18))(local_14,iVar9,*local_14,param_5);
      cVar1 = FUN_00424108(iVar4,local_c,local_8,pcVar11);
      if (cVar1 != '\0') {
        iVar3 = (**(code **)(*local_14 + 0x18))(local_14,iVar9);
        FUN_00403fe4((int *)(iVar3 + 0xc),param_5);
        local_10 = iVar9;
        break;
      }
      iVar9 = iVar9 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (local_10 == -1) {
    local_10 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
    piVar5 = FUN_004240a8((int *)&DAT_00424074,'\x01',local_c,param_5,local_8);
    piVar10 = &local_b4;
    FUN_00406310((undefined4 *)PTR_PTR_0050a598,(int *)&local_b8);
    local_c8 = local_8;
    local_c4 = 6;
    local_c0 = param_5;
    local_bc = 6;
    FUN_0040a2bc(local_b8,&local_c8,1,piVar10);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x38))(*(int **)(param_1 + 0x10),local_b4,piVar5);
  }
  *(int *)(param_1 + 0x14) = local_10;
  BVar6 = OpenPrinterA(local_8,(LPHANDLE)(param_1 + 0x2c),(LPPRINTER_DEFAULTSA)0x0);
  if (BVar6 != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      dwBytes = DocumentPropertiesA((HWND)0x0,*(HANDLE *)(param_1 + 0x2c),local_8,&local_b0,
                                    &local_b0,0);
      pvVar7 = GlobalAlloc(0x42,dwBytes);
      *(HGLOBAL *)(param_1 + 0x28) = pvVar7;
      if (pvVar7 != (HGLOBAL)0x0) {
        pDevModeOutput = GlobalLock(pvVar7);
        *(PDEVMODEA *)(param_1 + 0x24) = pDevModeOutput;
        LVar8 = DocumentPropertiesA((HWND)0x0,*(HANDLE *)(param_1 + 0x2c),local_8,pDevModeOutput,
                                    pDevModeOutput,2);
        if (LVar8 < 0) {
          GlobalUnlock(*(HGLOBAL *)(param_1 + 0x28));
          GlobalFree(*(HGLOBAL *)(param_1 + 0x28));
          *(undefined4 *)(param_1 + 0x28) = 0;
        }
      }
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_004246f4(param_1,*(uint *)(*(int *)(param_1 + 0x24) + 0x28));
    }
  }
  *in_FS_OFFSET = pcVar11;
  FUN_00403e54((int *)&local_b8,2);
  return;
}


