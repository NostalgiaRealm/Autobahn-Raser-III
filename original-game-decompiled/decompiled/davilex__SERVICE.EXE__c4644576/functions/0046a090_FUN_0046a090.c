
/* ==== FUN_0046a090 @ 0046a090 ==== 
 * signature: undefined __register FUN_0046a090(int * param_1)
 * body: 0046a090-0046a14e
 */

void FUN_0046a090(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ULONG *in_FS_OFFSET;
  VARIANTARG local_44;
  undefined1 local_34 [8];
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined1 local_24 [12];
  code *pcStack_18;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iVar3 = 8;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_24._8_4_ = thunk_FUN_0040391c;
  local_24._4_4_ = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)(local_24 + 4);
  if ((char)param_1[0x1a] == '\0') {
    if (param_1[0x16] != 0) {
      local_24._0_4_ = 0x46a0f6;
      uVar2 = TBDEDataSet_get_Active(param_1[0x16]);
      if ((char)uVar2 != '\0') {
        local_24._0_4_ = param_1[0x19];
        puStack_28 = local_34;
        uStack_2c = 0x46a110;
        FUN_00472900(param_1[10],(char *)param_1[0x17],&local_44);
        uStack_2c = 0x46a121;
        (**(code **)(*(int *)param_1[0x16] + 0x23c))((int *)param_1[0x16],param_1[0x18],&local_44);
        uStack_2c = 0x46a12e;
        (**(code **)(*param_1 + 0xa4))(param_1,local_34);
      }
    }
  }
  else {
    local_24._0_4_ = 0x46a0c5;
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00472900(param_1[10],(char *)param_1[0x17],(VARIANTARG *)local_24);
    local_24._0_4_ = local_24;
    puStack_28 = (undefined1 *)0x46a0d0;
    iVar3 = FUN_0046a8c8((int)param_1,extraout_EDX,extraout_ECX);
    uVar1 = local_24._0_4_;
    local_24._0_4_ = 0x46a0d9;
    FUN_00469490(iVar3,(VARIANTARG *)uVar1,(VARIANT *)&stack0xffffffec);
    local_24._0_4_ = 0x46a0e6;
    (**(code **)(*param_1 + 0xa4))(param_1,&stack0xffffffec);
  }
  *in_FS_OFFSET = local_24._4_4_;
  pcStack_18 = FUN_0046a156;
  local_24._8_4_ = 0x46a14e;
  FUN_00404910(&local_44,&DAT_0040111c,4);
  return;
}


