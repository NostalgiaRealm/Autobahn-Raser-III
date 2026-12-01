
/* ==== TTimeSpinEdit.vmt_0f0 @ 0045ac64 ==== 
 * signature: undefined TTimeSpinEdit.vmt_0f0(void)
 * body: 0045ac64-0045adbf
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimeSpinEdit_vmt_0f0(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *puVar3;
  ushort uVar4;
  ushort extraout_DX;
  int iVar5;
  uint extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  float10 in_ST0;
  undefined4 uVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_16;
  ushort uStack_14;
  ushort uStack_12;
  uint uStack_10;
  uint uStack_c;
  int *piStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_20 = (uint *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_1c = param_2;
  piStack_8 = param_1;
  FUN_0045a4e8((int)param_1);
  if (*(char *)((int)piStack_8 + 0x1f2) == '\0') {
    FUN_0040a820(&uStack_12,&uStack_14,&uStack_16,&uStack_16,piStack_8[0x8c],piStack_8[0x8d]);
    uStack_c = (uint)uStack_12;
    uStack_10 = (uint)uStack_14;
    piVar2 = piStack_8;
    if (piStack_8[0x88] != 0) {
      uVar1 = piStack_8[0x88] / 0x3c;
      bVar6 = SBORROW4(uStack_c,uVar1);
      uStack_c = uStack_c - uVar1;
      if (bVar6) {
        thunk_FUN_00402890(uVar1);
      }
      piVar2 = (int *)(piStack_8[0x88] / 0x3c);
      iVar5 = piStack_8[0x88] % 0x3c;
      bVar6 = SBORROW4(uStack_10,iVar5);
      uStack_10 = uStack_10 - iVar5;
      if (bVar6) {
        piVar2 = (int *)thunk_FUN_00402890((uint)piVar2);
      }
      while ((int)uStack_10 < 0) {
        bVar6 = SBORROW4(uStack_c,1);
        uStack_c = uStack_c - 1;
        if (bVar6) {
          piVar2 = (int *)thunk_FUN_00402890((uint)piVar2);
        }
        bVar6 = SCARRY4(uStack_10,0x3c);
        uStack_10 = uStack_10 + 0x3c;
        if (bVar6) {
          piVar2 = (int *)thunk_FUN_00402890((uint)piVar2);
        }
      }
      while ((int)uStack_c < 0) {
        bVar6 = SCARRY4(uStack_c,0x18);
        uStack_c = uStack_c + 0x18;
        if (bVar6) {
          piVar2 = (int *)thunk_FUN_00402890((uint)piVar2);
        }
      }
    }
    uVar7 = 0;
    uVar1 = uStack_10;
    if (0xffff < uStack_10) {
      thunk_FUN_00402890((uint)piVar2);
      uVar1 = extraout_EDX;
    }
    uVar4 = (ushort)uVar1;
    uVar1 = uStack_c;
    if (0xffff < uStack_c) {
      uVar1 = thunk_FUN_00402890(uStack_c);
      uVar4 = extraout_DX;
    }
    FUN_0040a7a8((ushort)uVar1,uVar4,0,(ushort)uVar7);
    *(double *)(piStack_8 + 0x8c) = (double)in_ST0;
    puVar3 = extraout_ECX_00;
  }
  else {
    uVar7 = 0;
    MessageBeep(0);
    puVar3 = extraout_ECX;
  }
  FUN_0040b76c((byte *)piStack_8[0x8b],(int *)&puStack_20,puVar3);
  TTimeSpinEdit_set_Text(piStack_8,puStack_20);
  *in_FS_OFFSET = uVar7;
  pcStack_28 = FUN_0045adc7;
  uStack_2c = 0x45adbf;
  FUN_00403e30((int *)&puStack_20);
  return;
}


