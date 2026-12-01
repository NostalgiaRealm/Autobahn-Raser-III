
/* ==== TBDEDataSet.vmt_1a4 @ 004837b0 ==== 
 * signature: undefined TBDEDataSet.vmt_1a4(void)
 * body: 004837b0-004839b2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1a4(int *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *in_FS_OFFSET;
  int iVar5;
  byte *pbStack_1c;
  undefined4 *puStack_18;
  undefined1 uStack_14;
  undefined4 *apuStack_10 [2];
  int iStack_8;
  
  apuStack_10[0] = (undefined4 *)0x0;
  pbStack_1c = (byte *)0x0;
  iVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffcc;
  if ((5 < (byte)(*(char *)((int)param_1 + 0x8d) - 2U)) && (*(char *)((int)param_1 + 0x8d) != '\v'))
  {
    FUN_00406310((undefined4 *)PTR_PTR_0050a75c,(int *)apuStack_10);
    FUN_004632bc(apuStack_10[0],(int)param_1);
  }
  if (*(char *)((int)param_1 + 0x8d) != '\x04') goto LAB_00483856;
  iVar2 = (**(code **)(*param_2 + 0x6c))();
  if (-1 < iVar2) {
    if (param_1[0x71] < 1) goto LAB_00483856;
    uVar3 = FUN_0046554c((int)param_2);
    if ((char)uVar3 != '\0') goto LAB_00483856;
  }
  iVar5 = 0;
  FUN_00465418((int)param_2,(int *)apuStack_10);
  puStack_18 = apuStack_10[0];
  uStack_14 = 0xb;
  FUN_00406310((undefined4 *)PTR_PTR_0050a4dc,(int *)&pbStack_1c);
  FUN_00463368(pbStack_1c,&puStack_18,0,iVar5);
LAB_00483856:
  FUN_004830d8(param_1,&iStack_8);
  iVar2 = (**(code **)(*param_2 + 0x6c))();
  if (iVar2 < 1) {
    iStack_8 = iStack_8 + (uint)*(ushort *)(param_1 + 0x73) + (uint)*(ushort *)((int)param_2 + 0x3a)
    ;
    *(bool *)iStack_8 = param_3 != (undefined4 *)0x0;
    if (param_3 != (undefined4 *)0x0) {
      uVar4 = (**(code **)(*param_2 + 100))();
      FUN_00402a98(param_3,(undefined4 *)(iStack_8 + 1),uVar4 & 0xffff);
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x8d) == '\x05') {
      FUN_00406310((undefined4 *)PTR_PTR_0050a75c,(int *)apuStack_10);
      FUN_004632bc(apuStack_10[0],(int)param_1);
    }
    if (((*(char *)((int)param_2 + 0x31) != '\0') && (*(char *)((int)param_1 + 0x8d) != '\x04')) &&
       (*(char *)((int)param_1 + 0x8d) != '\x06')) {
      iVar2 = 0;
      FUN_00465418((int)param_2,(int *)apuStack_10);
      puStack_18 = apuStack_10[0];
      uStack_14 = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a860,(int *)&pbStack_1c);
      FUN_00463368(pbStack_1c,&puStack_18,0,iVar2);
    }
    FUN_00466130((int)param_2,param_3);
    if (*(char *)((int)param_2 + 0x32) != '\x03') {
      if (*(char *)((int)param_1 + 0x1d6) != '\0') {
        cVar1 = (**(code **)(*param_2 + 0x70))();
        if ((cVar1 != '\0') && ((byte)(*(char *)((int)param_1 + 0x8d) - 2U) < 2)) {
          (**(code **)(*param_2 + 0x6c))();
          uVar4 = thunk_FUN_00476ae2(param_1[0x53]);
          FUN_0047edf8(uVar4);
        }
      }
      (**(code **)(*param_2 + 0x6c))();
      iVar5 = param_1[0x53];
      uVar4 = thunk_FUN_00476b3b(iVar5);
      FUN_0047edf8(uVar4);
    }
  }
  if (2 < (byte)(*(char *)((int)param_1 + 0x8d) - 5U)) {
    (**(code **)(*param_1 + 0x5c))(param_1,0,param_2);
  }
  *in_FS_OFFSET = iVar5;
  FUN_00403e30((int *)&pbStack_1c);
  FUN_00403e30((int *)apuStack_10);
  return;
}


