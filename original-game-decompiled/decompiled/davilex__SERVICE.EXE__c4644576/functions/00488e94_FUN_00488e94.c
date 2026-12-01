
/* ==== FUN_00488e94 @ 00488e94 ==== 
 * signature: undefined __register FUN_00488e94(int param_1, char param_2)
 * body: 00488e94-0048907d;0048908f-004890ac
 */

void FUN_00488e94(int param_1,char param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  short sVar3;
  HANDLE hObject;
  int iVar4;
  LPVOID *ppv;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_60;
  undefined4 uStack_54;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined *local_24;
  undefined1 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined *local_c;
  int local_8;
  
  puStack_34 = &stack0xfffffffc;
  puStack_40 = &stack0xfffffffc;
  local_14 = 0;
  local_c = (undefined *)0x0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_44 = thunk_FUN_00403668;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puVar1 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x34) == 0) {
    uStack_54 = 0;
    uStack_60 = 0;
    sVar3 = thunk_FUN_0048130a(local_10);
    puVar1 = puStack_40;
    puVar2 = puStack_34;
    if ((sVar3 != 0) && (*(char *)(local_8 + 0x3e) == '\0')) {
      if (param_2 == '\0') {
        hObject = OpenFileMappingA(4,0,"SMBuffer");
        if (hObject == (HANDLE)0x0) {
          *in_FS_OFFSET = 0;
          goto LAB_0048908f;
        }
        CloseHandle(hObject);
      }
      if (*(int *)(local_8 + 0x34) == 0) {
        iVar4 = FUN_00486578();
        if (*(int *)(iVar4 + 0x34) == 0) {
          iVar4 = FUN_00486578();
          ppv = (LPVOID *)FUN_00406654((int *)(iVar4 + 0x34));
          CoCreateInstance((IID *)PTR_DAT_005245a0,(LPUNKNOWN)0x0,1,(IID *)&DAT_004890c8,ppv);
        }
        if (*(char *)(local_8 + 0x41) == '\0') {
          iVar4 = FUN_00486578();
          FUN_0040666c((int *)(local_8 + 0x34),*(int **)(iVar4 + 0x34));
        }
      }
      if (*(int *)(local_8 + 0x34) != 0) {
        FUN_004503b0(*(int *)PTR_DAT_00524514,(int *)&local_c);
        if (local_c == (undefined *)0x0) {
          FUN_004065fc((undefined4 *)PTR_PTR_00524418,(int *)&local_c);
        }
        if (*(char *)(local_8 + 0x41) == '\0') {
          local_24 = local_c;
          local_20 = 0xb;
          local_1c = *(undefined4 *)(local_8 + 0x48);
          local_18 = 0xb;
          FUN_0040a7a0("%s.%s",&local_24,1,&local_14);
          FUN_00403f70((int *)&local_c,local_14);
        }
        FUN_00404338(local_c);
        sVar3 = (**(code **)(**(int **)(local_8 + 0x34) + 0xc))();
        if (sVar3 == 0) {
          FUN_00406654((int *)(local_8 + 0x34));
        }
        else {
          uVar5 = FUN_004027dc(0x8006);
          *(undefined4 *)(local_8 + 0x38) = uVar5;
          piVar6 = FUN_00486dfc((int *)&DAT_00484df0,'\x01',local_8,'\0',0x4897bc,local_8,0x8006,
                                uVar5,0x1b,0);
          FUN_00412414(*(int **)(local_8 + 0x2c),(int)piVar6);
        }
        *(bool *)(local_8 + 0x3e) = *(int *)(local_8 + 0x34) == 0;
      }
      *in_FS_OFFSET = 0;
      goto LAB_0048908f;
    }
  }
  puStack_34 = puVar2;
  puStack_40 = puVar1;
  *in_FS_OFFSET = uStack_60;
LAB_0048908f:
  *in_FS_OFFSET = uStack_54;
  FUN_00403ed8(&local_14);
  FUN_00403ed8((int *)&local_c);
  return;
}


