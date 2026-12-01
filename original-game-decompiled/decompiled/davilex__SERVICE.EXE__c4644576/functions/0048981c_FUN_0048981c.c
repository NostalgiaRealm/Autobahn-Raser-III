
/* ==== FUN_0048981c @ 0048981c ==== 
 * signature: undefined __register FUN_0048981c(int param_1, char param_2)
 * body: 0048981c-00489943;00489962-00489a26
 */

void FUN_0048981c(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_48;
  code *pcStackY_44;
  undefined1 *puStackY_40;
  code *pcStackY_3c;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 *local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_2c = (code *)0x489847;
  local_8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (param_2 == '\0') {
    thunk_FUN_0048158d(*(undefined4 *)(local_8 + 0x24));
    iVar1 = *(int *)(*(int *)(local_8 + 0x28) + 8) + -1;
    if (-1 < iVar1) {
      do {
        piVar3 = (int *)FUN_004125c0(*(undefined4 **)(local_8 + 0x28),iVar1);
        if (*(char *)((int)piVar3 + 0x62) == '\0') {
          FUN_004685ec(piVar3);
        }
        else {
          FUN_004031bc(piVar3);
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != -1);
    }
    FUN_004890e8(local_8,'\0');
    if (*(char *)(local_8 + 0x41) == '\0') {
      pcStackY_3c = (code *)0x4899f4;
      uVar2 = thunk_FUN_00481581(*(undefined4 *)(local_8 + 0x24));
      pcStackY_3c = (code *)0x4899f9;
      FUN_00487318(uVar2);
      pcStackY_3c = (code *)0x4899fe;
      iVar1 = FUN_00486578();
      pcStackY_3c = *(code **)(iVar1 + 0x24);
      puStackY_40 = (undefined1 *)0x489a07;
      thunk_FUN_0048158d(pcStackY_3c);
    }
    else if (*(char *)(local_8 + 0x45) == '\0') {
      if (*PTR_DAT_0052414c != '\0') {
        pcStackY_3c = FUN_00486de0;
        puStackY_40 = (undefined1 *)0x0;
        pcStackY_44 = (code *)0x0;
        uStackY_48 = 0x1d;
        thunk_FUN_00481463(PTR_DAT_0052414c);
        FUN_00484189();
      }
      puStackY_40 = (undefined1 *)0x4899e6;
      FUN_00484109();
    }
    *(undefined4 *)(local_8 + 0x24) = 0;
  }
  else {
    if (*(short *)(local_8 + 0xc2) != 0) {
      (**(code **)(local_8 + 0xc0))(*(undefined4 *)(local_8 + 0xc4),local_8);
    }
    if (*(int *)(local_8 + 0x48) == 0) {
      puStackY_40 = (undefined1 *)0x489892;
      FUN_004065fc((undefined4 *)PTR_PTR_005246b4,(int *)&local_c);
      puStackY_40 = (undefined1 *)0x48989d;
      FUN_004681ec(local_c,local_8);
    }
    puStackY_40 = (undefined1 *)0x4898a2;
    iVar1 = FUN_00486578();
    if (iVar1 != local_8) {
      puStackY_40 = (undefined1 *)0x4898ac;
      iVar1 = FUN_00486578();
      puStackY_40 = (undefined1 *)0x4898b3;
      TSession_set_Active(iVar1,'\x01');
    }
    if (*(char *)(local_8 + 0x41) == '\0') {
      puStackY_40 = (undefined1 *)0x0;
      pcStackY_44 = (code *)(local_8 + 0x24);
      pcStackY_3c = (code *)0x0;
      uVar2 = thunk_FUN_00481598(pcStackY_44);
      FUN_00487318(uVar2);
    }
    else {
      puStackY_40 = (undefined1 *)0x4898c4;
      FUN_0048884c(local_8);
    }
    pcStackY_44 = thunk_FUN_00403668;
    uStackY_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_48;
    puStackY_40 = &stack0xfffffffc;
    FUN_004890e8(local_8,'\x01');
    if (*(int *)(local_8 + 0x50) != 0) {
      TSession_set_NetFileDir(local_8,*(LPCSTR *)(local_8 + 0x50));
    }
    if (*(int *)(local_8 + 0x54) != 0) {
      TSession_set_PrivateDir(local_8,*(LPCSTR *)(local_8 + 0x54));
    }
    FUN_004894a0(local_8,7);
    FUN_00487b8c(local_8);
    *in_FS_OFFSET = uStackY_48;
  }
  *in_FS_OFFSET = pcStackY_3c;
  pcStackY_3c = (code *)0x489a26;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_005259b8);
  return;
}


