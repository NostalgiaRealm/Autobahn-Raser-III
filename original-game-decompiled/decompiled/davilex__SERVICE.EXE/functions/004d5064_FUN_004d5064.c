
/* ==== FUN_004d5064 @ 004d5064 ==== 
 * signature: undefined FUN_004d5064(void)
 * body: 004d5064-004d50f6
 */

void FUN_004d5064(int param_1,int *param_2)

{
  SIZE_T dwBytes;
  HGLOBAL pvVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x4d5078;
  FUN_004d4960(param_1);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  dwBytes = FUN_00414530(param_2);
  uStackY_2c = 0x4d5095;
  pvVar1 = GlobalAlloc(2,dwBytes);
  *(HGLOBAL *)(param_1 + 0x1f8) = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    FUN_0040c914();
  }
  pvVar2 = GlobalLock(*(HGLOBAL *)(param_1 + 0x1f8));
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  uVar3 = FUN_00414530(param_2);
  (**(code **)(*param_2 + 4))(param_2,pvVar2,uVar3);
  *in_FS_OFFSET = uStackY_2c;
  uStackY_2c = 0x4d50f6;
  GlobalUnlock(*(HGLOBAL *)(param_1 + 0x1f8));
  return;
}


