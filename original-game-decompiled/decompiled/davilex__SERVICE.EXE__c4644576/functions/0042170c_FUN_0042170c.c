
/* ==== FUN_0042170c @ 0042170c ==== 
 * signature: undefined __register FUN_0042170c(int * param_1, uint param_2)
 * body: 0042170c-004217b5;004217dc-004217eb
 */

void FUN_0042170c(int *param_1,uint param_2)

{
  COLORREF CVar1;
  HPALETTE pHVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  undefined4 local_60 [21];
  HPALETTE local_c;
  HANDLE local_8;
  
  puStack_70 = &stack0xfffffffc;
  local_8 = (HANDLE)0x0;
  local_c = (HPALETTE)0x0;
  pcStack_74 = thunk_FUN_00403668;
  uStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_78;
  FUN_004216ec((int)param_1);
  FUN_004216fc((int)param_1);
  CVar1 = FUN_0041b884(param_2);
  local_8 = (HANDLE)FUN_00420dcc(*(HPALETTE *)(param_1[8] + 8),*(HPALETTE *)(param_1[8] + 0x10),
                                 CVar1);
  FUN_00402e40(local_60,0x54,0);
  GetObjectA(local_8,0x54,local_60);
  pHVar2 = *(HPALETTE *)(param_1[8] + 0x10);
  if (pHVar2 != DAT_00525650) {
    pHVar2 = FUN_00420d68(pHVar2);
  }
  local_c = pHVar2;
  uVar3 = 0;
  FUN_00421a0c((int)param_1,local_8,local_c,(int *)0x0,*(undefined1 *)(param_1[8] + 0x70),local_60);
  *in_FS_OFFSET = uVar3;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


