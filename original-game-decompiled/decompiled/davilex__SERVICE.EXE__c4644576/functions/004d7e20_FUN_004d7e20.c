
/* ==== FUN_004d7e20 @ 004d7e20 ==== 
 * signature: undefined __register FUN_004d7e20(undefined4 param_1)
 * body: 004d7e20-004d7eca
 */

void FUN_004d7e20(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  UINT UVar3;
  uint uVar4;
  int iVar5;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStackY_14;
  undefined1 local_8 [3];
  byte local_5;
  
  local_5 = (byte)param_1;
  cVar1 = local_5 + 0x85;
  if ((byte)(local_5 + 0x9f) < 0x1a) {
    bVar6 = local_5 < 0x20;
    local_5 = local_5 - 0x20;
    if (bVar6) {
      thunk_FUN_00402868(CONCAT31((int3)((uint)param_1 >> 8),cVar1));
    }
  }
  if (0x19 < (byte)(local_5 + 0xbf)) {
    piVar2 = FUN_0040cdec((int *)&DAT_00408cb8,'\x01',(undefined4 *)"Not a valid drive ID");
    FUN_00403954(piVar2);
  }
  UVar3 = SetErrorMode(1);
  if (0xffff < UVar3) {
    UVar3 = thunk_FUN_00402868(UVar3);
  }
  uStackY_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_14;
  uVar4 = local_5 - 0x40;
  if (SBORROW4((uint)local_5,0x40)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (0xff < uVar4) {
    thunk_FUN_00402868(uVar4);
  }
  iVar5 = FUN_00409e9c();
  if ((extraout_EDX == -1) && (iVar5 == -1)) {
    local_8[2] = 0;
    local_8._0_2_ = (ushort)UVar3;
  }
  else {
    local_8[2] = 1;
    local_8._0_2_ = (ushort)UVar3;
  }
  *in_FS_OFFSET = uStackY_14;
  uStackY_14 = 0x4d7eca;
  SetErrorMode((uint3)local_8 & 0xffff);
  return;
}


