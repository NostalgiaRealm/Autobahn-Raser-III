
/* ==== FUN_004bf34c @ 004bf34c ==== 
 * signature: undefined __register FUN_004bf34c(undefined4 param_1, byte * param_2, uint param_3)
 * body: 004bf34c-004bf474;004bf49a-004bf4db
 */

void FUN_004bf34c(undefined4 param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  byte *pbVar4;
  undefined4 uStack_244;
  code *pcStack_240;
  undefined1 *puStack_23c;
  undefined4 uStack_238;
  code *pcStack_234;
  code *pcStack_230;
  undefined4 *local_220;
  byte local_21c [256];
  undefined4 *local_11c;
  byte *local_118;
  byte local_112 [256];
  undefined1 local_12;
  byte local_11;
  uint local_10;
  byte *local_c;
  undefined4 local_8;
  
  pcStack_230 = (code *)&stack0xfffffffc;
  local_220 = (undefined4 *)0x0;
  local_118 = (byte *)0x0;
  local_11c = (undefined4 *)0x0;
  pcStack_234 = thunk_FUN_0040391c;
  uStack_238 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_238;
  local_11 = 1;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  while (local_11 < *local_c) {
    uVar1 = (uint)local_11;
    if ((int)local_10 < (int)uVar1) {
      puStack_23c = (undefined1 *)0x4bf39f;
      uVar1 = thunk_FUN_00402868(uVar1);
    }
    if (local_c[uVar1] == 0x3d) {
      pcStack_240 = thunk_FUN_00403794;
      uStack_244 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_244;
      pbVar4 = local_112;
      iVar2 = local_11 + 1;
      puStack_23c = &stack0xfffffffc;
      if (SCARRY4((uint)local_11,1)) {
        puStack_23c = &stack0xfffffffc;
        thunk_FUN_00402868((uint)pbVar4);
        iVar2 = extraout_EDX;
      }
      FUN_00402904(local_c,iVar2,2,pbVar4);
      FUN_004040fc((int *)&local_11c,local_112);
      FUN_004041c0((int *)&local_118,(undefined4 *)&DAT_004bf4f4,local_11c);
      uVar1 = FUN_00409714(local_118);
      if (0xff < uVar1) {
        uVar1 = thunk_FUN_00402868(uVar1);
      }
      local_12 = (undefined1)uVar1;
      FUN_00402948(local_c,(uint)local_11,3);
      uVar1 = (uint)local_11;
      FUN_00404080((int *)&local_220,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),local_12));
      FUN_00404150(local_21c,local_220,0xff);
      FUN_004029f0(local_21c,local_c,local_10,uVar1);
      uVar1 = 0;
      *in_FS_OFFSET = uStack_244;
    }
    bVar3 = local_11 == 0xff;
    local_11 = local_11 + 1;
    if (bVar3) {
      puStack_23c = (undefined1 *)0x4bf4a5;
      thunk_FUN_00402868(uVar1);
    }
  }
  *in_FS_OFFSET = uStack_238;
  pcStack_230 = FUN_004bf4e3;
  pcStack_234 = (code *)0x4bf4cb;
  FUN_00403ed8((int *)&local_220);
  pcStack_234 = (code *)0x4bf4db;
  FUN_00403efc((int *)&local_11c,2);
  return;
}


