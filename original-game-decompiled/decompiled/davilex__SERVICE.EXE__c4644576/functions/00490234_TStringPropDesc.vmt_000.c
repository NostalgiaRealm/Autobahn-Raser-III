
/* ==== TStringPropDesc.vmt_000 @ 00490234 ==== 
 * signature: undefined TStringPropDesc.vmt_000(void)
 * body: 00490234-0049036f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringPropDesc_vmt_000(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_FS_OFFSET;
  undefined4 **ppuVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 *puStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_34 = (undefined4 *)0x0;
  iStack_2c = 0;
  iStack_30 = 0;
  iStack_18 = 0;
  puStack_14 = (undefined4 *)0x0;
  piVar8 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xfffffec0;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar2 = (**(code **)(*param_2 + 0x50))();
  if (cVar2 == '\0') {
    piStack_10 = (int *)FUN_0040334c(piStack_c,(int)&PTR_TAppObjBase_vmt_000_0048fd70);
    if (0 < piStack_8[0xc]) {
      (**(code **)(*piStack_10 + 0x6c))(piStack_10,&iStack_18);
      iVar3 = FUN_00404174(iStack_18);
      if (piStack_8[0xc] < iVar3) {
        ppuVar6 = &puStack_14;
        iVar3 = FUN_00498790((int)piStack_c);
        FUN_004093a0(*(undefined **)(iVar3 + 0x24),&iStack_2c);
        iStack_28 = iStack_2c;
        uStack_24 = 0xb;
        iStack_20 = piStack_8[0xc];
        uStack_1c = 0;
        FUN_004065fc((undefined4 *)FUN_0048fe68,&iStack_30);
        FUN_0040a7a0(iStack_30,&iStack_28,1,ppuVar6);
        puVar1 = puStack_14;
        pcVar7 = "DoValidate";
        piVar4 = (int *)FUN_004979e4((int)piStack_c);
        piVar8 = piStack_c;
        FUN_00403108(*piStack_8,&stack0xfffffecc);
        FUN_004040fc((int *)&puStack_34,&stack0xfffffecc);
        uVar5 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_0048fe50,'\x01',puStack_34,
                             (int)piVar8,piVar4,puVar1,(int)puVar1,(undefined4 *)pcVar7);
        FUN_00403954(uVar5);
      }
    }
  }
  *in_FS_OFFSET = (int)piVar8;
  FUN_00403efc((int *)&puStack_34,3);
  FUN_00403efc(&iStack_18,2);
  return;
}


