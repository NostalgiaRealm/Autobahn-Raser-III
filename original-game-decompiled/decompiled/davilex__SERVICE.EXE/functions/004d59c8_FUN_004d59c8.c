
/* ==== FUN_004d59c8 @ 004d59c8 ==== 
 * signature: undefined __register FUN_004d59c8(int param_1, int * param_2)
 * body: 004d59c8-004d5a54
 */

void FUN_004d59c8(int param_1,int *param_2)

{
  LPVOID pvVar1;
  SIZE_T SVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (*(int *)(param_1 + 0x1f8) == 0) {
    puStack_18 = (undefined1 *)0x4d59f1;
    FUN_004d4654(param_1);
  }
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  pvVar1 = GlobalLock(*(HGLOBAL *)(param_1 + 0x1f8));
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  SVar2 = GlobalSize(*(HGLOBAL *)(param_1 + 0x1f8));
  (**(code **)(*param_2 + 8))(param_2,pvVar1,SVar2);
  *in_FS_OFFSET = uStack_2c;
  uStack_2c = 0x4d5a54;
  GlobalUnlock(*(HGLOBAL *)(param_1 + 0x1f8));
  return;
}


