
/* ==== FUN_0048f04c @ 0048f04c ==== 
 * signature: undefined FUN_0048f04c(void)
 * body: 0048f04c-0048f21c;0048f2f6-0048f385
 */

void FUN_0048f04c(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *in_FS_OFFSET;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iStack_34;
  byte *pbStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  uint uStack_20;
  byte bStack_19;
  int iStack_18;
  byte bStack_11;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  iStack_24 = 0;
  pbStack_30 = (byte *)0x0;
  iStack_34 = 0;
  piStack_8 = (int *)0x0;
  puVar10 = (undefined4 *)&UNK_0048f386;
  iVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffb4;
  iStack_10 = param_2;
  iStack_c = param_1;
  if ((param_2 == 0) || (param_1 == 0)) {
    FUN_00403e14("OAC_DoValidateControls:  Parameter kan niet nil zijn");
  }
  bStack_11 = 1;
  uStack_20 = FUN_0048bdf8(iStack_10);
  bStack_19 = 0;
  do {
    iStack_18 = 0;
    while( true ) {
      iVar6 = FUN_004343b8(iStack_c);
      if ((iStack_18 < iVar6 & bStack_11) == 0) break;
      piVar2 = (int *)FUN_0043437c(iStack_c,iStack_18);
      piVar3 = FUN_00406368((int *)&piStack_8);
      cVar1 = FUN_004032b4(piVar2,(int *)&UNK_0048f400,piVar3);
      if (cVar1 == '\0') {
        piVar2 = (int *)FUN_0043437c(iStack_c,iStack_18);
        uVar4 = FUN_00403398(piVar2,(int)&PTR_TWinControl_vmt_000_0042dac8);
        if ((char)uVar4 != '\0') {
          uVar5 = FUN_0043437c(iStack_c,iStack_18);
          uVar4 = FUN_0048f04c(uVar5,iStack_10);
          bStack_11 = (byte)uVar4;
        }
      }
      else {
        iVar6 = (**(code **)(*piStack_8 + 0x3c))();
        uVar4 = 0;
        if (iVar6 != 0) {
          iVar6 = (**(code **)(*piStack_8 + 0x3c))();
          uVar4 = FUN_0048da58(iVar6);
          if (uVar4 == uStack_20) {
            piVar2 = (int *)&UNK_0048f21d;
            iVar6 = *in_FS_OFFSET;
            *in_FS_OFFSET = (int)&stack0xffffffa8;
            if (bStack_19 == 0) {
              (**(code **)(*piStack_8 + 0x74))();
            }
            else if (bStack_19 == 1) {
              puVar8 = (undefined4 *)&stack0xfffffffc;
              piVar3 = (int *)(**(code **)(*piStack_8 + 0x6c))();
              cVar1 = (**(code **)(*piVar3 + 8))();
              if (cVar1 == '\0') {
                piVar3 = (int *)(**(code **)(*piStack_8 + 0x3c))();
                cVar1 = (**(code **)(*piVar3 + 0x4c))();
                if (cVar1 == '\0') {
                  piVar3 = &iStack_24;
                  iVar6 = (**(code **)(*piStack_8 + 0x3c))();
                  iVar6 = FUN_0048e788(iVar6);
                  uStack_2c = *(undefined4 *)(iVar6 + 0x24);
                  uStack_28 = 0xb;
                  FUN_00406310((undefined4 *)PTR_FUN_0050a6b8,(int *)&pbStack_30);
                  FUN_0040a2bc(pbStack_30,&uStack_2c,0,piVar3);
                  uVar5 = (**(code **)(*piStack_8 + 0x3c))();
                  FUN_0048ebac(uVar5,&pbStack_30);
                  iVar6 = (**(code **)(*piStack_8 + 0x3c))();
                  uVar5 = FUN_00489c2c((int *)&DAT_004880f4,'\x01',(undefined4 *)0x0,iVar6,piVar2,
                                       puVar8,iVar9,puVar10);
                  FUN_0040390c(uVar5);
                }
              }
            }
            else {
              FUN_00406310((undefined4 *)PTR_PTR_0050a4f8,(int *)&pbStack_30);
              FUN_00409254((uint)bStack_19,&iStack_34);
              iVar6 = iStack_34;
              FUN_0040416c(&iStack_24,3);
              FUN_00403e14(iStack_24);
            }
            uVar4 = 0;
            *in_FS_OFFSET = iVar6;
          }
        }
      }
      bVar7 = SCARRY4(iStack_18,1);
      iStack_18 = iStack_18 + 1;
      if (bVar7) {
        thunk_FUN_00402890(uVar4);
      }
    }
  } while ((bStack_11 != 0) && (bStack_19 = bStack_19 + 1, bStack_19 != 2));
  *in_FS_OFFSET = iVar9;
  FUN_00403e54(&iStack_34,2);
  FUN_00403e30(&iStack_24);
  FUN_00406368((int *)&piStack_8);
  return;
}


