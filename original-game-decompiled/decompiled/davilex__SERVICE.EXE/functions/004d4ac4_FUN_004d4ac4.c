
/* ==== FUN_004d4ac4 @ 004d4ac4 ==== 
 * signature: undefined __register FUN_004d4ac4(int * param_1, undefined4 param_2, undefined2 * param_3)
 * body: 004d4ac4-004d4b45
 */

void FUN_004d4ac4(int *param_1,undefined4 param_2,undefined2 *param_3)

{
  int *piVar1;
  DWORD DVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  VARIANTARG local_24 [2];
  
  puStack_34 = (undefined1 *)0x4d4ae1;
  FUN_004046d0((int)local_24,(int)&DAT_0040ed6c);
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_34 = &stack0xfffffffc;
  FUN_004d41cc(param_1);
  *param_3 = 0;
  piVar1 = (int *)param_1[0x82];
  DVar2 = (**(code **)(*piVar1 + 0x18))();
  if (DVar2 != 0) {
    FUN_00472e50(DVar2,local_24);
  }
  *in_FS_OFFSET = piVar1;
  FUN_0040479c((int)local_24,(int)&DAT_0040ed6c);
  return;
}


