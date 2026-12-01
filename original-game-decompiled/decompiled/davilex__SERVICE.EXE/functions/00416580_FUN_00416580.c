
/* ==== FUN_00416580 @ 00416580 ==== 
 * signature: undefined __register FUN_00416580(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00416580-004165ba;00416607-00416777
 */

void FUN_00416580(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  OLECHAR *local_1c;
  undefined4 *local_18;
  undefined1 local_14 [16];
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14._8_8_ = (_union_2685)0x0;
  local_14._4_4_ = 0;
  local_14._0_4_ = 0;
  local_18 = (undefined4 *)0x0;
  local_1c = (OLECHAR *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  bVar1 = FUN_004156d4(*(int *)(param_4 + -4),param_2,0);
  switch(bVar1) {
  case 0:
  case 0xd:
    uVar2 = FUN_00416ed4(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    if ((char)uVar2 == '\r') {
      FUN_00404c34((VARIANTARG *)local_14);
    }
    else {
      FUN_00404c78((VARIANT *)local_14,(VARIANTARG *)PTR_DAT_0050a504);
    }
    break;
  default:
    FUN_00406310((undefined4 *)PTR_PTR_0050a9c8,(int *)&local_18);
    piVar4 = FUN_0040c920((int *)&DAT_0040fffc,'\x01',local_18);
    FUN_0040390c(piVar4);
    break;
  case 2:
    iVar3 = FUN_00415fdc(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14[8] = (char)iVar3;
    break;
  case 3:
    iVar3 = FUN_00415fdc(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_2_ = (short)iVar3;
    break;
  case 4:
    iVar3 = FUN_00415fdc(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_4_ = iVar3;
    break;
  case 5:
    FUN_00415dd0(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)in_ST0;
    break;
  case 6:
  case 0xc:
    FUN_00416e2c(*(int *)(param_4 + -4),(int *)&local_18,extraout_ECX);
    FUN_0040528c((VARIANTARG *)local_14,local_18);
    break;
  case 8:
  case 9:
    uVar2 = FUN_00416ed4(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_2_ = -(ushort)((char)uVar2 == '\t');
    break;
  case 0xf:
    FUN_00415e10(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_4_ = (float)in_ST0;
    break;
  case 0x10:
    FUN_00415e50(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)ROUND(in_ST0);
    break;
  case 0x11:
    FUN_00415e9c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)in_ST0;
    break;
  case 0x12:
    FUN_00416e8c(*(int *)(param_4 + -4),(int *)&local_1c,extraout_ECX);
    FUN_004052cc((VARIANTARG *)local_14,local_1c);
  }
  local_14._0_2_ = *(undefined2 *)(&DAT_00507384 + (uint)bVar1 * 4);
  FUN_0040fbcc(*(int **)(param_4 + -8),*(int *)(param_4 + -0xc),(VARIANTARG *)local_14);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0041677f;
  pcStack_28 = (code *)0x416767;
  FUN_00404480(&local_1c);
  pcStack_28 = (code *)0x41676f;
  FUN_00403e30((int *)&local_18);
  pcStack_28 = (code *)0x416777;
  FUN_00405624((VARIANTARG *)local_14);
  return;
}


