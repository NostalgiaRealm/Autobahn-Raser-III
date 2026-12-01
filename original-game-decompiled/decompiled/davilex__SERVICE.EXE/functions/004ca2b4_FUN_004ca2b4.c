
/* ==== FUN_004ca2b4 @ 004ca2b4 ==== 
 * signature: undefined __register FUN_004ca2b4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ca2b4-004ca3a9;004ca3bc-004ca3e9;004ca3f1-004ca43e
 */

void FUN_004ca2b4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  code *pcStack_6c;
  undefined1 *puStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  int local_34;
  byte local_30 [28];
  undefined *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_44 = &stack0xfffffffc;
  local_34 = 0;
  local_14 = (undefined *)0x0;
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_50 = (code *)0x4ca2e2;
  local_8 = param_1;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_5c = (undefined1 *)0x4ca300;
  pcStack_50 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  puStack_5c = (undefined1 *)0x4ca30f;
  cVar1 = FUN_0045c164((int)local_c,0x4ca47c,'\x01');
  if (cVar1 != '\0') {
    pcStack_60 = thunk_FUN_004038d4;
    uStack_64 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_64;
    puStack_68 = (undefined1 *)0x4ca32d;
    puStack_5c = &stack0xfffffffc;
    iVar3 = FUN_0048c568(local_8);
    puStack_68 = (undefined1 *)0x4ca335;
    bVar2 = FUN_0048a6c0(iVar3,local_30);
    if (bVar2) {
      do {
        puStack_68 = (undefined1 *)0x4ca345;
        piVar4 = (int *)FUN_0048c568(local_8);
        puStack_68 = (undefined1 *)0x4ca350;
        FUN_0048a238(piVar4,local_30,(int *)&local_14);
        puStack_68 = (undefined1 *)0x4ca35d;
        local_10 = (int *)FUN_0047525c(local_8,local_30,'\0');
        puStack_68 = (undefined1 *)0x4ca36b;
        cVar1 = FUN_0045c824((int)local_c,local_14);
        if (cVar1 == '\0') {
          pcStack_6c = thunk_FUN_004036cc;
          uStack_70 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_70;
          puStack_68 = &stack0xfffffffc;
          (**(code **)(*local_10 + 0x60))();
          *in_FS_OFFSET = uStack_70;
        }
        else {
          puStack_68 = (undefined1 *)0x4ca37d;
          FUN_0045c544((int)local_c,local_14,&local_34);
          puStack_68 = (undefined1 *)0x4ca388;
          (**(code **)(*local_10 + 0x38))(local_10,local_34);
        }
        puStack_68 = (undefined1 *)0x4ca3c4;
        iVar3 = FUN_0048c568(local_8);
        puStack_68 = (undefined1 *)0x4ca3cc;
        cVar1 = FUN_0048a70c(iVar3,local_30);
      } while (cVar1 != '\0');
    }
    *in_FS_OFFSET = uStack_64;
    puStack_5c = (undefined1 *)0x4ca3f1;
    pcStack_60 = (code *)0x4ca3e9;
    FUN_0045bfdc((int)local_c);
    return;
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_004ca446;
  pcStack_54 = (code *)0x4ca406;
  FUN_00403220(local_c);
  pcStack_54 = (code *)0x4ca411;
  cVar1 = (**(code **)(*(int *)local_8[0x16] + 0x50))();
  if (cVar1 != '\0') {
    pcStack_54 = (code *)0x4ca422;
    FUN_00495fc0((int *)local_8[0x16],1);
  }
  pcStack_54 = (code *)0x4ca42d;
  cVar1 = (**(code **)(*(int *)local_8[0x15] + 0x50))();
  if (cVar1 != '\0') {
    pcStack_54 = (code *)0x4ca43e;
    FUN_00495fc0((int *)local_8[0x15],0);
  }
  return;
}


