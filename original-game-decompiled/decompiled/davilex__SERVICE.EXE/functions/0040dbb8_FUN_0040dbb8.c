
/* ==== FUN_0040dbb8 @ 0040dbb8 ==== 
 * signature: undefined __register FUN_0040dbb8(void)
 * body: 0040dbb8-0040dc5d
 */

void FUN_0040dbb8(void)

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
  pcStack_28 = thunk_FUN_004038d4;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a668,(int *)&local_18);
    piVar2 = FUN_0040c920((int *)&DAT_00408cd0,'\x01',local_18);
  }
  else {
    local_10 = 0;
    local_14 = DVar1;
    FUN_0040c128(DVar1,(int *)&local_18);
    local_c = local_18;
    local_8 = 0xb;
    pDVar3 = &local_14;
    in_stack_ffffffcc = 1;
    FUN_00406310((undefined4 *)PTR_PTR_0050a524,(int *)&local_1c);
    piVar2 = (int *)FUN_0040c95c((int)&DAT_00408cd0,'\x01',local_1c,in_stack_ffffffcc,pDVar3);
  }
  piVar2[3] = DVar1;
  FUN_0040390c(piVar2);
  *in_FS_OFFSET = in_stack_ffffffcc;
  pcStack_2c = FUN_0040dc65;
  FUN_00403e54((int *)&local_1c,2);
  return;
}


