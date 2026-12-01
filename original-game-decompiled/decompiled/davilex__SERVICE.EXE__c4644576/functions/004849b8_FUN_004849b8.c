
/* ==== FUN_004849b8 @ 004849b8 ==== 
 * signature: undefined FUN_004849b8(void)
 * body: 004849b8-004849db
 */

void FUN_004849b8(uint param_1,int param_2,int *param_3,undefined4 param_4,char param_5)

{
  char *pcVar1;
  undefined1 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int *piVar5;
  short unaff_BX;
  short unaff_BP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int *piStack_8;
  undefined1 uStack_1;
  
  out(*unaff_ESI,(short)param_2);
  segment(in_SS,unaff_BP + 0x44);
  puVar3 = (uint *)((param_1 | 0x54) - 1);
  pcVar1 = (char *)((param_1 | 0x54) + 0x5600446c);
  *pcVar1 = *pcVar1 + (char)param_3;
  *(char *)puVar3 = (char)*puVar3 + (char)param_3;
  piVar5 = (int *)(param_2 + 1);
  out(unaff_ESI[1],(short)piVar5);
  uVar2 = in((short)piVar5);
  *(undefined1 *)(unaff_EDI + 1) = uVar2;
  pcVar1 = (char *)segment(in_DS,unaff_BX + (short)unaff_ESI + 8);
  *pcVar1 = *pcVar1 + (char)puVar3;
  puStack_10 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piStack_8 = (int *)TCustomForm_vmt_02c((int *)&PTR_TWinControl_vmt_000_004847f8,'\x01',
                                         *(undefined4 *)PTR_DAT_00524514);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  TGroupBox_set_Caption(piStack_8[0xb6],puVar3);
  TGroupBox_set_Caption(piStack_8[0xbe],(uint *)*piVar5);
  uStack_1 = 0;
  if (param_5 == '\0') {
    if (*piVar5 == 0) {
      TForm_set_ActiveControl(piStack_8,(int *)piStack_8[0xbe],extraout_ECX);
    }
  }
  else {
    (**(code **)(*(int *)piStack_8[0xbe] + 0x5c))((int *)piStack_8[0xbe],0);
  }
  iVar4 = (**(code **)(*piStack_8 + 0xd8))();
  if (iVar4 == 1) {
    TGroupBox_get_Caption(piStack_8[0xbe],(int *)&puStack_c);
    FUN_00403f2c(piVar5,puStack_c);
    TGroupBox_get_Caption(piStack_8[0xbd],(int *)&puStack_10);
    FUN_00403f2c(param_3,puStack_10);
    uStack_1 = 1;
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_30 = (code *)0x484ad5;
  FUN_004031bc(piStack_8);
  return;
}


