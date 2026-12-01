
/* ==== FUN_00475b5c @ 00475b5c ==== 
 * signature: undefined FUN_00475b5c(void)
 * body: 00475b5c-00475c17
 */

void FUN_00475b5c(undefined *param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  uint uVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  UINT *in_FS_OFFSET;
  bool bVar4;
  UINT UVar5;
  UINT UStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  undefined *puStack_18;
  undefined4 uStack_14;
  UINT UStack_10;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined *puStack_8;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  puStack_24 = &UNK_00475c18;
  UStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_28;
  uStack_a = param_3;
  uStack_9 = param_2;
  puStack_8 = param_1;
  UStack_10 = FUN_00475594(param_2);
  uVar1 = FUN_00475674(uStack_a);
  bVar4 = SCARRY4(UStack_10,uVar1);
  UStack_10 = UStack_10 + uVar1;
  if (bVar4) {
    thunk_FUN_00402868(uVar1);
  }
  uVar1 = FUN_00475900(uStack_a,param_4);
  bVar4 = SCARRY4(UStack_10,uVar1);
  UStack_10 = UStack_10 + uVar1;
  if (bVar4) {
    thunk_FUN_00402868(uVar1);
  }
  SetForegroundWindow(*(HWND *)(*(int *)PTR_DAT_00524514 + 0x24));
  UVar5 = UStack_10;
  FUN_004503b0(*(int *)PTR_DAT_00524514,(int *)&puStack_18);
  pCVar2 = FUN_00404338(puStack_18);
  pCVar3 = FUN_00404338(puStack_8);
  uStack_14 = FUN_004509e4(*(int *)PTR_DAT_00524514,pCVar3,pCVar2,UVar5);
  uStack_b = FUN_00475760(uStack_14);
  *in_FS_OFFSET = UVar5;
  puStack_24 = &UNK_00475c1f;
  UStack_28 = 0x475c17;
  FUN_00403ed8((int *)&puStack_18);
  return;
}


