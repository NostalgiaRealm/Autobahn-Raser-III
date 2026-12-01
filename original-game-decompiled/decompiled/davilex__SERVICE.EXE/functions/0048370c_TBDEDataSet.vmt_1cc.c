
/* ==== TBDEDataSet.vmt_1cc @ 0048370c ==== 
 * signature: byte __register TBDEDataSet.vmt_1cc(int * param_1, int * param_2, byte * param_3)
 * body: 0048370c-004837ad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

byte TBDEDataSet_vmt_1cc(int *param_1,int *param_2,byte *param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte *pbStack_14;
  
  pbStack_14 = param_3;
  iVar3 = (**(code **)(*param_2 + 0x6c))();
  if (iVar3 < 1) {
    if (*(char *)((int)param_1 + 0x8d) == '\n') {
      pbStack_14 = (byte *)FUN_0046bc40((int)param_1);
      bVar2 = true;
    }
    else {
      bVar2 = FUN_004830d8(param_1,(int *)&pbStack_14);
    }
    if (((bool)bVar2 != false) &&
       (((cVar1 = *(char *)((int)param_1 + 0x8d), (byte)(cVar1 - 1U) < 3 || (cVar1 == '\x05')) ||
        (cVar1 == '\n')))) {
      pbStack_14 = pbStack_14 +
                   (uint)*(ushort *)(param_1 + 0x73) + (uint)*(ushort *)((int)param_2 + 0x3a);
      bVar2 = *pbStack_14;
      if ((bVar2 != 0) && (param_3 != (byte *)0x0)) {
        uVar5 = (**(code **)(*param_2 + 100))();
        FUN_00402a98((undefined4 *)(pbStack_14 + 1),(undefined4 *)param_3,uVar5 & 0xffff);
      }
    }
  }
  else {
    uVar4 = (**(code **)(*param_2 + 0x6c))();
    bVar2 = (**(code **)(*param_1 + 0x1d0))(param_1,uVar4,param_3);
  }
  return bVar2;
}


