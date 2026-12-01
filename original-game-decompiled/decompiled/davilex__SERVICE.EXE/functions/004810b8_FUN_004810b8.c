
/* ==== FUN_004810b8 @ 004810b8 ==== 
 * signature: undefined __register FUN_004810b8(int param_1, char param_2)
 * body: 004810b8-004811df;004811fe-004812c2
 */

void FUN_004810b8(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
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
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_2c = (code *)0x4810e3;
  local_8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  if (param_2 == '\0') {
    thunk_FUN_00476c71(*(undefined4 *)(local_8 + 0x24));
    iVar1 = *(int *)(*(int *)(local_8 + 0x28) + 8) + -1;
    uVar4 = extraout_ECX_01;
    if (-1 < iVar1) {
      do {
        piVar3 = (int *)FUN_00411edc(*(int **)(local_8 + 0x28),iVar1);
        if (*(char *)((int)piVar3 + 0x2b) == '\0') {
          FUN_0048172c((int)piVar3);
          uVar4 = extraout_ECX_03;
        }
        else {
          FUN_00403220(piVar3);
          uVar4 = extraout_ECX_02;
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != -1);
    }
    FUN_00480a50(local_8,0,uVar4);
    if (*(char *)(local_8 + 0x41) == '\0') {
      pcStackY_3c = (code *)0x481290;
      uVar2 = thunk_FUN_00476c65(*(undefined4 *)(local_8 + 0x24));
      pcStackY_3c = (code *)0x481295;
      FUN_0047edf8(uVar2);
      pcStackY_3c = (code *)0x48129a;
      iVar1 = FUN_0047e844();
      pcStackY_3c = *(code **)(iVar1 + 0x24);
      puStackY_40 = (undefined1 *)0x4812a3;
      thunk_FUN_00476c71(pcStackY_3c);
    }
    else if (*(char *)(local_8 + 0x45) == '\0') {
      if (*PTR_DAT_0050a4b0 != '\0') {
        pcStackY_3c = FUN_0047e914;
        puStackY_40 = (undefined1 *)0x0;
        pcStackY_44 = (code *)0x0;
        uStackY_48 = 0x1d;
        thunk_FUN_00476b47(PTR_DAT_0050a4b0);
        FUN_0047986d();
      }
      puStackY_40 = (undefined1 *)0x481282;
      FUN_004797ed();
    }
    *(undefined4 *)(local_8 + 0x24) = 0;
  }
  else {
    if (*(short *)(local_8 + 0xbe) != 0) {
      (**(code **)(local_8 + 0xbc))(*(undefined4 *)(local_8 + 0xc0),local_8);
    }
    if (*(int *)(local_8 + 0x48) == 0) {
      puStackY_40 = (undefined1 *)0x48112e;
      FUN_00406310((undefined4 *)PTR_PTR_0050aa28,(int *)&local_c);
      puStackY_40 = (undefined1 *)0x481139;
      FUN_004632bc(local_c,local_8);
    }
    puStackY_40 = (undefined1 *)0x48113e;
    iVar1 = FUN_0047e844();
    if (iVar1 != local_8) {
      puStackY_40 = (undefined1 *)0x481148;
      iVar1 = FUN_0047e844();
      puStackY_40 = (undefined1 *)0x48114f;
      TSession_set_Active(iVar1,'\x01');
    }
    if (*(char *)(local_8 + 0x41) == '\0') {
      puStackY_40 = (undefined1 *)0x0;
      pcStackY_44 = (code *)(local_8 + 0x24);
      pcStackY_3c = (code *)0x0;
      uVar2 = thunk_FUN_00476c7c(pcStackY_44);
      FUN_0047edf8(uVar2);
      uVar4 = extraout_ECX_00;
      uVar5 = extraout_EDX_00;
    }
    else {
      puStackY_40 = (undefined1 *)0x481160;
      FUN_004801f8(local_8);
      uVar4 = extraout_ECX;
      uVar5 = extraout_EDX;
    }
    pcStackY_44 = thunk_FUN_004036cc;
    uStackY_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_48;
    puStackY_40 = &stack0xfffffffc;
    FUN_00480a50(local_8,CONCAT31((int3)((uint)uVar5 >> 8),1),uVar4);
    if (*(int *)(local_8 + 0x50) != 0) {
      TSession_set_NetFileDir(local_8,*(LPCSTR *)(local_8 + 0x50));
    }
    if (*(int *)(local_8 + 0x54) != 0) {
      TSession_set_PrivateDir(local_8,*(LPCSTR *)(local_8 + 0x54));
    }
    FUN_00480d48(local_8,7);
    FUN_0047f5c0(local_8);
    *in_FS_OFFSET = uStackY_48;
  }
  *in_FS_OFFSET = pcStackY_3c;
  pcStackY_3c = (code *)0x4812c2;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b9c8);
  return;
}


