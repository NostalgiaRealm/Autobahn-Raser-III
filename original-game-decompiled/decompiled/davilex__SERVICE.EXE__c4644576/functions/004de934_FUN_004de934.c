
/* ==== FUN_004de934 @ 004de934 ==== 
 * signature: undefined __register FUN_004de934(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004de934-004de9a4
 */

void FUN_004de934(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int local_8;
  
  pcStack_10 = (code *)0x4de949;
  local_8 = param_1;
  local_c = FUN_00478a98((int *)&DAT_004cf150,'\x01',param_3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  cVar1 = FUN_004cf2ac((int)local_c,*(undefined **)(local_8 + 0x40));
  if (cVar1 == '\0') {
    FUN_004065fc((undefined4 *)PTR_PTR_005245dc,(int *)(local_8 + 0x44));
  }
  else {
    FUN_00403f2c((int *)(local_8 + 0x44),(undefined4 *)local_c[3]);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004de9ac;
  pcStack_14 = (code *)0x4de9a4;
  FUN_004031bc(local_c);
  return;
}


