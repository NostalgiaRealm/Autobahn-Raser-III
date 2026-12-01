
/* ==== FUN_0047cfa0 @ 0047cfa0 ==== 
 * signature: undefined FUN_0047cfa0(void)
 * body: 0047cfa0-0047cfc3
 */

void FUN_0047cfa0(undefined4 param_1,undefined2 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,char param_6)

{
  char *pcVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint *puVar4;
  int iVar5;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  int extraout_EDX;
  int *piVar6;
  short unaff_BX;
  short unaff_BP;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined4 *in_FS_OFFSET;
  byte bVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_8;
  int *piStack_4;
  
  bVar7 = 0;
  out(*unaff_ESI,param_2);
  piVar6 = (int *)segment(in_SS,unaff_BP + 0x44);
  iVar5 = *piVar6;
  uVar3 = in(param_2);
  pcVar2 = (code *)swi(0x47);
  puVar4 = (uint *)(*pcVar2)(uVar3);
  *(char *)((int)puVar4 + 0x5500443f) = *(char *)((int)puVar4 + 0x5500443f) + (char)unaff_BX;
  *(char *)puVar4 = (char)*puVar4 + (char)extraout_ECX;
  piVar6 = (int *)(extraout_EDX + 1);
  puStack_10 = unaff_ESI + (uint)bVar7 * -2 + 2;
  out(unaff_ESI[1],(short)piVar6);
  puStack_14 = unaff_EDI + (uint)bVar7 * -2 + 1;
  uVar3 = in((short)piVar6);
  *unaff_EDI = uVar3;
  pcVar1 = (char *)segment(in_DS,unaff_BX + (short)puStack_10);
  *pcVar1 = *pcVar1 + (char)puVar4;
  puStack_18 = (undefined1 *)&param_4;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x47cffa;
  param_4 = iVar5 * 0x6f6c6169;
  piStack_4 = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_0047cdec,'\x01',
                                         *(undefined4 *)PTR_DAT_0050a880);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&param_4;
  TLabel_set_Caption(piStack_4[0xb3],puVar4);
  TLabel_set_Caption(piStack_4[0xbb],(uint *)*piVar6);
  if (param_6 == '\0') {
    if (*piVar6 == 0) {
      TForm_set_ActiveControl(piStack_4,(int *)piStack_4[0xbb],extraout_ECX_00);
    }
  }
  else {
    (**(code **)(*(int *)piStack_4[0xbb] + 0x60))((int *)piStack_4[0xbb],0);
  }
  iVar5 = (**(code **)(*piStack_4 + 0xcc))();
  if (iVar5 == 1) {
    TLabel_get_Caption(piStack_4[0xbb],(int *)&puStack_8);
    FUN_00403e84(piVar6,puStack_8);
    TLabel_get_Caption(piStack_4[0xba],(int *)&puStack_8);
    FUN_00403e84(extraout_ECX,puStack_8);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0047d0c2;
  pcStack_28 = (code *)0x47d0ba;
  FUN_00403220(piStack_4);
  return;
}


