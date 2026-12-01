
/* ==== FUN_0048bc04 @ 0048bc04 ==== 
 * signature: bool __register FUN_0048bc04(int * param_1)
 * body: 0048bc04-0048bc93;0048bc9b-0048bca6
 */

bool FUN_0048bc04(int *param_1)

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
  
  puStack_10 = (undefined1 *)0x48bc15;
  local_8 = param_1;
  FUN_00473a6c(param_1);
  puStack_10 = (undefined1 *)0x48bc2b;
  bVar2 = FUN_0048716c(local_8[0x5a],0x5050004,0xffffffff);
  if (bVar2) {
    pcStack_14 = thunk_FUN_0040391c;
    iStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_18;
    iVar1 = local_8[0x5a];
    puStack_10 = &stack0xfffffffc;
    uVar3 = thunk_FUN_004816b6(iVar1);
    FUN_00487318(uVar3);
    local_c = *(undefined4 *)(local_8[0x6e] + 0xc);
    *in_FS_OFFSET = iVar1;
    bVar2 = FUN_0048716c(local_8[0x5a],0x5050004,0);
    return bVar2;
  }
  return false;
}


