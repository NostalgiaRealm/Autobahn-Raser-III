
/* ==== FUN_004b484c @ 004b484c ==== 
 * signature: undefined __register FUN_004b484c(int * param_1)
 * body: 004b484c-004b49dd
 */

void FUN_004b484c(int *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *in_FS_OFFSET;
  bool bVar4;
  undefined *puStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined *local_20;
  code *local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_20 = (undefined *)0x0;
  local_18 = 0;
  local_1c = (code *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (param_1 == (int *)0x0) {
    pcStack_34 = (code *)0x4b4889;
    FUN_00403e14("[aModems] is not assigned.");
    puVar1 = puStack_28;
  }
  puStack_28 = puVar1;
  pcStack_34 = (code *)0x4b4891;
  (**(code **)(*local_8 + 0x40))();
  local_14 = 0;
  pcStack_34 = (code *)0x4b489e;
  FUN_00403e30(&local_18);
  pcStack_34 = (code *)0x4b48a6;
  FUN_00403e30((int *)&local_1c);
  pcStack_34 = (code *)0x4b48b2;
  local_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_34 = (code *)0x4b48c1;
  local_10 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX_00);
  pcStack_38 = thunk_FUN_004038d4;
  puStack_3c = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_c,(HKEY)&DAT_80000002);
  FUN_00406310(&PTR_DAT_004b4834,(int *)&local_20);
  FUN_0045c164((int)local_c,(int)local_20,'\0');
  FUN_0045c310((int)local_c,local_10);
  while( true ) {
    iVar3 = (**(code **)(*local_10 + 0x14))();
    if (iVar3 <= local_14) break;
    (**(code **)(*local_10 + 0xc))(local_10,local_14,&local_20);
    iStack_30 = 0x4b4924;
    FUN_0045c164((int)local_c,(int)local_20,'\0');
    iStack_30 = 0x4b4931;
    FUN_00406310(&PTR_DAT_004b483c,(int *)&local_20);
    iStack_30 = 0x4b493f;
    FUN_0045c544((int)local_c,local_20,&local_18);
    iStack_30 = 0x4b494c;
    FUN_00406310(&PTR_DAT_004b4844,(int *)&local_20);
    iStack_30 = 0x4b495a;
    FUN_0045c544((int)local_c,local_20,(int *)&local_1c);
    iStack_30 = local_18;
    pcStack_34 = (code *)&DAT_004b4a74;
    pcStack_38 = local_1c;
    puStack_3c = &DAT_004b4a80;
    FUN_0040416c((int *)&local_20,4);
    (**(code **)(*local_8 + 0x34))(local_8,local_20);
    FUN_0045bfdc((int)local_c);
    FUN_00406310(&PTR_DAT_004b4834,(int *)&local_20);
    uVar2 = FUN_0045c164((int)local_c,(int)local_20,'\0');
    bVar4 = SCARRY4(local_14,1);
    local_14 = local_14 + 1;
    if (bVar4) {
      thunk_FUN_00402890(uVar2);
    }
  }
  *in_FS_OFFSET = (int)puStack_3c;
  pcStack_34 = FUN_004b49e5;
  pcStack_38 = (code *)0x4b49d5;
  FUN_00403220(local_c);
  pcStack_38 = (code *)0x4b49dd;
  FUN_00403220(local_10);
  return;
}


