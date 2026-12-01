
/* ==== FUN_0049a638 @ 0049a638 ==== 
 * signature: undefined __register FUN_0049a638(int * param_1)
 * body: 0049a638-0049a7aa
 */

void FUN_0049a638(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 extraout_EDX_01;
  int *in_FS_OFFSET;
  bool bVar6;
  int iStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  int local_114;
  byte local_110 [256];
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_114 = 0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  local_8 = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_004036bc;
  iStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_124;
  FUN_00402ee4(*param_1,local_110);
  FUN_00403e80(&local_10,local_110);
  FUN_00403f9c((int *)&local_c,3);
  puVar1 = local_c;
  uVar2 = FUN_0045f46c();
  uVar2 = FUN_0045fb90(uVar2,puVar1,2);
  if (DAT_004ad514 == 5) {
    DAT_004ad514 = 0;
  }
  else {
    bVar6 = SCARRY4(DAT_004ad514,1);
    DAT_004ad514 = DAT_004ad514 + 1;
    if (bVar6) {
      thunk_FUN_00402808(uVar2);
    }
  }
  iVar3 = FUN_0048c744(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc0));
  FUN_004085ac(*(undefined4 *)(iVar3 + 8),&local_114);
  FUN_00403f9c((int *)&local_8,3);
  iVar3 = DAT_004ad514;
  if (DAT_004ad518 == 0) {
    FUN_00489f60(*(int **)(*(int *)PTR_DAT_004ab694 + 0xb4),(int *)param_1[0xca],local_8,
                 DAT_004ad514);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  else {
    FUN_00489f60(*(int **)(*(int *)PTR_DAT_004ab694 + 0xb4),(int *)param_1[0xcb],local_8,
                 DAT_004ad514);
    uVar4 = extraout_ECX;
    uVar5 = extraout_EDX;
  }
  DAT_004ad518 = DAT_004ad518 ^ 1;
  TGroupBox_set_Visible
            ((int *)param_1[0xca],
             CONCAT31((int3)((uint)uVar5 >> 8),*(undefined1 *)(param_1[0xca] + 0x47)) ^ 1,uVar4);
  TGroupBox_set_Visible
            ((int *)param_1[0xcb],
             CONCAT31((int3)((uint)extraout_EDX_01 >> 8),*(undefined1 *)(param_1[0xcb] + 0x47)) ^ 1,
             extraout_ECX_01);
  *in_FS_OFFSET = iVar3;
  FUN_00403c5c(&local_114);
  FUN_00403c80(&local_10,3);
  return;
}


