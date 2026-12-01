
/* ==== FUN_004cfc4c @ 004cfc4c ==== 
 * signature: undefined __register FUN_004cfc4c(int * param_1)
 * body: 004cfc4c-004cfddb
 */

void FUN_004cfc4c(int *param_1)

{
  undefined1 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  int local_34;
  int local_30;
  undefined *local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  code *local_18;
  undefined1 *local_14;
  
  local_14 = &stack0xfffffffc;
  iVar5 = 6;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_18 = thunk_FUN_0040391c;
  local_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_1c;
  puVar1 = &stack0xfffffffc;
  if (param_1 == (int *)0x0) {
    local_20 = (code *)0x4cfc87;
    FUN_00403ebc("[aModems] is not assigned.");
    puVar1 = local_14;
  }
  local_14 = puVar1;
  local_20 = (code *)0x4cfc8f;
  (**(code **)(*param_1 + 0x40))();
  local_14 = (undefined1 *)0x0;
  local_20 = (code *)0x4cfc9c;
  FUN_00403ed8((int *)&local_18);
  local_20 = (code *)0x4cfca4;
  FUN_00403ed8((int *)&local_1c);
  local_20 = (code *)0x4cfcb0;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  local_20 = (code *)0x4cfcbf;
  piVar3 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  local_24 = thunk_FUN_0040391c;
  local_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  local_2c = (undefined *)0x4cfcdd;
  local_20 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)piVar2,-0x7ffffffe);
  local_2c = (undefined *)0x4cfcea;
  FUN_004065fc(&PTR_DAT_004cfc34,(int *)&local_20);
  local_2c = (undefined *)0x4cfcf7;
  FUN_0045f0f8((int)piVar2,(int)local_20,'\0');
  local_2c = (undefined *)0x4cfd02;
  FUN_0045f300((int)piVar2,piVar3);
  while( true ) {
    local_2c = (undefined *)0x4cfdb5;
    iVar5 = (**(code **)(*piVar3 + 0x14))();
    if (iVar5 <= (int)local_14) break;
    local_2c = (undefined *)0x4cfd15;
    (**(code **)(*piVar3 + 0xc))(piVar3,local_14,&local_24);
    local_1c = (code *)0x4cfd22;
    FUN_0045f0f8((int)piVar2,(int)local_24,'\0');
    local_1c = (code *)0x4cfd2f;
    FUN_004065fc(&PTR_DAT_004cfc3c,(int *)&local_28);
    local_1c = (code *)0x4cfd3d;
    FUN_0045f5b8((int)piVar2,local_28,(int *)&local_18);
    local_1c = (code *)0x4cfd4a;
    FUN_004065fc(&PTR_DAT_004cfc44,(int *)&local_2c);
    local_1c = (code *)0x4cfd58;
    FUN_0045f5b8((int)piVar2,local_2c,(int *)&local_1c);
    local_1c = local_18;
    local_20 = (code *)&DAT_004cfe70;
    local_24 = local_18;
    local_28 = FUN_004cfe7c;
    local_2c = (undefined *)0x4cfd75;
    FUN_00404234(&local_30,4);
    local_2c = (undefined *)0x4cfd80;
    (**(code **)(*param_1 + 0x34))(param_1,local_30);
    local_2c = (undefined *)0x4cfd88;
    FUN_0045ef14((int)piVar2);
    local_2c = (undefined *)0x4cfd95;
    FUN_004065fc(&PTR_DAT_004cfc34,&local_34);
    local_2c = (undefined *)0x4cfda2;
    uVar4 = FUN_0045f0f8((int)piVar2,local_34,'\0');
    bVar6 = SCARRY4((int)local_14,1);
    local_14 = (undefined1 *)((int)local_14 + 1);
    if (bVar6) {
      local_2c = (undefined *)0x4cfdad;
      thunk_FUN_00402868(uVar4);
    }
  }
  *in_FS_OFFSET = local_28;
  local_20 = FUN_004cfde3;
  local_24 = (code *)0x4cfdd3;
  FUN_004031bc(piVar2);
  local_24 = (code *)0x4cfddb;
  FUN_004031bc(piVar3);
  return;
}


