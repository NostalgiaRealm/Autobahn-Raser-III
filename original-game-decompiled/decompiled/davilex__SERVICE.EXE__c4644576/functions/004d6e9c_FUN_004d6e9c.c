
/* ==== FUN_004d6e9c @ 004d6e9c ==== 
 * signature: undefined __register FUN_004d6e9c(int param_1)
 * body: 004d6e9c-004d6f26
 */

void FUN_004d6e9c(int param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_10;
  int local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  FUN_004d5784(0x10,(int *)&local_10);
  cVar1 = FUN_004ce3e4(local_10,&local_c);
  if (cVar1 != '\0') {
    if (local_c == 0) {
      FUN_004065fc(&PTR_DAT_004d6e8c,(int *)(local_8 + 0x40));
    }
    else if (local_c == 1) {
      FUN_004065fc(&PTR_DAT_004d6e94,(int *)(local_8 + 0x40));
    }
    else {
      FUN_004065fc((undefined4 *)PTR_PTR_00524238,(int *)(local_8 + 0x40));
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d6f2e;
  pcStack_18 = (code *)0x4d6f26;
  FUN_00403ed8((int *)&local_10);
  return;
}


