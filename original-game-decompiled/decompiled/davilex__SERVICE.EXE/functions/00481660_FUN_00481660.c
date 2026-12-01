
/* ==== FUN_00481660 @ 00481660 ==== 
 * signature: undefined __register FUN_00481660(int * param_1, char param_2)
 * body: 00481660-004816f7;00481712-00481728
 */

void FUN_00481660(int *param_1,char param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (param_2 == '\0') {
    puStack_18 = (undefined1 *)0x481694;
    iVar1 = FUN_0047f42c(DAT_0050b9bc,(undefined *)param_1[0x13]);
    uVar2 = extraout_ECX_00;
  }
  else {
    puStack_18 = (undefined1 *)0x481680;
    iVar1 = FUN_0047f3a8(DAT_0050b9bc,(undefined *)param_1[0x13]);
    uVar2 = extraout_ECX;
  }
  if ((iVar1 != 0) && (iVar1 != param_1[0x11])) {
    if (param_1[0x11] != 0) {
      puStack_18 = (undefined1 *)0x4816b4;
      FUN_00480b24(param_1[0x11],(int)param_1);
      uVar2 = extraout_ECX_01;
    }
    param_1[0x11] = iVar1;
    puStack_18 = (undefined1 *)0x4816c4;
    FUN_00418c00(iVar1,(int)param_1,uVar2);
    puStack_18 = (undefined1 *)0x4816d2;
    FUN_0047f5a0(param_1[0x11],param_1);
    pcStack_1c = thunk_FUN_004036cc;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004824d8(param_1,(undefined *)param_1[0x14]);
    *in_FS_OFFSET = uStack_20;
  }
  if (param_2 != '\0') {
    puStack_18 = (undefined1 *)0x481723;
    TSession_set_Active(param_1[0x11],'\x01');
  }
  return;
}


