
/* ==== FUN_004bedc0 @ 004bedc0 ==== 
 * signature: undefined __register FUN_004bedc0(undefined4 param_1, byte * param_2, uint param_3, char param_4)
 * body: 004bedc0-004bef50
 */

void FUN_004bedc0(undefined4 param_1,byte *param_2,uint param_3,char param_4)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined4 *local_11c;
  undefined4 *local_118;
  byte local_112 [256];
  byte local_12;
  byte local_11;
  uint local_10;
  byte *local_c;
  undefined4 local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_118 = (undefined4 *)0x0;
  local_11c = (undefined4 *)0x0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_11 = 1;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_4 == '\0') {
    local_12 = *param_2;
    pcStack_124 = (code *)&stack0xfffffffc;
  }
  else {
    uVar3 = *param_2 - 1;
    pcVar2 = (code *)&stack0xfffffffc;
    if (SBORROW4((uint)*param_2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      pcVar2 = pcStack_124;
    }
    pcStack_124 = pcVar2;
    if (0xff < uVar3) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    local_12 = (byte)uVar3;
  }
  if (local_11 <= local_12) {
    do {
      uVar3 = (uint)local_11;
      if ((int)local_10 < (int)uVar3) {
        uVar3 = thunk_FUN_00402868(uVar3);
      }
      bVar1 = local_c[uVar3];
      if (((bVar1 < 0x20) || (bVar1 == 0x3d)) ||
         (uVar3 = CONCAT31((int3)(uVar3 >> 8),bVar1), (byte)(bVar1 + 0x80) < 0x80)) {
        uVar3 = (uint)local_11;
        if ((int)local_10 < (int)uVar3) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        FUN_004096d8((uint)local_c[uVar3],2,(int *)&local_11c);
        FUN_004041c0((int *)&local_118,(undefined4 *)&DAT_004bef68,local_11c);
        FUN_00404150(local_112,local_118,0xff);
        uVar3 = local_11 + 1;
        if (SCARRY4((uint)local_11,1)) {
          uVar3 = thunk_FUN_00402868(uVar3);
        }
        FUN_004029f0(local_112,local_c,local_10,uVar3);
        uVar3 = FUN_00402948(local_c,(uint)local_11,1);
        bVar4 = 0xfd < local_11;
        local_11 = local_11 + 2;
        if (bVar4) {
          thunk_FUN_00402868(uVar3);
        }
        if (param_4 == '\0') {
          local_12 = *local_c;
          uVar3 = CONCAT31((int3)((uint)local_c >> 8),local_12);
        }
        else {
          uVar3 = *local_c - 1;
          if (SBORROW4((uint)*local_c,1)) {
            uVar3 = thunk_FUN_00402868(uVar3);
          }
          if (0xff < uVar3) {
            uVar3 = thunk_FUN_00402868(uVar3);
          }
          local_12 = (byte)uVar3;
        }
      }
      bVar4 = local_11 == 0xff;
      local_11 = local_11 + 1;
      if (bVar4) {
        thunk_FUN_00402868(uVar3);
      }
    } while (local_11 <= local_12);
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_004bef58;
  pcStack_128 = (code *)0x4bef50;
  FUN_00403efc((int *)&local_11c,2);
  return;
}


