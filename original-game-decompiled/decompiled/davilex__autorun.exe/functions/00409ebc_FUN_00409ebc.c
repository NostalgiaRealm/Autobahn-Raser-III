
/* ==== FUN_00409ebc @ 00409ebc ==== 
 * signature: undefined __register FUN_00409ebc(void)
 * body: 00409ebc-00409f61
 */

void FUN_00409ebc(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffcc;
  DWORD *pDVar3;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_1c;
  undefined4 *local_18;
  DWORD local_14;
  undefined1 local_10;
  undefined4 *local_c;
  undefined1 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  local_1c = (byte *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_00404738((undefined4 *)PTR_PTR_00410378,(int *)&local_18);
    piVar2 = FUN_00408f0c((int *)&DAT_004062a8,'\x01',local_18);
  }
  else {
    local_10 = 0;
    local_14 = DVar1;
    FUN_004087b0(DVar1,(int *)&local_18);
    local_c = local_18;
    local_8 = 0xb;
    pDVar3 = &local_14;
    in_stack_ffffffcc = 1;
    FUN_00404738((undefined4 *)PTR_PTR_00410324,(int *)&local_1c);
    piVar2 = (int *)FUN_00408f48((int)&DAT_004062a8,'\x01',local_1c,in_stack_ffffffcc,pDVar3);
  }
  piVar2[3] = DVar1;
  FUN_00402e50(piVar2);
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_00409f69;
  FUN_0040337c((int *)&local_1c,2);
  return;
}


