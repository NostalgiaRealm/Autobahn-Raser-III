
/* ==== TTextAttributes2.vmt_000 @ 004b6cf8 ==== 
 * signature: undefined TTextAttributes2.vmt_000(void)
 * body: 004b6cf8-004b70e4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTextAttributes2_vmt_000(int *param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_18;
  undefined *puStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  uStack_10 = 0;
  puStack_14 = (undefined *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_20 = &UNK_004b70e5;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_c = param_2;
  piStack_8 = param_1;
  uVar5 = FUN_00403334(param_2,(int)&PTR_TTextAttributes2_vmt_000_004b56d8);
  if ((char)uVar5 == '\0') {
    uVar5 = FUN_00403334(piStack_c,(int)&PTR_TTextAttributes_vmt_000_004a1464);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_00403334(piStack_c,(int)&PTR_TPersistent_vmt_000_0041a684);
      if ((char)uVar5 == '\0') {
        TPersistent_vmt_000(piStack_8,piStack_c);
      }
      else {
        iVar7 = FUN_004b7100(piStack_8);
        TFont_set_Color(piStack_c,iVar7,extraout_ECX);
        FUN_004b71cc(piStack_8,&puStack_18);
        TFont_set_Name(piStack_c,puStack_18);
        cVar1 = FUN_004b7b7c(piStack_8);
        if (cVar1 == '\0') {
          TFont_set_Style(piStack_c,0);
        }
        else {
          TFont_set_Style(piStack_c,1);
        }
        cVar1 = FUN_004b7c5c(piStack_8);
        if (cVar1 != '\0') {
          bVar2 = FUN_004a7104((int)piStack_c);
          TFont_set_Style(piStack_c,bVar2 | 2);
        }
        cVar1 = FUN_004b7a1c(piStack_8);
        if (cVar1 != '\0') {
          bVar2 = FUN_004a7104((int)piStack_c);
          TFont_set_Style(piStack_c,bVar2 | 4);
        }
        FUN_004b75b4(piStack_8);
        uVar3 = FUN_004af530();
        TFont_set_Charset(piStack_c,uVar3);
        iVar7 = FUN_004b73e4(piStack_8);
        TFont_set_Size(piStack_c,iVar7);
        uVar3 = FUN_004b731c(piStack_8);
        TFont_set_Pitch(piStack_c,uVar3);
      }
    }
    else {
      uVar6 = FUN_004b7100(piStack_8);
      FUN_004a7028((int)piStack_c,uVar6);
      FUN_004b71cc(piStack_8,&puStack_14);
      FUN_004a7094((int)piStack_c,puStack_14);
      cVar1 = FUN_004b7b7c(piStack_8);
      if (cVar1 == '\0') {
        FUN_004a7154((int)piStack_c,0);
      }
      else {
        FUN_004a7154((int)piStack_c,1);
      }
      cVar1 = FUN_004b7c5c(piStack_8);
      if (cVar1 != '\0') {
        bVar2 = FUN_004a7104((int)piStack_c);
        FUN_004a7154((int)piStack_c,bVar2 | 2);
      }
      cVar1 = FUN_004b7a1c(piStack_8);
      if (cVar1 != '\0') {
        bVar2 = FUN_004a7104((int)piStack_c);
        FUN_004a7154((int)piStack_c,bVar2 | 4);
      }
      FUN_004b75b4(piStack_8);
      uVar3 = FUN_004af530();
      FUN_004a6fd8((int)piStack_c,uVar3);
      iVar7 = FUN_004b73e4(piStack_8);
      FUN_004a71c8((int)piStack_c,iVar7);
      cVar1 = FUN_004b731c(piStack_8);
      FUN_004a7230((int)piStack_c,cVar1);
    }
  }
  else {
    uVar5 = FUN_004b7100(piStack_8);
    FUN_004b7158(piStack_c,uVar5);
    FUN_004b71cc(piStack_8,&uStack_10);
    FUN_004b7218(piStack_c,uStack_10);
    uVar5 = FUN_004b73e4(piStack_8);
    FUN_004b742c(piStack_c,uVar5);
    uVar5 = FUN_004b731c(piStack_8);
    FUN_004b7380(piStack_c,uVar5);
    uVar4 = FUN_004b7488(piStack_8);
    FUN_004b74d8((int)piStack_c,uVar4);
    uVar5 = FUN_004b7520(piStack_8);
    FUN_004b7564(piStack_c,uVar5);
    uVar5 = FUN_004b75b4(piStack_8);
    FUN_004b75fc(piStack_c,uVar5);
    uVar5 = FUN_004b7640(piStack_8);
    FUN_004b77a4(piStack_c,uVar5);
    FUN_004b77f4(piStack_8);
    FUN_004b7840(piStack_c);
    FUN_004b78a0(piStack_8);
    FUN_004b78ec(piStack_c);
    FUN_004b7960(piStack_8);
    FUN_004b79b8(piStack_c);
    uVar5 = FUN_004b7a1c(piStack_8);
    FUN_004b7a70(piStack_c,uVar5);
    cVar1 = FUN_004b7b7c(piStack_8);
    FUN_004b7bc4((int)piStack_c,cVar1);
    cVar1 = FUN_004b7c5c(piStack_8);
    FUN_004b7ca4((int)piStack_c,cVar1);
    uVar5 = FUN_004b7b00(piStack_8);
    FUN_004b7b38(piStack_c,uVar5);
    uVar5 = FUN_004b7e1c(piStack_8);
    FUN_004b7e54(piStack_c,uVar5);
    uVar5 = FUN_004b7ea0(piStack_8);
    FUN_004b7ed8(piStack_c,uVar5);
    uVar5 = FUN_004b7f24(piStack_8);
    FUN_004b7f5c(piStack_c,uVar5);
    uVar5 = FUN_004b7fa8(piStack_8);
    FUN_004b7fe0(piStack_c,uVar5);
    uVar5 = FUN_004b802c(piStack_8);
    FUN_004b8064(piStack_c,uVar5);
    uVar5 = FUN_004b80b0(piStack_8);
    FUN_004b80e8(piStack_c,uVar5);
    uVar5 = FUN_004b8134(piStack_8);
    FUN_004b816c(piStack_c,uVar5);
    uVar5 = FUN_004b81b8(piStack_8);
    FUN_004b81f0(piStack_c,uVar5);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004b70ec;
  puStack_20 = (undefined *)0x4b70e4;
  FUN_00403efc((int *)&puStack_18,3);
  return;
}


