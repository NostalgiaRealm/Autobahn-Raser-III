
/* ==== FUN_004a66c8 @ 004a66c8 ==== 
 * signature: undefined __register FUN_004a66c8(int param_1)
 * body: 004a66c8-004a6912
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004a66c8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_13c;
  code *pcStack_138;
  code *pcStack_134;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined4 *local_120;
  int local_11c;
  char local_115;
  int local_114;
  int *local_110;
  int *local_10c;
  int local_108;
  byte local_104 [256];
  
  puStack_128 = &stack0xfffffffc;
  local_120 = (undefined4 *)0x0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcStack_134 = (code *)0x4a66f8;
  local_108 = param_1;
  local_10c = FUN_00409d88(0x6000);
  local_114 = -1;
  pcStack_138 = thunk_FUN_004038d4;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  pcStack_134 = (code *)&stack0xfffffffc;
  do {
    FUN_00402ea0(local_10c,0x6000,0);
    local_11c = 0;
    local_110 = local_10c;
    local_115 = '\0';
    piVar4 = local_10c;
    do {
      bVar5 = SCARRY4(local_114,1);
      local_114 = local_114 + 1;
      if (bVar5) {
        thunk_FUN_00402890((uint)piVar4);
      }
      iVar1 = (**(code **)(**(int **)(local_108 + 8) + 0x14))();
      if (iVar1 == local_114) break;
      (**(code **)(**(int **)(local_108 + 8) + 0xc))(*(int **)(local_108 + 8),local_114,&local_120);
      FUN_00404088(local_104,local_120,0xff);
      uVar2 = FUN_004a6534(local_108,local_104,0xff);
      if ((local_104[0] == 0) || (uVar2 = (uint)local_104[0], local_104[uVar2] != 0x3d)) {
        uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
      }
      else {
        uVar2 = 0;
      }
      local_115 = (char)uVar2;
      if (local_115 == '\0') {
        bVar5 = local_104[0] == 0;
        local_104[0] = local_104[0] - 1;
        if (bVar5) {
          thunk_FUN_00402890(uVar2);
        }
      }
      else if (local_104[local_104[0]] != 0x1a) {
        FUN_00402d08(local_104,&DAT_004a6940);
      }
      uVar2 = (uint)local_104[0] + local_11c;
      if (SCARRY4((uint)local_104[0],local_11c)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      uVar3 = uVar2 + 1;
      if (SCARRY4(uVar2,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
      }
      if (0x5fff < (int)uVar3) {
        piVar4 = FUN_0040c920((int *)&DAT_0040833c,'\x01',(undefined4 *)"Paragraph is too large");
        FUN_0040390c(piVar4);
      }
      FUN_00402a98((undefined4 *)((int)local_104 + 1),local_10c,(uint)local_104[0]);
      local_10c = (int *)((int)local_10c + (uint)local_104[0]);
      piVar4 = (int *)(uint)local_104[0];
      bVar5 = SCARRY4(local_11c,(int)piVar4);
      local_11c = local_11c + (int)piVar4;
      if (bVar5) {
        piVar4 = (int *)thunk_FUN_00402890((uint)piVar4);
      }
    } while (local_115 == '\0');
    (**(code **)(**(int **)(local_108 + 4) + 8))(*(int **)(local_108 + 4),local_110,local_11c);
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,extraout_EDX,extraout_ECX);
    local_10c = local_110;
    iVar1 = (**(code **)(**(int **)(local_108 + 8) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (((int)uVar2 <= local_114) || (*(char *)(local_108 + 0xc) != '\0')) {
      *in_FS_OFFSET = uStack_13c;
      pcStack_134 = FUN_004a691a;
      pcStack_138 = (code *)0x4a6912;
      FUN_00409dd4((int)local_10c);
      return;
    }
  } while( true );
}


