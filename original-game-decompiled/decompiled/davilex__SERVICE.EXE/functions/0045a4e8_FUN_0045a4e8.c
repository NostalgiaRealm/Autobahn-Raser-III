
/* ==== FUN_0045a4e8 @ 0045a4e8 ==== 
 * signature: undefined __register FUN_0045a4e8(int param_1)
 * body: 0045a4e8-0045a684;0045a6fe-0045a718
 */

void FUN_0045a4e8(int param_1)

{
  uint uVar1;
  undefined1 *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  float10 in_ST0;
  uint **ppuVar3;
  byte **ppbVar4;
  undefined4 uVar5;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  byte *local_18;
  uint *local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_34 = &stack0xfffffffc;
  local_c = 0;
  local_10 = 0;
  local_14 = (uint *)0x0;
  local_18 = (byte *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_38 = thunk_FUN_004036cc;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  ppuVar3 = &local_14;
  local_8 = param_1;
  TTimeSpinEdit_get_Text(param_1,(int *)&local_18);
  FUN_004042b0((int)local_18,1,2,(int *)ppuVar3);
  uVar1 = FUN_004092f4((byte *)local_14);
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  local_c = CONCAT22((short)uVar1,(ushort)local_c);
  ppuVar3 = &local_14;
  TTimeSpinEdit_get_Text(local_8,(int *)&local_18);
  FUN_004042b0((int)local_18,4,2,(int *)ppuVar3);
  uVar1 = FUN_004092f4((byte *)local_14);
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  uVar2 = *(char *)(local_8 + 0x229) == '\x01';
  local_c._0_2_ = (ushort)uVar1;
  if ((bool)uVar2) {
    ppbVar4 = &local_18;
    TTimeSpinEdit_get_Text(local_8,(int *)&local_14);
    FUN_004042b0((int)local_14,7,2,(int *)ppbVar4);
    FUN_00408e6c(local_18,(int *)&local_14);
    FUN_004041bc(local_14,(uint *)&DAT_0045a730);
    if (((bool)uVar2) && (uVar2 = 1, local_c._2_2_ != 0xc)) {
      uVar1 = local_c._2_2_ + 0xc;
      if (SCARRY4((uint)local_c._2_2_,0xc)) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      if (0xffff < uVar1) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      local_c._2_2_ = (ushort)uVar1;
    }
    else {
      ppbVar4 = &local_18;
      TTimeSpinEdit_get_Text(local_8,(int *)&local_14);
      FUN_004042b0((int)local_14,7,2,(int *)ppbVar4);
      FUN_00408e6c(local_18,(int *)&local_14);
      FUN_004041bc(local_14,(uint *)&DAT_0045a73c);
      if (((bool)uVar2) && (local_c._2_2_ == 0xc)) {
        local_c._2_2_ = 0;
      }
    }
  }
  uVar5 = 0;
  FUN_0040a7a8(local_c._2_2_,(ushort)local_c,0,0);
  *(double *)(local_8 + 0x230) = (double)in_ST0;
  FUN_0040b76c(*(byte **)(local_8 + 0x22c),&local_10,extraout_ECX);
  *in_FS_OFFSET = uVar5;
  *in_FS_OFFSET = puStack_34;
  pcStack_2c = FUN_0045a720;
  uStack_30 = 0x45a718;
  FUN_00403e54((int *)&local_18,3);
  return;
}


