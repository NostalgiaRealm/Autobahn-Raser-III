
/* ==== TBDEDataSet.vmt_224 @ 0048c1cc ==== 
 * signature: undefined TBDEDataSet.vmt_224(void)
 * body: 0048c1cc-0048c32c;0048c334-0048c33c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBDEDataSet_vmt_224(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  undefined4 unaff_ESI;
  int *in_FS_OFFSET;
  int iStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int *piStack_8;
  
  iStack_10 = 0;
  iVar1 = param_1[0x1c];
  uStack_c = param_2;
  piStack_8 = param_1;
  if (iVar1 < 1) {
    uStack_24 = 0x48c21f;
    bVar2 = FUN_0048bd84(param_1,&iStack_14);
    if (!bVar2) {
      return iStack_10;
    }
  }
  else {
    iStack_14 = param_1[0x7e] * (uint)*(ushort *)(param_1 + 0x7a) + param_1[0x82];
  }
  uStack_24 = 1;
  uStack_28 = CONCAT22((short)((uint)unaff_ESI >> 0x10),(undefined2)uStack_c);
  iStack_2c = iStack_14;
  iStack_30 = piStack_8[0x5a];
  puStack_34 = (undefined1 *)0x48c241;
  sVar3 = thunk_FUN_004814fe(iStack_30);
  if (sVar3 == 0) {
    pcStack_38 = thunk_FUN_0040391c;
    iStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_3c;
    puStack_34 = &stack0xfffffffc;
    sVar3 = thunk_FUN_004814f8(piStack_8[0x5a]);
    if ((sVar3 == 0) && (iStack_10 != 0)) {
      iVar4 = FUN_00405e1c(*param_3);
      if (iVar4 <= iStack_10) {
        FUN_00405fd8(param_3,(int)FUN_004679dc,1);
      }
      iVar4 = piStack_8[0x5a];
      sVar3 = thunk_FUN_004814f2(iVar4);
      *in_FS_OFFSET = iVar4;
      if (sVar3 != 0) {
        iStack_10 = 0;
      }
      iVar4 = thunk_FUN_004814e0(piStack_8[0x5a]);
      if (iVar1 == 0) {
        iVar4 = FUN_00487318(CONCAT22((short)((uint)iVar4 >> 0x10),sVar3));
      }
      return iVar4;
    }
    FUN_004039f4();
  }
  return iStack_10;
}


