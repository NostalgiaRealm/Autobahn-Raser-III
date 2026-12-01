
/* ==== TBDEDataSet.vmt_1fc @ 0048c460 ==== 
 * signature: undefined TBDEDataSet.vmt_1fc(void)
 * body: 0048c460-0048c66c
 * note: Name source: Delphi VMT slot
 */

/* WARNING: Removing unreachable block (ram,0x0048c61a) */
/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1fc(int *param_1,int *param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_EDI;
  int *in_FS_OFFSET;
  int iVar6;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 *puStack_10;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_8 = &DAT_00000004;
  do {
    uStack_c = 0;
    puStack_8 = puStack_8 + -1;
  } while (puStack_8 != (undefined1 *)0x0);
  LOCK();
  UNLOCK();
  pcStack_28 = thunk_FUN_0040391c;
  iVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffd4;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((5 < (byte)(*(char *)((int)param_1 + 0x8d) - 2U)) &&
     (pcVar1 = (code *)&stack0xfffffffc, *(char *)((int)param_1 + 0x8d) != '\v')) {
    FUN_004065fc((undefined4 *)PTR_PTR_005243f0,(int *)&puStack_10);
    FUN_004681ec(puStack_10,(int)param_1);
    pcVar1 = pcStack_24;
  }
  pcStack_24 = pcVar1;
  if ((*(char *)((int)param_1 + 0x8d) == '\x04') &&
     ((iVar3 = (**(code **)(*param_2 + 0x74))(), iVar3 < 0 ||
      ((0 < param_1[0x78] && (uVar4 = FUN_0046a888((int)param_2), (char)uVar4 == '\0')))))) {
    iVar6 = 0;
    FUN_0046a760((int)param_2,(int *)&stack0xffffffe4);
    FUN_004065fc((undefined4 *)PTR_PTR_0052417c,(int *)&stack0xffffffe0);
    FUN_00468298(unaff_EDI,&stack0xffffffe8,0,iVar6);
  }
  FUN_0048bd84(param_1,(int *)&puStack_8);
  iVar3 = (**(code **)(*param_2 + 0x74))();
  if (iVar3 < 1) {
    puStack_8 = puStack_8 + (uint)*(ushort *)(param_1 + 0x7a) + param_2[0x10];
    *puStack_8 = 0;
  }
  else {
    if (*(char *)((int)param_1 + 0x8d) == '\x05') {
      FUN_004065fc((undefined4 *)PTR_PTR_005243f0,(int *)&pcStack_24);
      FUN_004681ec((undefined4 *)pcStack_24,(int)param_1);
    }
    if (((*(char *)((int)param_2 + 0x35) != '\0') && (*(char *)((int)param_1 + 0x8d) != '\x04')) &&
       (*(char *)((int)param_1 + 0x8d) != '\x06')) {
      iVar3 = 0;
      FUN_0046a760((int)param_2,(int *)&pcStack_28);
      FUN_004065fc((undefined4 *)PTR_PTR_005244f0,(int *)&stack0xffffffd4);
      FUN_00468298(iVar6,&stack0xffffffe8,0,iVar3);
    }
    FUN_0046b4b8((int)param_2,0);
    if (*(char *)((int)param_2 + 0x36) != '\x03') {
      if (((*(char *)((int)param_1 + 0x1f2) != '\0') &&
          (cVar2 = (**(code **)(*param_2 + 0x78))(), cVar2 != '\0')) &&
         ((byte)(*(char *)((int)param_1 + 0x8d) - 2U) < 2)) {
        pcStack_28 = (code *)(**(code **)(*param_2 + 0x74))();
        uVar5 = thunk_FUN_004813fe(param_1[0x5a]);
        FUN_00487318(uVar5);
      }
      pcStack_28 = (code *)(**(code **)(*param_2 + 0x74))();
      iVar6 = param_1[0x5a];
      uVar5 = thunk_FUN_00481457(iVar6);
      FUN_00487318(uVar5);
    }
  }
  if (2 < (byte)(*(char *)((int)param_1 + 0x8d) - 5U)) {
    (**(code **)(*param_1 + 0xac))(param_1,0,param_2);
  }
  *in_FS_OFFSET = iVar6;
  pcStack_24 = FUN_0048c674;
  pcStack_28 = (code *)0x48c664;
  FUN_00403efc((int *)&stack0xffffffd4,5);
  pcStack_28 = (code *)0x48c66c;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


