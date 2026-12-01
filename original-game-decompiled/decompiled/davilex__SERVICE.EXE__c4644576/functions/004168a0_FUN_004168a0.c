
/* ==== FUN_004168a0 @ 004168a0 ==== 
 * signature: undefined __register FUN_004168a0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 004168a0-004168da;00416927-00416a8a
 */

void FUN_004168a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  bVar1 = FUN_00415a48(*(int *)(param_4 + -4),param_2,0);
  switch(bVar1) {
  case 0:
  case 0xd:
    uVar2 = FUN_00417208(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    if ((char)uVar2 == '\r') {
      FUN_00404d84((VARIANTARG *)local_14);
    }
    else {
      FUN_00404dc8((VARIANT *)local_14,(VARIANTARG *)PTR_DAT_0052419c);
    }
    break;
  default:
    piVar4 = FUN_0040cf20((int *)&DAT_00410608,'\x01',(undefined4 *)PTR_PTR_0052464c);
    FUN_00403954(piVar4);
    break;
  case 2:
    iVar3 = FUN_00416428(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14[8] = (char)iVar3;
    break;
  case 3:
    iVar3 = FUN_00416428(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_2_ = (short)iVar3;
    break;
  case 4:
    iVar3 = FUN_00416428(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_4_ = iVar3;
    break;
  case 5:
    FUN_0041621c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)in_ST0;
    break;
  case 6:
  case 0xc:
    FUN_00417160(*(int *)(param_4 + -4),(int *)&local_18,extraout_ECX);
    FUN_004053e0((VARIANTARG *)local_14,local_18);
    break;
  case 8:
  case 9:
    uVar2 = FUN_00417208(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_2_ = -(ushort)((char)uVar2 == '\t');
    break;
  case 0xf:
    FUN_0041625c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_4_ = (float)in_ST0;
    break;
  case 0x10:
    FUN_0041629c(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)ROUND(in_ST0);
    break;
  case 0x11:
    FUN_004162e8(*(int *)(param_4 + -4),extraout_EDX,extraout_ECX);
    local_14._8_8_ = (undefined8)in_ST0;
    break;
  case 0x12:
    FUN_004171c0(*(int *)(param_4 + -4),(int *)&local_1c,extraout_ECX);
    FUN_00405420((VARIANTARG *)local_14,local_1c);
  }
  local_14._0_2_ = *(undefined2 *)(&DAT_00520394 + (uint)bVar1 * 4);
  FUN_00410174(*(int **)(param_4 + -8),*(int *)(param_4 + -0xc),(VARIANTARG *)local_14);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00416a92;
  pcStack_28 = (code *)0x416a7a;
  FUN_0040454c(&local_1c);
  pcStack_28 = (code *)0x416a82;
  FUN_00403ed8((int *)&local_18);
  pcStack_28 = (code *)0x416a8a;
  FUN_0040575c((VARIANTARG *)local_14);
  return;
}


