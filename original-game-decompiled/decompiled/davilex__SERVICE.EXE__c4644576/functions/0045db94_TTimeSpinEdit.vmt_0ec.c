
/* ==== TTimeSpinEdit.vmt_0ec @ 0045db94 ==== 
 * signature: undefined TTimeSpinEdit.vmt_0ec(void)
 * body: 0045db94-0045dcef
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimeSpinEdit_vmt_0ec(int *param_1,undefined4 param_2)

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
  ushort uVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_16;
  ushort uStack_14;
  ushort uStack_12;
  uint uStack_10;
  uint uStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_20 = (uint *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uStack_1c = param_2;
  piStack_8 = param_1;
  func_0x0045d418(param_1);
  if (*(char *)((int)piStack_8 + 0x1f6) == '\0') {
    FUN_0040ac84(&uStack_12,&uStack_14,&uStack_16,&uStack_16,piStack_8[0x8e],piStack_8[0x8f]);
    uStack_c = (uint)uStack_12;
    uStack_10 = (uint)uStack_14;
    piVar2 = piStack_8;
    if (piStack_8[0x8a] != 0) {
      uVar1 = piStack_8[0x8a] / 0x3c;
      bVar6 = SBORROW4(uStack_c,uVar1);
      uStack_c = uStack_c - uVar1;
      if (bVar6) {
        thunk_FUN_00402868(uVar1);
      }
      piVar2 = (int *)(piStack_8[0x8a] / 0x3c);
      iVar5 = piStack_8[0x8a] % 0x3c;
      bVar6 = SBORROW4(uStack_10,iVar5);
      uStack_10 = uStack_10 - iVar5;
      if (bVar6) {
        piVar2 = (int *)thunk_FUN_00402868((uint)piVar2);
      }
      while ((int)uStack_10 < 0) {
        bVar6 = SBORROW4(uStack_c,1);
        uStack_c = uStack_c - 1;
        if (bVar6) {
          piVar2 = (int *)thunk_FUN_00402868((uint)piVar2);
        }
        bVar6 = SCARRY4(uStack_10,0x3c);
        uStack_10 = uStack_10 + 0x3c;
        if (bVar6) {
          piVar2 = (int *)thunk_FUN_00402868((uint)piVar2);
        }
      }
      while ((int)uStack_c < 0) {
        bVar6 = SCARRY4(uStack_c,0x18);
        uStack_c = uStack_c + 0x18;
        if (bVar6) {
          piVar2 = (int *)thunk_FUN_00402868((uint)piVar2);
        }
      }
    }
    uVar7 = 0;
    uVar1 = uStack_10;
    if (0xffff < uStack_10) {
      uVar7 = 0;
      thunk_FUN_00402868((uint)piVar2);
      uVar1 = extraout_EDX;
    }
    uVar4 = (ushort)uVar1;
    uVar1 = uStack_c;
    if (0xffff < uStack_c) {
      uVar1 = thunk_FUN_00402868(uStack_c);
      uVar4 = extraout_DX;
    }
    FUN_0040ac0c((ushort)uVar1,uVar4,0,uVar7);
    *(double *)(piStack_8 + 0x8e) = (double)in_ST0;
    puVar3 = extraout_ECX_00;
  }
  else {
    MessageBeep(0);
    puVar3 = extraout_ECX;
  }
  FUN_0040bc50((byte *)piStack_8[0x8d],(int *)&puStack_20,puVar3);
  TTimeSpinEdit_set_Text(piStack_8,puStack_20);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0045dcf7;
  pcStack_28 = (code *)0x45dcef;
  FUN_00403ed8((int *)&puStack_20);
  return;
}


