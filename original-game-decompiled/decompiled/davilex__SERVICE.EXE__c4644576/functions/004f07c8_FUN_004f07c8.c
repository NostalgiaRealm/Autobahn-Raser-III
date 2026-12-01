
/* ==== FUN_004f07c8 @ 004f07c8 ==== 
 * signature: undefined FUN_004f07c8(void)
 * body: 004f07c8-004f099a;004f09ad-004f09de
 */

void FUN_004f07c8(int *param_1)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar8;
  int *in_FS_OFFSET;
  undefined1 uVar9;
  int iStack_3c;
  undefined4 *puStack_38;
  uint *puStack_34;
  undefined4 *puStack_30;
  undefined *puStack_2c;
  uint *puStack_28;
  byte *pbStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  int *piVar10;
  
  puStack_1c = &stack0xfffffffc;
  puStack_28 = (uint *)&stack0xfffffffc;
  iVar7 = 7;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puStack_20 = (uint *)&UNK_004f0a01;
  pbStack_24 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pbStack_24;
  puStack_2c = &UNK_004f09df;
  puStack_30 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_30;
  puStack_34 = (uint *)0x4f080f;
  piVar4 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',0);
  puStack_34 = (uint *)0x4f081e;
  piVar5 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  puStack_34 = (uint *)0x4f082e;
  FUN_0045ef60((int)piVar4,-0x7ffffffe);
  puStack_34 = (uint *)0x4f083d;
  cVar2 = FUN_0045f0f8((int)piVar4,0x4f0a18,'\0');
  if (cVar2 != '\0') {
    puStack_34 = (uint *)0x4f0850;
    FUN_0045f300((int)piVar4,piVar5);
    puStack_34 = (uint *)0x4f0858;
    FUN_0045ef14((int)piVar4);
    puStack_34 = (uint *)0x4f0860;
    iVar7 = (**(code **)(*piVar5 + 0x14))();
    uVar6 = iVar7 - 1;
    if (SBORROW4(iVar7,1)) {
      puStack_34 = (uint *)0x4f086a;
      uVar6 = thunk_FUN_00402868(uVar6);
    }
    if (-1 < (int)uVar6) {
      puStack_1c = (undefined1 *)(uVar6 + 1);
      uVar9 = puStack_1c == (undefined1 *)0x0;
      iVar7 = 0;
      do {
        puStack_34 = (uint *)0x4f088b;
        (**(code **)(*piVar5 + 0xc))(piVar5,iVar7,&pbStack_24);
        puStack_34 = (uint *)0x4f0896;
        FUN_0040922c(pbStack_24,(int *)&puStack_20);
        puStack_34 = puStack_20;
        puStack_38 = (undefined4 *)0x4f08a7;
        FUN_0040922c((byte *)"Shared",(int *)&puStack_28);
        puVar1 = puStack_34;
        puStack_34 = (uint *)0x4f08b0;
        FUN_00404284(puVar1,puStack_28);
        if (!(bool)uVar9) {
          piVar10 = (int *)0x0;
          puStack_38 = (undefined4 *)&UNK_004f099b;
          iStack_3c = *in_FS_OFFSET;
          *in_FS_OFFSET = (int)&iStack_3c;
          puStack_34 = (uint *)&stack0xfffffffc;
          (**(code **)(*piVar5 + 0xc))(piVar5,iVar7,&puStack_30);
          FUN_004041c0((int *)&puStack_2c,(undefined4 *)"Software\\Davilex\\",puStack_30);
          cVar2 = FUN_0045f0f8((int)piVar4,(int)puStack_2c,'\0');
          uVar8 = extraout_ECX_00;
          if (cVar2 != '\0') {
            cVar2 = FUN_0045f8b4((int)piVar4,"AddedByService");
            if (cVar2 != '\0') {
              bVar3 = FUN_0045f6c8((int)piVar4,"AddedByService");
              if (bVar3) {
                piVar10 = TDaviApplication_vmt_038
                                    ((int *)&PTR_TAppObj_vmt_000_004ef848,'\x01',extraout_ECX_01);
              }
            }
            FUN_0045ef14((int)piVar4);
            uVar8 = extraout_ECX_02;
          }
          if (piVar10 == (int *)0x0) {
            piVar10 = TDaviApplication_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1dc8,'\x01',uVar8);
          }
          (**(code **)(*piVar5 + 0xc))(piVar5,iVar7,&puStack_38);
          FUN_004041c0((int *)&puStack_34,(undefined4 *)"Software\\Davilex\\",puStack_38);
          FUN_004f019c(piVar10,piVar4,puStack_34);
          (**(code **)(*(int *)piVar10[8] + 0x6c))((int *)piVar10[8],&iStack_3c);
          if (iStack_3c != 0) {
            (**(code **)(*param_1 + 0xc))(param_1,piVar10);
          }
          *in_FS_OFFSET = iStack_3c;
        }
        iVar7 = iVar7 + 1;
        puStack_1c = puStack_1c + -1;
        uVar9 = puStack_1c == (undefined1 *)0x0;
      } while (!(bool)uVar9);
    }
  }
  puStack_34 = (uint *)0x4f09c1;
  FUN_004f1784(param_1);
  *in_FS_OFFSET = (int)puStack_30;
  puStack_28 = (uint *)&UNK_004f09e6;
  puStack_2c = (undefined *)0x4f09d6;
  FUN_004031bc(piVar4);
  puStack_2c = (undefined *)0x4f09de;
  FUN_004031bc(piVar5);
  return;
}


