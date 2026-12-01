
/* ==== TNMHTTP.vmt_044 @ 004ec304 ==== 
 * signature: undefined TNMHTTP.vmt_044(void)
 * body: 004ec304-004ec456
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_044(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4ec316;
  (**(code **)(*param_1 + 0x48))();
  puStack_14 = (undefined1 *)0x4ec31e;
  (**(code **)(*param_1 + 0x4c))();
  if (*(short *)((int)param_1 + 0x102da) != 0) {
    puStack_14 = (undefined1 *)0x4ec33d;
    (*(code *)param_1[0x40b6])(param_1[0x40b7],param_1);
  }
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  (**(code **)(*param_1 + 0x34))();
  (**(code **)(*param_1 + 0x54))();
  *(undefined2 *)(param_1 + 0x409e) = 0;
  (**(code **)(*param_1 + 0x50))();
  if ((char)param_1[0x40ad] == '\0') {
    FUN_004e941c((int)param_1,param_1 + 0x40a6,-1);
  }
  else {
    FUN_004e9208((int)param_1,(undefined *)param_1[0x40a6]);
  }
  if ((short)param_1[0x409e] < 299) {
    if (*(short *)((int)param_1 + 0x102ca) != 0) {
      (*(code *)param_1[0x40b2])(param_1[0x40b3],(char)param_1[0x40b1]);
    }
    FUN_004ea0a0((int)param_1,2,(undefined4 *)"Transaction Completed");
  }
  else if ((short)param_1[0x409e] < 400) {
    if ((299 < (short)param_1[0x409e]) && ((short)param_1[0x409e] < 0x12f)) {
      FUN_00403f2c(param_1 + 0x40b0,(undefined4 *)param_1[0x40aa]);
    }
  }
  else if (*(short *)((int)param_1 + 0x102d2) != 0) {
    (*(code *)param_1[0x40b4])(param_1[0x40b5],(char)param_1[0x40b1]);
  }
  puVar1 = puStack_14;
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &DAT_004ec45e;
  pcStack_18 = (code *)0x4ec456;
  (**(code **)(*param_1 + 0x38))(param_1,*param_1,puVar1);
  return;
}


