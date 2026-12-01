
/* ==== TBDEDataSet.vmt_1c8 @ 00483518 ==== 
 * signature: undefined TBDEDataSet.vmt_1c8(void)
 * body: 00483518-00483676;0048367e-00483686
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBDEDataSet_vmt_1c8(int *param_1,undefined4 param_2,int *param_3)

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
    uStack_24 = 0x48356b;
    bVar2 = FUN_004830d8(param_1,&iStack_14);
    if (!bVar2) {
      return iStack_10;
    }
  }
  else {
    iStack_14 = param_1[0x77] * (uint)*(ushort *)(param_1 + 0x73) + param_1[0x7a];
  }
  uStack_24 = 1;
  uStack_28 = CONCAT22((short)((uint)unaff_ESI >> 0x10),(undefined2)uStack_c);
  iStack_2c = iStack_14;
  iStack_30 = piStack_8[0x53];
  puStack_34 = (undefined1 *)0x48358d;
  sVar3 = thunk_FUN_00476be2(iStack_30);
  if (sVar3 == 0) {
    pcStack_38 = thunk_FUN_004038d4;
    iStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_3c;
    puStack_34 = &stack0xfffffffc;
    sVar3 = thunk_FUN_00476bdc(piStack_8[0x53]);
    if ((sVar3 == 0) && (iStack_10 != 0)) {
      iVar4 = FUN_00405d14(*param_3);
      if (iVar4 < iStack_10) {
        FUN_00402cd0();
        FUN_00405ec8(param_3,(int)&DAT_00462e08,1);
      }
      iVar4 = piStack_8[0x53];
      sVar3 = thunk_FUN_00476bd6(iVar4);
      *in_FS_OFFSET = iVar4;
      if (sVar3 != 0) {
        iStack_10 = 0;
      }
      iVar4 = thunk_FUN_00476bc4(piStack_8[0x53]);
      if (iVar1 == 0) {
        iVar4 = FUN_0047edf8(CONCAT22((short)((uint)iVar4 >> 0x10),sVar3));
      }
      return iVar4;
    }
    FUN_004039ac();
  }
  return iStack_10;
}


