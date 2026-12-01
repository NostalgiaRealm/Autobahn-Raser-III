
/* ==== TDataSet.vmt_1e8 @ 0046ba38 ==== 
 * signature: undefined TDataSet.vmt_1e8(void)
 * body: 0046ba38-0046bbaf;0046bbb7-0046bbcc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_1e8(int *param_1,byte param_2)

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
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bStack_9 = param_2;
  piStack_8 = param_1;
  if ((param_2 & 1) == 0) {
    uStack_24 = 0;
    puStack_28 = (undefined1 *)0x46bac4;
    cVar1 = (**(code **)(*param_1 + 0x160))
                      (param_1,*(undefined4 *)(param_1[0x14] + param_1[0x11] * 4),0);
    if (cVar1 != '\0') {
      puStack_28 = (undefined1 *)0x0;
      pcStack_2c = (code *)0x46bae6;
      cVar1 = (**(code **)(*piStack_8 + 0x160))
                        (piStack_8,*(undefined4 *)(piStack_8[0x14] + piStack_8[0x11] * 4),1);
      if (cVar1 != '\0') {
        puStack_28 = (undefined1 *)0x0;
        pcStack_2c = (code *)0x46bb08;
        cVar1 = (**(code **)(*piStack_8 + 0x160))
                          (piStack_8,*(undefined4 *)(piStack_8[0x14] + piStack_8[0x11] * 4),2);
        if (cVar1 != '\0') {
          puStack_28 = (undefined1 *)0x46bb14;
          (**(code **)(*piStack_8 + 0x48))();
          puStack_28 = (undefined1 *)0x46bb20;
          (**(code **)(*piStack_8 + 0x5c))(piStack_8,2,0);
          *in_FS_OFFSET = uStack_24;
          pcStack_1c = FUN_0046bbd4;
          uStack_20 = 0x46bbcc;
          FUN_00403e30((int *)&puStack_10);
          return;
        }
      }
    }
  }
  else {
    uStack_24 = 0x46ba66;
    puStack_18 = &stack0xfffffffc;
    FUN_0046bca0((int)param_1);
    uStack_24 = 1;
    puStack_28 = (undefined1 *)0x46ba84;
    cVar1 = (**(code **)(*piStack_8 + 0x160))
                      (piStack_8,*(undefined4 *)(piStack_8[0x14] + piStack_8[0x11] * 4),0);
    if (cVar1 != '\0') {
      puStack_28 = (undefined1 *)0x46ba99;
      FUN_00406310((undefined4 *)PTR_FUN_0050a654,(int *)&puStack_10);
      puStack_28 = (undefined1 *)0x46baa4;
      FUN_004632bc(puStack_10,(int)piStack_8);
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
  puStack_28 = (undefined1 *)0x46bb51;
  FUN_0046bbdc((int)piStack_8,piStack_8[0x11],0);
  puStack_28 = (undefined1 *)0x46bb5c;
  (**(code **)(*piStack_8 + 0xc0))();
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  for (; 0 < iVar2; iVar2 = iVar2 + -1) {
    cVar1 = (**(code **)(*piStack_8 + 0xf0))();
    if (cVar1 == '\0') break;
  }
  (**(code **)(*piStack_8 + 0xe4))();
  (**(code **)(*piStack_8 + 0xec))();
  *in_FS_OFFSET = uStack_30;
  puStack_28 = (undefined1 *)0x46bbb7;
  pcStack_2c = (code *)0x46bbaf;
  (**(code **)(*piStack_8 + 0x5c))(piStack_8,2,0);
  return;
}


