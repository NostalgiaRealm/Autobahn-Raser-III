
/* ==== TDaviCustomRichEdit2.dyn_ffdb @ 004ba874 ==== 
 * signature: undefined TDaviCustomRichEdit2.dyn_ffdb(void)
 * body: 004ba874-004baa6c
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_ffdb(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  uint *puStack_54;
  undefined4 auStack_50 [6];
  int *piStack_38;
  int iStack_18;
  int *piStack_14;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_54 = (uint *)0x0;
  pcStack_5c = (code *)0x4ba891;
  piStack_8 = param_1;
  FUN_00404818((int)auStack_50,(int)&DAT_004af734);
  pcStack_60 = thunk_FUN_0040391c;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  pcStack_5c = (code *)&stack0xfffffffc;
  iStack_c = TControl_dyn_ffdb((int)piStack_8);
  if ((*(char *)((int)piStack_8 + 0x272) != '\0') && (piStack_8[0xbf] != 0)) {
    auStack_50[0] = 0x38;
    FUN_004048e4((int)auStack_50,(int)&DAT_004af734);
    iVar2 = (**(code **)(*(int *)piStack_8[0xbf] + 0x18))();
    if ((iVar2 == 0) && (piStack_38 != (int *)0x0)) {
      if ((int *)piStack_8[0xb7] == piStack_38) {
        iStack_c = piStack_8[0xb2];
      }
      else {
        FUN_0040666c(piStack_8 + 0xb7,piStack_38);
        FUN_004baab8((int)piStack_8);
        iVar2 = (**(code **)(*(int *)piStack_8[0xa7] + 0x14))();
        if (iVar2 == 0) {
          iStack_c = 0;
        }
        else {
          piVar3 = TPopupMenu_vmt_02c((int *)&PTR_TPersistent_vmt_000_00440178,'\x01',piStack_8);
          piStack_8[0xb2] = (int)piVar3;
          iVar2 = (**(code **)(*(int *)piStack_8[0xa7] + 0x14))();
          uVar4 = iVar2 - 1;
          if (SBORROW4(iVar2,1)) {
            uVar4 = thunk_FUN_00402868(uVar4);
          }
          if (-1 < (int)uVar4) {
            iStack_18 = uVar4 + 1;
            iStack_10 = 0;
            do {
              piStack_14 = TMenuItem_vmt_02c((int *)&PTR_TMenuItem_vmt_000_0043f9b0,'\x01',piStack_8
                                            );
              (**(code **)(*(int *)piStack_8[0xa7] + 0xc))
                        ((int *)piStack_8[0xa7],iStack_10,&puStack_54);
              TMenuItem_set_Caption(piStack_14,puStack_54);
              piStack_14[3] = iStack_10;
              sVar1 = (**(code **)(*(int *)piStack_8[0xa7] + 0x18))
                                ((int *)piStack_8[0xa7],iStack_10);
              if (sVar1 == 0) {
                TMenuItem_set_Default(piStack_14,'\x01');
              }
              piStack_14[0x21] = (int)piStack_8;
              piStack_14[0x20] = (int)FUN_004babb0;
              FUN_00442ff8(*(int **)(piStack_8[0xb2] + 0x28),(int)piStack_14);
              iStack_10 = iStack_10 + 1;
              iStack_18 = iStack_18 + -1;
            } while (iStack_18 != 0);
          }
          iStack_c = piStack_8[0xb2];
        }
      }
    }
    else {
      FUN_00406654(piStack_8 + 0xb7);
      FUN_004baa7c((int)piStack_8);
    }
  }
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_004baa74;
  pcStack_60 = (code *)0x4baa5e;
  FUN_00403ed8((int *)&puStack_54);
  pcStack_60 = (code *)0x4baa6c;
  FUN_004048e4((int)auStack_50,(int)&DAT_004af734);
  return;
}


