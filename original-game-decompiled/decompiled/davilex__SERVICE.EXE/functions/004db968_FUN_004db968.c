
/* ==== FUN_004db968 @ 004db968 ==== 
 * signature: undefined FUN_004db968(void)
 * body: 004db968-004db9ca
 */

void FUN_004db968(undefined4 *param_1,int param_2,int param_3)

{
  int *in_FS_OFFSET;
  int iVar1;
  code *pcStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined1 *)0x4db97f;
  iStack_10 = param_3;
  iStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  pcStack_1c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_004db8ac(puStack_8,iStack_c,iStack_10);
  iVar1 = iStack_10;
  FUN_004d97fc(0x4db9ec,0x4db9e0,puStack_8,iStack_10,iStack_c);
  *in_FS_OFFSET = iVar1;
  pcStack_1c = FUN_004db9d2;
  FUN_00403e30(&iStack_c);
  return;
}


