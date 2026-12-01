
/* ==== FUN_0047905c @ 0047905c ==== 
 * signature: undefined __register FUN_0047905c(int * param_1, int param_2)
 * body: 0047905c-00479136
 */

void FUN_0047905c(int *param_1,int param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int iStack_138;
  int iStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  int local_11c;
  byte local_118 [256];
  int local_18;
  undefined4 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  local_11c = 0;
  pcStack_124 = thunk_FUN_0040391c;
  iStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_128;
  local_c = param_2;
  local_8 = param_1;
  if ((param_2 < 0) || (puVar1 = &stack0xfffffffc, param_1[1] <= param_2)) {
    FUN_00403108(*param_1,local_118);
    FUN_004040fc(&local_18,local_118);
    FUN_00409674(local_c,&local_11c);
    iStack_138 = local_11c;
    FUN_00404234((int *)&local_14,4);
    piVar2 = FUN_0040cdec((int *)&DAT_00410770,'\x01',local_14);
    FUN_00403954(piVar2);
    puVar1 = puStack_120;
  }
  puStack_120 = puVar1;
  uVar3 = (uint)((longlong)local_c * (longlong)local_8[5]);
  if ((longlong)(int)uVar3 != (longlong)local_c * (longlong)local_8[5]) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  local_10 = uVar3 + local_8[4];
  *in_FS_OFFSET = iStack_138;
  FUN_00403ed8(&local_11c);
  FUN_00403efc(&local_18,2);
  return;
}


