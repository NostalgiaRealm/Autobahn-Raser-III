
/* ==== FUN_00408338 @ 00408338 ==== 
 * signature: undefined __register FUN_00408338(void)
 * body: 00408338-004083c1
 */

void FUN_00408338(void)

{
  DWORD DVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd0;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  DWORD local_14;
  undefined1 local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_18 = 0;
  pcStack_24 = thunk_FUN_00402cf8;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  DVar1 = GetLastError();
  if (DVar1 == 0) {
    piVar2 = FUN_0040762c((int *)&DAT_004062fc,'\x01',(undefined4 *)PTR_PTR_0040d34c);
  }
  else {
    local_10 = 0;
    local_14 = DVar1;
    FUN_00406dc0(DVar1,&local_18);
    local_c = local_18;
    local_8 = 0xb;
    in_stack_ffffffd0 = 1;
    piVar2 = (int *)FUN_00407668((int)&DAT_004062fc,'\x01',(undefined4 *)PTR_PTR_0040d300,1,
                                 &local_14);
  }
  piVar2[3] = DVar1;
  FUN_00402d30(piVar2);
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_004083c9;
  FUN_004032d4(&local_18);
  return;
}


