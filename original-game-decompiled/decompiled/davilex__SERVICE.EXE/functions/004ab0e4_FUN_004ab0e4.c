
/* ==== FUN_004ab0e4 @ 004ab0e4 ==== 
 * signature: undefined __register FUN_004ab0e4(int param_1)
 * body: 004ab0e4-004ab1c8
 */

void FUN_004ab0e4(int param_1)

{
  undefined1 *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  char local_d;
  uint *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_c = (uint *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_1;
  FUN_004a7fc4(*(int **)(param_1 + 8),(byte *)"Content-Type",(int *)&local_c);
  FUN_004a8824((byte *)"Boundary",(byte *)local_c,(int *)&local_14);
  FUN_00403e84((int *)(local_8 + 0x14),local_14);
  uVar1 = (int *)(local_8 + 0x14) == (int *)0x0;
  FUN_004040f8((int *)(local_8 + 0x14),(undefined4 *)&DAT_004ab208,*(undefined4 **)(local_8 + 0x14))
  ;
  do {
    FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_c);
    FUN_004041bc(local_c,*(uint **)(local_8 + 0x14));
    if (((bool)uVar1) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) {
      local_d = '\x01';
    }
    else {
      local_d = '\0';
    }
    uVar1 = 1;
  } while (local_d == '\0');
  if (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0') {
    FUN_004a9f38(local_8,0xdf16);
  }
  FUN_004aab6c(local_8);
  FUN_004aa100(local_8,extraout_EDX,extraout_ECX);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004ab1d0;
  pcStack_1c = (code *)0x4ab1c0;
  FUN_00403e30((int *)&local_14);
  pcStack_1c = (code *)0x4ab1c8;
  FUN_00403e30((int *)&local_c);
  return;
}


