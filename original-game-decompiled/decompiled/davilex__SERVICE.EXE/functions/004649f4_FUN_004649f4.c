
/* ==== FUN_004649f4 @ 004649f4 ==== 
 * signature: undefined __register FUN_004649f4(int param_1, undefined * param_2)
 * body: 004649f4-00464a5f
 */

void FUN_004649f4(int param_1,undefined *param_2)

{
  int iVar1;
  int *in_FS_OFFSET;
  int iVar2;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  undefined1 local_c;
  byte *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  iVar2 = 0x464a1d;
  iVar1 = FUN_004649b0(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 8);
    FUN_00406310((undefined4 *)PTR_PTR_0050a95c,(int *)&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00463368(local_8,&local_10,0,iVar2);
  }
  *in_FS_OFFSET = iVar2;
  pcStack_24 = FUN_00464a67;
  iStack_28 = 0x464a5f;
  FUN_00403e30((int *)&local_8);
  return;
}


