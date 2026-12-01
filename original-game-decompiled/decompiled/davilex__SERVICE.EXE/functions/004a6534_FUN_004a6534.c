
/* ==== FUN_004a6534 @ 004a6534 ==== 
 * signature: undefined __register FUN_004a6534(undefined4 param_1, byte * param_2, uint param_3)
 * body: 004a6534-004a665b;004a6681-004a66b2
 */

void FUN_004a6534(undefined4 param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  byte *pbVar4;
  undefined4 uStack_23c;
  code *pcStack_238;
  undefined1 *puStack_234;
  undefined4 uStack_230;
  code *pcStack_22c;
  code *pcStack_228;
  byte local_218 [256];
  byte *local_118;
  byte local_112 [256];
  undefined1 local_12;
  byte local_11;
  uint local_10;
  byte *local_c;
  undefined4 local_8;
  
  pcStack_228 = (code *)&stack0xfffffffc;
  local_118 = (byte *)0x0;
  pcStack_22c = thunk_FUN_004038d4;
  uStack_230 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_230;
  local_11 = 1;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  while (local_11 < *local_c) {
    uVar1 = (uint)local_11;
    if ((int)local_10 < (int)uVar1) {
      puStack_234 = (undefined1 *)0x4a657b;
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    if (local_c[uVar1] == 0x3d) {
      pcStack_238 = thunk_FUN_0040379c;
      uStack_23c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_23c;
      pbVar4 = local_112;
      iVar2 = local_11 + 1;
      puStack_234 = &stack0xfffffffc;
      if (SCARRY4((uint)local_11,1)) {
        puStack_234 = &stack0xfffffffc;
        thunk_FUN_00402890((uint)pbVar4);
        iVar2 = extraout_EDX;
      }
      FUN_0040292c(local_c,iVar2,2,pbVar4);
      FUN_00402d60(local_218,&DAT_004a66c4);
      FUN_00402d08(local_218,local_112);
      FUN_00404050((int *)&local_118,local_218);
      uVar1 = FUN_004092f4(local_118);
      if (0xff < uVar1) {
        uVar1 = thunk_FUN_00402890(uVar1);
      }
      local_12 = (undefined1)uVar1;
      FUN_00402970(local_c,(uint)local_11,3);
      uVar1 = (uint)local_11;
      FUN_00403fd4((int *)&local_118,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),local_12));
      FUN_00404088(local_218,(undefined4 *)local_118,0xff);
      FUN_00402a18(local_218,local_c,local_10,uVar1);
      uVar1 = 0;
      *in_FS_OFFSET = uStack_23c;
    }
    bVar3 = local_11 == 0xff;
    local_11 = local_11 + 1;
    if (bVar3) {
      puStack_234 = (undefined1 *)0x4a668c;
      thunk_FUN_00402890(uVar1);
    }
  }
  *in_FS_OFFSET = uStack_230;
  pcStack_228 = FUN_004a66ba;
  pcStack_22c = (code *)0x4a66b2;
  FUN_00403e30((int *)&local_118);
  return;
}


