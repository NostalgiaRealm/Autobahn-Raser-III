
/* ==== FUN_004d9950 @ 004d9950 ==== 
 * signature: undefined __register FUN_004d9950(undefined4 param_1, byte * param_2, int param_3)
 * body: 004d9950-004d9a1d;004d9a30-004d9a79
 */

void FUN_004d9950(undefined4 param_1,byte *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uStack_50;
  code *pcStack_4c;
  uint *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  uint *local_2c;
  uint *local_28;
  int *local_24;
  code *local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  byte *local_c;
  undefined4 local_8;
  
  local_28 = (uint *)0x0;
  local_2c = (uint *)0x0;
  pcStack_3c = (code *)0x4d9972;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_3c = (code *)0x4d997a;
  FUN_00404260(local_10);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (uint *)0x4d998d;
  pcStack_3c = (code *)&stack0xfffffffc;
  local_24 = (int *)FUN_004d9e18(0,extraout_EDX,extraout_ECX);
  local_14 = (int *)0x0;
  local_1c = 0;
  while( true ) {
    puStack_48 = (uint *)0x4d9a43;
    iVar2 = (**(code **)(*local_24 + 0x14))();
    if ((iVar2 <= local_1c) || (uVar3 = local_14 == (int *)0x0, !(bool)uVar3)) break;
    puStack_48 = (uint *)0x4d99ad;
    (**(code **)(*local_24 + 0xc))(local_24,local_1c,&local_2c);
    puStack_48 = (uint *)0x4d99b8;
    FUN_00408e6c((byte *)local_2c,(int *)&local_28);
    puStack_48 = local_28;
    pcStack_4c = (code *)0x4d99c7;
    FUN_00408e6c(local_c,(int *)&local_2c);
    puVar1 = puStack_48;
    puStack_48 = (uint *)0x4d99d0;
    puVar1 = FUN_004041bc(puVar1,local_2c);
    if ((bool)uVar3) {
      local_18 = (int *)0x0;
      pcStack_4c = thunk_FUN_004036cc;
      uStack_50 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_50;
      puStack_48 = (uint *)&stack0xfffffffc;
      local_20 = (code *)(**(code **)(*local_24 + 0x18))(local_24,local_1c);
      local_18 = TDaviApplication_vmt_028
                           ((int *)&PTR_LAB_0048bbdf_1_004c54dc,'\x01',extraout_ECX_00);
      (*local_20)(local_8,local_10,local_18);
      local_14 = local_18;
      puVar1 = (uint *)0x0;
      *in_FS_OFFSET = uStack_50;
    }
    bVar4 = SCARRY4(local_1c,1);
    local_1c = local_1c + 1;
    if (bVar4) {
      puStack_48 = (uint *)0x4d9a3b;
      thunk_FUN_00402890((uint)puVar1);
    }
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004d9a81;
  pcStack_40 = (code *)0x4d9a6c;
  FUN_00403e54((int *)&local_2c,2);
  pcStack_40 = (code *)0x4d9a79;
  FUN_00403e54(&local_10,2);
  return;
}


