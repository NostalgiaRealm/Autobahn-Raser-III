
/* ==== TDaviSpeedButton.set_Kind @ 004b3da4 ==== 
 * signature: undefined TDaviSpeedButton.set_Kind(void)
 * body: 004b3da4-004b3e9a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviSpeedButton_set_Kind(int *param_1,byte param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int *extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  byte bStack_9;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  uVar3 = 0;
  iStack_10 = 0;
  puStack_18 = &UNK_004b3e9b;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bStack_9 = param_2;
  piStack_8 = param_1;
  if (param_2 == *(byte *)(param_1 + 0x4f)) goto LAB_004b3e85;
  puVar1 = &stack0xfffffffc;
  if (param_2 != 0) {
    puVar1 = &stack0xfffffffc;
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
LAB_004b3df9:
      puStack_14 = puVar1;
      if ((*(byte *)(piStack_8 + 8) & 1) == 0) goto LAB_004b3e02;
    }
    else {
      TGroupBox_get_Caption((int)param_1,&iStack_10);
      uVar3 = extraout_ECX;
      param_1 = extraout_EDX;
      puVar1 = puStack_14;
      if (iStack_10 != 0) goto LAB_004b3df9;
LAB_004b3e02:
      TGroupBox_set_Caption((int)piStack_8,(uint *)0x0);
      uVar3 = extraout_ECX_00;
      param_1 = extraout_EDX_00;
      if ((*(int *)((uint)bStack_9 * 4 + 0x522954) != 0) && (piStack_8[0x1c] == 0)) {
        FUN_004065fc(*(undefined4 **)((uint)bStack_9 * 4 + 0x522954),piStack_8 + 0x1c);
        TGroupBox_set_ShowHint((int)piStack_8,'\x01');
        uVar3 = extraout_ECX_01;
        param_1 = extraout_EDX_01;
      }
    }
    piVar2 = (int *)FUN_004b1dc8(bStack_9,param_1,uVar3);
    FUN_004b24a0(piStack_8[0x4d],piVar2);
    TDaviSpeedButton_set_NumGlyphs(piStack_8,2);
    *(undefined1 *)(piStack_8 + 0x51) = 0;
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  *(byte *)(piStack_8 + 0x4f) = bStack_9;
  (**(code **)(*piStack_8 + 0x74))();
LAB_004b3e85:
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004b3ea2;
  puStack_18 = (undefined *)0x4b3e9a;
  FUN_00403ed8(&iStack_10);
  return;
}


