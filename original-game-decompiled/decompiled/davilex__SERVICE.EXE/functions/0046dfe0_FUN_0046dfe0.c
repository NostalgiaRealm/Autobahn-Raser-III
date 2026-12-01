
/* ==== FUN_0046dfe0 @ 0046dfe0 ==== 
 * signature: undefined __register FUN_0046dfe0(undefined * param_1, undefined1 param_2, undefined1 param_3)
 * body: 0046dfe0-0046e086
 */

void FUN_0046dfe0(undefined *param_1,undefined1 param_2,undefined1 param_3)

{
  uint uVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  UINT *in_FS_OFFSET;
  bool bVar4;
  UINT UVar5;
  UINT UStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_18;
  undefined4 local_14;
  UINT local_10;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_18 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  UStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_28;
  local_a = param_3;
  local_9 = param_2;
  local_8 = param_1;
  local_10 = FUN_0046dc2c(param_2);
  uVar1 = FUN_0046dd4c(local_a);
  bVar4 = SCARRY4(local_10,uVar1);
  local_10 = local_10 + uVar1;
  if (bVar4) {
    thunk_FUN_00402890(uVar1);
  }
  SetForegroundWindow(*(HWND *)(*(int *)PTR_DAT_0050a880 + 0x24));
  UVar5 = local_10;
  FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&local_18);
  pCVar2 = FUN_00404270(local_18);
  pCVar3 = FUN_00404270(local_8);
  local_14 = FUN_0044dd50(*(int *)PTR_DAT_0050a880,pCVar3,pCVar2,UVar5);
  local_b = FUN_0046de80(local_14);
  *in_FS_OFFSET = UVar5;
  pcStack_24 = FUN_0046e08e;
  UStack_28 = 0x46e086;
  FUN_00403e30((int *)&local_18);
  return;
}


