
/* ==== TTextAttributes2.vmt_008 @ 004b695c ==== 
 * signature: undefined TTextAttributes2.vmt_008(void)
 * body: 004b695c-004b6cec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTextAttributes2_vmt_008(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  uStack_10 = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  puStack_20 = &UNK_004b6ced;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_c = param_2;
  piStack_8 = param_1;
  uVar4 = FUN_00403334(param_2,(int)&PTR_TTextAttributes2_vmt_000_004b56d8);
  if ((char)uVar4 == '\0') {
    uVar4 = FUN_00403334(piStack_c,(int)&PTR_TTextAttributes_vmt_000_004a1464);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00403334(piStack_c,(int)&PTR_TPersistent_vmt_000_0041a684);
      if ((char)uVar4 == '\0') {
        TPersistent_vmt_008(piStack_8,piStack_c);
      }
      else {
        FUN_004b7158(piStack_8,piStack_c[6]);
        TFont_get_Name((int)piStack_c,&iStack_18);
        FUN_004b7218(piStack_8,iStack_18);
        iVar5 = TFont_get_Size((int)piStack_c);
        FUN_004b742c(piStack_8,iVar5);
        uVar4 = TFont_get_Pitch((int)piStack_c);
        FUN_004b7380(piStack_8,uVar4);
        bVar2 = TFont_get_Style((int)piStack_c);
        FUN_004b7bc4((int)piStack_8,(bVar2 & 1) != 0);
        bVar2 = TFont_get_Style((int)piStack_c);
        FUN_004b7ca4((int)piStack_8,(bVar2 & 2) != 0);
        bVar2 = TFont_get_Style((int)piStack_c);
        FUN_004b7d84((int)piStack_8,(bVar2 & 8) != 0);
        bVar2 = TFont_get_Style((int)piStack_c);
        FUN_004b7a70(piStack_8,(bVar2 & 4) != 0);
      }
    }
    else {
      uVar4 = FUN_004a7008((int)piStack_c);
      FUN_004b7158(piStack_8,uVar4);
      FUN_004a7070((int)piStack_c,&iStack_14);
      FUN_004b7218(piStack_8,iStack_14);
      iVar5 = FUN_004a71ac((int)piStack_c);
      FUN_004b742c(piStack_8,iVar5);
      uVar4 = FUN_004a7200((int)piStack_c);
      FUN_004b7380(piStack_8,uVar4);
      bVar2 = FUN_004a7104((int)piStack_c);
      FUN_004b7bc4((int)piStack_8,(bVar2 & 1) != 0);
      bVar2 = FUN_004a7104((int)piStack_c);
      FUN_004b7ca4((int)piStack_8,(bVar2 & 2) != 0);
      bVar2 = FUN_004a7104((int)piStack_c);
      FUN_004b7d84((int)piStack_8,(bVar2 & 8) != 0);
      bVar2 = FUN_004a7104((int)piStack_c);
      FUN_004b7a70(piStack_8,(bVar2 & 4) != 0);
    }
  }
  else {
    uVar4 = FUN_004b7100(piStack_c);
    FUN_004b7158(piStack_8,uVar4);
    FUN_004b71cc(piStack_c,&uStack_10);
    FUN_004b7218(piStack_8,uStack_10);
    uVar4 = FUN_004b73e4(piStack_c);
    FUN_004b742c(piStack_8,uVar4);
    uVar4 = FUN_004b731c(piStack_c);
    FUN_004b7380(piStack_8,uVar4);
    uVar3 = FUN_004b7488(piStack_c);
    FUN_004b74d8((int)piStack_8,uVar3);
    uVar4 = FUN_004b7520(piStack_c);
    FUN_004b7564(piStack_8,uVar4);
    uVar4 = FUN_004b75b4(piStack_c);
    FUN_004b75fc(piStack_8,uVar4);
    uVar4 = FUN_004b7640(piStack_c);
    FUN_004b77a4(piStack_8,uVar4);
    FUN_004b77f4(piStack_c);
    FUN_004b7840(piStack_8);
    FUN_004b78a0(piStack_c);
    FUN_004b78ec(piStack_8);
    FUN_004b7960(piStack_c);
    FUN_004b79b8(piStack_8);
    uVar4 = FUN_004b7a1c(piStack_c);
    FUN_004b7a70(piStack_8,uVar4);
    cVar1 = FUN_004b7b7c(piStack_c);
    FUN_004b7bc4((int)piStack_8,cVar1);
    cVar1 = FUN_004b7c5c(piStack_c);
    FUN_004b7ca4((int)piStack_8,cVar1);
    cVar1 = FUN_004b7d3c(piStack_c);
    FUN_004b7d84((int)piStack_8,cVar1);
    uVar4 = FUN_004b7b00(piStack_c);
    FUN_004b7b38(piStack_8,uVar4);
    uVar4 = FUN_004b7e1c(piStack_c);
    FUN_004b7e54(piStack_8,uVar4);
    uVar4 = FUN_004b7ea0(piStack_c);
    FUN_004b7ed8(piStack_8,uVar4);
    uVar4 = FUN_004b7f24(piStack_c);
    FUN_004b7f5c(piStack_8,uVar4);
    uVar4 = FUN_004b7fa8(piStack_c);
    FUN_004b7fe0(piStack_8,uVar4);
    uVar4 = FUN_004b802c(piStack_c);
    FUN_004b8064(piStack_8,uVar4);
    uVar4 = FUN_004b80b0(piStack_c);
    FUN_004b80e8(piStack_8,uVar4);
    uVar4 = FUN_004b8134(piStack_c);
    FUN_004b816c(piStack_8,uVar4);
    uVar4 = FUN_004b81b8(piStack_c);
    FUN_004b81f0(piStack_8,uVar4);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004b6cf4;
  puStack_20 = (undefined *)0x4b6cec;
  FUN_00403efc(&iStack_18,3);
  return;
}


