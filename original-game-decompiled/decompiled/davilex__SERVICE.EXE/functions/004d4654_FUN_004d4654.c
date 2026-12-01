
/* ==== FUN_004d4654 @ 004d4654 ==== 
 * signature: undefined __register FUN_004d4654(int param_1)
 * body: 004d4654-004d46e8;004d4700-004d4715
 */

void FUN_004d4654(int param_1)

{
  HGLOBAL pvVar1;
  LPSTREAM *ppstm;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_30;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_c = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  FUN_004d4960(param_1);
  uStack_30 = 0x4d4684;
  pvVar1 = GlobalAlloc(2,0);
  *(HGLOBAL *)(local_8 + 0x1f8) = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    FUN_0040c914();
  }
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  ppstm = (LPSTREAM *)FUN_00406368(&local_c);
  uVar2 = CreateStreamOnHGlobal(*(HGLOBAL *)(local_8 + 0x1f8),0,ppstm);
  FUN_004724e4(uVar2);
  piVar3 = *(int **)(local_8 + 0x200);
  uVar2 = (**(code **)(*piVar3 + 0x18))();
  FUN_004724e4(uVar2);
  *in_FS_OFFSET = piVar3;
  *in_FS_OFFSET = uStack_30;
  FUN_00406368(&local_c);
  return;
}


