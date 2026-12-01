
/* ==== FUN_004d41cc @ 004d41cc ==== 
 * signature: undefined __register FUN_004d41cc(int * param_1)
 * body: 004d41cc-004d4238;004d4246-004d4436;004d444e-004d446b
 */

void FUN_004d41cc(int *param_1)

{
  HGLOBAL hGlobal;
  int iVar1;
  uint uVar2;
  LPSTREAM *ppstm;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10 [2];
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10[1] = 0;
  local_10[0] = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_1;
  if (param_1[0x81] == 0) {
    pcStack_30 = thunk_FUN_004036cc;
    uStack_34 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_34;
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffc0;
    puStack_2c = &stack0xfffffffc;
    FUN_00406368(local_10);
    piVar3 = (int *)local_8[0x7f];
    iVar1 = (**(code **)(*piVar3 + 0x10))();
    *in_FS_OFFSET = piVar3;
    if ((iVar1 != 0) || (local_10[0] == 0)) {
      iVar1 = *(int *)local_8[0x7f];
      uVar2 = (**(code **)(iVar1 + 0xc))(iVar1,piVar3,uVar4,(int *)local_8[0x7f]);
      FUN_004724e4(uVar2);
    }
    hGlobal = (HGLOBAL)local_8[0x7e];
    if (hGlobal == (HGLOBAL)0x0) {
      uVar2 = (**(code **)(*(int *)local_8[0x80] + 0x20))();
      FUN_004724e4(uVar2);
    }
    else {
      ppstm = (LPSTREAM *)FUN_00406368(local_10 + 1);
      uVar2 = CreateStreamOnHGlobal(hGlobal,0,ppstm);
      FUN_004724e4(uVar2);
      uVar2 = (**(code **)(*(int *)local_8[0x80] + 0x14))();
      FUN_004724e4(uVar2);
      FUN_004d4960((int)local_8);
    }
    FUN_00406368(local_8 + 0x81);
    uVar2 = (*(code *)**(undefined4 **)local_8[0x7f])();
    FUN_004724e4(uVar2);
    FUN_00406368(local_8 + 0x82);
    uVar2 = (*(code *)**(undefined4 **)local_8[0x7f])();
    FUN_004724e4(uVar2);
    FUN_00406368(local_8 + 0x83);
    (*(code *)**(undefined4 **)local_8[0x7f])();
    piVar3 = local_8;
    if (local_8 != (int *)0x0) {
      piVar3 = local_8 + 0x8d;
    }
    FUN_004724fc((undefined4 *)local_8[0x7f],FUN_004d44ac,piVar3,local_8 + 0x86);
    iVar1 = local_8[0x7d];
    if (iVar1 != 0) {
      iVar1 = iVar1 + 8;
    }
    FUN_004724fc((undefined4 *)local_8[0x7f],local_8[0x7b] + 0x10,iVar1,local_8 + 0x87);
    if ((*(byte *)(local_8[0x7b] + 0x2c) & 1) != 0) {
      (**(code **)(*local_8 + 0xc0))();
    }
    if ((*(byte *)(local_8[0x7b] + 0x2c) & 8) != 0) {
      (**(code **)(*local_8 + 0xc0))();
    }
    if ((*(byte *)(local_8[0x7b] + 0x2c) & 4) != 0) {
      (**(code **)(*local_8 + 0xc0))();
    }
    if ((*(byte *)(local_8[0x7b] + 0x2c) & 2) != 0) {
      (**(code **)(*local_8 + 0xc0))();
    }
    (**(code **)(*(int *)local_8[0x81] + 0x14))();
    FUN_004d5f84();
    *in_FS_OFFSET = uStack_34;
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004d4473;
  pcStack_24 = (code *)0x4d4463;
  FUN_00406368(local_10);
  pcStack_24 = (code *)0x4d446b;
  FUN_00406368(local_10 + 1);
  return;
}


