
/* ==== FUN_00408638 @ 00408638 ==== 
 * signature: undefined __register FUN_00408638(int param_1)
 * body: 00408638-004086b0
 */

void FUN_00408638(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_1c;
  undefined1 local_18;
  int local_14;
  int local_10;
  double local_c;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_10 = 1;
  cVar1 = FUN_004083f4(param_1,&local_10,&local_c);
  if (cVar1 != '\0') {
    iVar2 = FUN_004035b0(param_1);
    if (iVar2 < local_10) goto LAB_0040869b;
  }
  FUN_00404738((undefined4 *)PTR_PTR_00410364,&local_14);
  local_18 = 0xb;
  local_1c = param_1;
  FUN_00406384(local_14,&local_1c,0);
LAB_0040869b:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004086b8;
  pcStack_28 = (code *)0x4086b0;
  FUN_00403358(&local_14);
  return;
}


