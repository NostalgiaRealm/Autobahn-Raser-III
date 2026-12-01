
/* ==== FUN_004807fc @ 004807fc ==== 
 * signature: undefined __register FUN_004807fc(int param_1, char param_2)
 * body: 004807fc-004809e5;004809f7-00480a14
 */

void FUN_004807fc(int param_1,char param_2)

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
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_44 = thunk_FUN_004036cc;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puVar1 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x34) == 0) {
    uStack_54 = 0;
    uStack_60 = 0;
    sVar3 = thunk_FUN_004769ee(local_10);
    puVar1 = puStack_40;
    puVar2 = puStack_34;
    if ((sVar3 != 0) && (*(char *)(local_8 + 0x3e) == '\0')) {
      if (param_2 == '\0') {
        hObject = OpenFileMappingA(4,0,"SMBuffer");
        if (hObject == (HANDLE)0x0) {
          *in_FS_OFFSET = 0;
          goto LAB_004809f7;
        }
        CloseHandle(hObject);
      }
      if (*(int *)(local_8 + 0x34) == 0) {
        iVar4 = FUN_0047e844();
        if (*(int *)(iVar4 + 0x34) == 0) {
          iVar4 = FUN_0047e844();
          ppv = (LPVOID *)FUN_00406368((int *)(iVar4 + 0x34));
          CoCreateInstance((IID *)PTR_DAT_0050a914,(LPUNKNOWN)0x0,1,(IID *)&DAT_00480a30,ppv);
        }
        if (*(char *)(local_8 + 0x41) == '\0') {
          iVar4 = FUN_0047e844();
          FUN_00406380((int *)(local_8 + 0x34),*(int **)(iVar4 + 0x34));
        }
      }
      if (*(int *)(local_8 + 0x34) != 0) {
        FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&local_c);
        if (local_c == (undefined *)0x0) {
          FUN_00406310((undefined4 *)PTR_FUN_0050a780,(int *)&local_c);
        }
        if (*(char *)(local_8 + 0x41) == '\0') {
          local_24 = local_c;
          local_20 = 0xb;
          local_1c = *(undefined4 *)(local_8 + 0x48);
          local_18 = 0xb;
          FUN_0040a2bc((byte *)"%s.%s",&local_24,1,&local_14);
          FUN_00403ec8((int *)&local_c,local_14);
        }
        FUN_00404270(local_c);
        sVar3 = (**(code **)(**(int **)(local_8 + 0x34) + 0xc))();
        if (sVar3 == 0) {
          FUN_00406368((int *)(local_8 + 0x34));
        }
        else {
          uVar5 = FUN_00402804(0x8006);
          *(undefined4 *)(local_8 + 0x38) = uVar5;
          piVar6 = FUN_0047e930((int *)&DAT_0047d3c0,'\x01',local_8,'\0',0x481058,local_8,0x8006,
                                uVar5,0x1b,0);
          FUN_00411d24(*(undefined4 **)(local_8 + 0x2c),piVar6);
        }
        *(bool *)(local_8 + 0x3e) = *(int *)(local_8 + 0x34) == 0;
      }
      *in_FS_OFFSET = 0;
      goto LAB_004809f7;
    }
  }
  puStack_34 = puVar2;
  puStack_40 = puVar1;
  *in_FS_OFFSET = uStack_60;
LAB_004809f7:
  *in_FS_OFFSET = uStack_54;
  FUN_00403e30(&local_14);
  FUN_00403e30((int *)&local_c);
  return;
}


