
/* ==== TTimeSpinEdit.vmt_0e8 @ 0045d9fc ==== 
 * signature: undefined TTimeSpinEdit.vmt_0e8(void)
 * body: 0045d9fc-0045db88
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTimeSpinEdit_vmt_0e8(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  float10 in_ST0;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  uint *puStack_18;
  undefined4 uStack_14;
  undefined2 uStack_e;
  ushort uStack_c;
  ushort uStack_a;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_18 = (uint *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_14 = param_2;
  piStack_8 = param_1;
  func_0x0045d418(param_1);
  if (*(char *)((int)piStack_8 + 0x1f6) == '\0') {
    FUN_0040ac84(&uStack_a,&uStack_c,&uStack_e,&uStack_e,piStack_8[0x8e],piStack_8[0x8f]);
    if (piStack_8[0x8a] != 0) {
      uVar1 = piStack_8[0x8a] / 0x3c + (uint)uStack_a;
      if (SCARRY4(piStack_8[0x8a] / 0x3c,(uint)uStack_a)) {
        uVar1 = thunk_FUN_00402868(uVar1);
      }
      if (0xffff < uVar1) {
        uVar1 = thunk_FUN_00402868(uVar1);
      }
      uStack_a = (ushort)uVar1;
      uVar1 = (uint)uStack_c;
      uVar3 = piStack_8[0x8a] % 0x3c + uVar1;
      if (SCARRY4(piStack_8[0x8a] % 0x3c,uVar1)) {
        uVar1 = thunk_FUN_00402868(uVar1);
        uVar3 = extraout_EDX;
      }
      if (0xffff < uVar3) {
        uVar1 = thunk_FUN_00402868(uVar1);
        uVar3 = extraout_EDX_00;
      }
      uStack_c = (ushort)uVar3;
      while (0x3b < uStack_c) {
        bVar4 = uStack_a == 0xffff;
        uStack_a = uStack_a + 1;
        if (bVar4) {
          thunk_FUN_00402868(uVar1);
        }
        uVar1 = uStack_c - 0x3c;
        if (SBORROW4((uint)uStack_c,0x3c)) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        if (0xffff < uVar1) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        uStack_c = (ushort)uVar1;
      }
      while (0x17 < uStack_a) {
        uVar1 = uStack_a - 0x18;
        if (SBORROW4((uint)uStack_a,0x18)) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        if (0xffff < uVar1) {
          uVar1 = thunk_FUN_00402868(uVar1);
        }
        uStack_a = (ushort)uVar1;
      }
    }
    FUN_0040ac0c(uStack_a,uStack_c,0,0);
    *(double *)(piStack_8 + 0x8e) = (double)in_ST0;
    puVar2 = extraout_ECX_00;
  }
  else {
    MessageBeep(0);
    puVar2 = extraout_ECX;
  }
  FUN_0040bc50((byte *)piStack_8[0x8d],(int *)&puStack_18,puVar2);
  TTimeSpinEdit_set_Text(piStack_8,puStack_18);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045db90;
  pcStack_20 = (code *)0x45db88;
  FUN_00403ed8((int *)&puStack_18);
  return;
}


