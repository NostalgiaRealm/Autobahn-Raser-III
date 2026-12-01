
/* ==== FUN_004e6fcc @ 004e6fcc ==== 
 * signature: undefined __register FUN_004e6fcc(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004e6fcc-004e70c1;004e70d4-004e7101;004e7109-004e7156
 */

void FUN_004e6fcc(int *param_1,undefined4 param_2,undefined4 param_3)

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
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  pcStack_50 = (code *)0x4e6ffa;
  local_8 = param_1;
  local_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_54 = thunk_FUN_0040391c;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_5c = (undefined1 *)0x4e7018;
  pcStack_50 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_c,-0x7ffffffe);
  puStack_5c = (undefined1 *)0x4e7027;
  cVar1 = FUN_0045f0f8((int)local_c,0x4e7194,'\x01');
  if (cVar1 != '\0') {
    pcStack_60 = thunk_FUN_0040391c;
    uStack_64 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_64;
    puStack_68 = (undefined1 *)0x4e7045;
    puStack_5c = &stack0xfffffffc;
    iVar3 = FUN_00496388(local_8);
    puStack_68 = (undefined1 *)0x4e704d;
    bVar2 = FUN_004942dc(iVar3,local_30);
    if (bVar2) {
      do {
        puStack_68 = (undefined1 *)0x4e705d;
        piVar4 = (int *)FUN_00496388(local_8);
        puStack_68 = (undefined1 *)0x4e7068;
        FUN_00493b98(piVar4,local_30,(int *)&local_14);
        puStack_68 = (undefined1 *)0x4e7075;
        local_10 = (int *)FUN_0047c66c(local_8,local_30,'\0');
        puStack_68 = (undefined1 *)0x4e7083;
        cVar1 = FUN_0045f8b4((int)local_c,local_14);
        if (cVar1 == '\0') {
          pcStack_6c = thunk_FUN_00403668;
          uStack_70 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_70;
          puStack_68 = &stack0xfffffffc;
          (**(code **)(*local_10 + 0x60))();
          *in_FS_OFFSET = uStack_70;
        }
        else {
          puStack_68 = (undefined1 *)0x4e7095;
          FUN_0045f5b8((int)local_c,local_14,&local_34);
          puStack_68 = (undefined1 *)0x4e70a0;
          (**(code **)(*local_10 + 0x38))(local_10,local_34);
        }
        puStack_68 = (undefined1 *)0x4e70dc;
        iVar3 = FUN_00496388(local_8);
        puStack_68 = (undefined1 *)0x4e70e4;
        cVar1 = FUN_00494328(iVar3,local_30);
      } while (cVar1 != '\0');
    }
    *in_FS_OFFSET = uStack_64;
    puStack_5c = (undefined1 *)0x4e7109;
    pcStack_60 = (code *)0x4e7101;
    FUN_0045ef14((int)local_c);
    return;
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_004e715e;
  pcStack_54 = (code *)0x4e711e;
  FUN_004031bc(local_c);
  pcStack_54 = (code *)0x4e7129;
  cVar1 = (**(code **)(*(int *)local_8[0x16] + 0x50))();
  if (cVar1 != '\0') {
    pcStack_54 = (code *)0x4e713a;
    FUN_004bc8d0((int *)local_8[0x16],1);
  }
  pcStack_54 = (code *)0x4e7145;
  cVar1 = (**(code **)(*(int *)local_8[0x15] + 0x50))();
  if (cVar1 != '\0') {
    pcStack_54 = (code *)0x4e7156;
    FUN_004bc8d0((int *)local_8[0x15],0);
  }
  return;
}


