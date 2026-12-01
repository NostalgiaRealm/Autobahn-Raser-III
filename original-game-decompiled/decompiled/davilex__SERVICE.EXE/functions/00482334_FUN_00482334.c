
/* ==== FUN_00482334 @ 00482334 ==== 
 * signature: undefined __register FUN_00482334(int * param_1, int param_2)
 * body: 00482334-004823f8
 */

void FUN_00482334(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *in_FS_OFFSET;
  int iStack_2c;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_10;
  int local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  local_8 = param_1;
  bVar1 = TDatabase_get_Connected((int)param_1);
  if (bVar1) {
    FUN_0048172c((int)local_8);
  }
  if (param_2 != 0) {
    uVar2 = thunk_FUN_004760ad(&local_c);
    FUN_0047edf8(uVar2);
    FUN_00481604((int)local_8);
    FUN_00481660(local_8,'\x01');
    iVar3 = FUN_0047fff8(local_8[0x11]);
    if (iVar3 != local_c) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a4b8,(int *)&local_10);
      FUN_004632bc(local_10,(int)local_8);
    }
    local_8[0xf] = param_2;
    FUN_0048185c((int)local_8);
    FUN_004819a0((int)local_8);
    FUN_0047f90c(local_8[0x11]);
    *(undefined1 *)((int)local_8 + 0x31) = 1;
    iStack_2c = param_2;
  }
  *in_FS_OFFSET = iStack_2c;
  FUN_00403e30((int *)&local_10);
  return;
}


