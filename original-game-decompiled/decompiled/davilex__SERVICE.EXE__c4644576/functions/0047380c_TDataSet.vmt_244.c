
/* ==== TDataSet.vmt_244 @ 0047380c ==== 
 * signature: undefined TDataSet.vmt_244(void)
 * body: 0047380c-0047398f;00473997-004739ac
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_244(int *param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_10;
  byte bStack_9;
  int *piStack_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bStack_9 = param_2;
  piStack_8 = param_1;
  if ((param_2 & 1) == 0) {
    uStack_24 = 0;
    puStack_28 = (undefined1 *)0x47389b;
    cVar1 = (**(code **)(*param_1 + 0x1b8))
                      (param_1,*(undefined4 *)(param_1[0x14] + param_1[0x11] * 4),0);
    if (cVar1 != '\0') {
      puStack_28 = (undefined1 *)0x0;
      pcStack_2c = (code *)0x4738bd;
      cVar1 = (**(code **)(*piStack_8 + 0x1b8))
                        (piStack_8,*(undefined4 *)(piStack_8[0x14] + piStack_8[0x11] * 4),1);
      if (cVar1 != '\0') {
        puStack_28 = (undefined1 *)0x0;
        pcStack_2c = (code *)0x4738df;
        cVar1 = (**(code **)(*piStack_8 + 0x1b8))
                          (piStack_8,*(undefined4 *)(piStack_8[0x14] + piStack_8[0x11] * 4),2);
        if (cVar1 != '\0') {
          puStack_28 = (undefined1 *)0x4738ee;
          (**(code **)(*piStack_8 + 0x90))();
          puStack_28 = (undefined1 *)0x4738fd;
          (**(code **)(*piStack_8 + 0xac))(piStack_8,2,0);
          *in_FS_OFFSET = uStack_24;
          pcStack_1c = FUN_004739b4;
          uStack_20 = 0x4739ac;
          FUN_00403ed8((int *)&puStack_10);
          return;
        }
      }
    }
  }
  else {
    uStack_24 = 0x47383a;
    puStack_18 = &stack0xfffffffc;
    FUN_00473a84((int)param_1);
    uStack_24 = 1;
    puStack_28 = (undefined1 *)0x473858;
    cVar1 = (**(code **)(*piStack_8 + 0x1b8))
                      (piStack_8,*(undefined4 *)(piStack_8[0x14] + piStack_8[0x11] * 4),0);
    if (cVar1 != '\0') {
      puStack_28 = (undefined1 *)0x47386d;
      FUN_004065fc((undefined4 *)PTR_PTR_005242ec,(int *)&puStack_10);
      puStack_28 = (undefined1 *)0x473878;
      FUN_004681ec(puStack_10,(int)piStack_8);
    }
  }
  if ((bStack_9 & 2) == 0) {
    iVar2 = piStack_8[0x12];
  }
  else {
    iVar2 = (int)(piStack_8[0x10] - 1U) >> 1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + (uint)((piStack_8[0x10] - 1U & 1) != 0);
    }
  }
  puStack_28 = (undefined1 *)0x47392e;
  FUN_004739bc((int)piStack_8,piStack_8[0x11],0);
  puStack_28 = (undefined1 *)0x473939;
  (**(code **)(*piStack_8 + 0x118))();
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    cVar1 = (**(code **)(*piStack_8 + 0x148))();
    if (cVar1 == '\0') break;
  }
  (**(code **)(*piStack_8 + 0x13c))();
  (**(code **)(*piStack_8 + 0x144))();
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x473997;
  pcStack_2c = (code *)0x47398f;
  (**(code **)(*piStack_8 + 0xac))(piStack_8,2,0);
  return;
}


