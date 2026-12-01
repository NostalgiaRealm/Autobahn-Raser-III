
/* ==== FUN_00421558 @ 00421558 ==== 
 * signature: undefined __register FUN_00421558(int * param_1, uint param_2)
 * body: 00421558-004215ff;00421626-00421635
 */

void FUN_00421558(int *param_1,uint param_2)

{
  undefined1 uVar1;
  COLORREF CVar2;
  HPALETTE pHVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  undefined4 local_60 [21];
  HPALETTE local_c;
  HANDLE local_8;
  
  puStack_70 = &stack0xfffffffc;
  local_8 = (HANDLE)0x0;
  local_c = (HPALETTE)0x0;
  pcStack_74 = thunk_FUN_004036cc;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  FUN_00421538((int)param_1);
  FUN_00421548((int)param_1);
  CVar2 = FUN_0041b218(param_2);
  local_8 = (HANDLE)FUN_00420c4c(*(HPALETTE *)(param_1[6] + 8),*(HPALETTE *)(param_1[6] + 0x10),
                                 CVar2);
  FUN_00402ea0(local_60,0x54,0);
  GetObjectA(local_8,0x54,local_60);
  pHVar3 = *(HPALETTE *)(param_1[6] + 0x10);
  if (pHVar3 != DAT_0050b634) {
    pHVar3 = FUN_00420be8(pHVar3);
  }
  local_c = pHVar3;
  uVar1 = *(undefined1 *)(param_1[6] + 0x6c);
  uVar4 = CONCAT31((int3)((uint)param_1[6] >> 8),uVar1);
  FUN_00421894((int)param_1,local_8,local_c,uVar1,local_60);
  *in_FS_OFFSET = uVar4;
  uStack_78 = 0x42162f;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


