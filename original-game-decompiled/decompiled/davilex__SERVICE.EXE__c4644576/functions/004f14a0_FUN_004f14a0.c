
/* ==== FUN_004f14a0 @ 004f14a0 ==== 
 * signature: undefined FUN_004f14a0(void)
 * body: 004f14a0-004f1570;004f1583-004f15cc
 */

void FUN_004f14a0(undefined4 param_1,byte *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uStack_54;
  undefined *puStack_50;
  uint *puStack_4c;
  undefined4 uStack_48;
  undefined *puStack_44;
  undefined1 *puStack_40;
  uint *puStack_30;
  byte *pbStack_2c;
  uint *puStack_28;
  int *piStack_24;
  code *pcStack_20;
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  byte *pbStack_c;
  undefined4 uStack_8;
  
  puStack_28 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  pbStack_2c = (byte *)0x0;
  puStack_40 = (undefined1 *)0x4f14c5;
  iStack_10 = param_3;
  pbStack_c = param_2;
  uStack_8 = param_1;
  FUN_00404328((int)param_2);
  puStack_40 = (undefined1 *)0x4f14cd;
  FUN_00404328(iStack_10);
  puStack_44 = &UNK_004f15cd;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  puStack_4c = (uint *)0x4f14e0;
  puStack_40 = &stack0xfffffffc;
  piStack_24 = (int *)FUN_004f196c(0,extraout_EDX,extraout_ECX);
  piStack_14 = (int *)0x0;
  iStack_1c = 0;
  while( true ) {
    puStack_4c = (uint *)0x4f1596;
    iVar2 = (**(code **)(*piStack_24 + 0x14))();
    if ((iVar2 <= iStack_1c) || (uVar3 = piStack_14 == (int *)0x0, !(bool)uVar3)) break;
    puStack_4c = (uint *)0x4f1500;
    (**(code **)(*piStack_24 + 0xc))(piStack_24,iStack_1c,&pbStack_2c);
    puStack_4c = (uint *)0x4f150b;
    FUN_0040922c(pbStack_2c,(int *)&puStack_28);
    puStack_4c = puStack_28;
    puStack_50 = (undefined *)0x4f151a;
    FUN_0040922c(pbStack_c,(int *)&puStack_30);
    puVar1 = puStack_4c;
    puStack_4c = (uint *)0x4f1523;
    puVar1 = FUN_00404284(puVar1,puStack_30);
    if ((bool)uVar3) {
      piStack_18 = (int *)0x0;
      puStack_50 = &UNK_004f1571;
      uStack_54 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_54;
      puStack_4c = (uint *)&stack0xfffffffc;
      pcStack_20 = (code *)(**(code **)(*piStack_24 + 0x18))(piStack_24,iStack_1c);
      piStack_18 = TDaviApplication_vmt_038
                             ((int *)&PTR_TAppObj_vmt_000_004e1dc8,'\x01',extraout_ECX_00);
      (*pcStack_20)(uStack_8,iStack_10,piStack_18);
      piStack_14 = piStack_18;
      puVar1 = (uint *)0x0;
      *in_FS_OFFSET = uStack_54;
    }
    bVar4 = SCARRY4(iStack_1c,1);
    iStack_1c = iStack_1c + 1;
    if (bVar4) {
      puStack_4c = (uint *)0x4f158e;
      thunk_FUN_00402868((uint)puVar1);
    }
  }
  *in_FS_OFFSET = uStack_48;
  puStack_40 = &UNK_004f15d4;
  puStack_44 = (undefined *)0x4f15bf;
  FUN_00403efc((int *)&puStack_30,3);
  puStack_44 = (undefined *)0x4f15cc;
  FUN_00403efc(&iStack_10,2);
  return;
}


