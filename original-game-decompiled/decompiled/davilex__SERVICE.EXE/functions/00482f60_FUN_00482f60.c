
/* ==== FUN_00482f60 @ 00482f60 ==== 
 * signature: bool __register FUN_00482f60(int * param_1)
 * body: 00482f60-00482fef;00482ff7-00483002
 */

bool FUN_00482f60(int *param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int iStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_10 = (undefined1 *)0x482f71;
  local_8 = param_1;
  FUN_0046bc8c(param_1);
  puStack_10 = (undefined1 *)0x482f87;
  bVar2 = FUN_0047ec50(local_8[0x53],0x5050004,0xffffffff);
  if (bVar2) {
    pcStack_14 = thunk_FUN_004038d4;
    iStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_18;
    iVar1 = local_8[0x53];
    puStack_10 = &stack0xfffffffc;
    uVar3 = thunk_FUN_00476d9a(iVar1);
    FUN_0047edf8(uVar3);
    local_c = *(undefined4 *)(local_8[0x67] + 0xc);
    *in_FS_OFFSET = iVar1;
    bVar2 = FUN_0047ec50(local_8[0x53],0x5050004,0);
    return bVar2;
  }
  return false;
}


