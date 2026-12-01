
/* ==== FUN_004be394 @ 004be394 ==== 
 * signature: undefined __register FUN_004be394(undefined * param_1, int * param_2)
 * body: 004be394-004be44e
 */

void FUN_004be394(undefined *param_1,int *param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int *local_14;
  int local_10;
  int *local_c;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x4be3bb;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8(param_2);
  pcStack_24 = (code *)0x4be3c7;
  local_14 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_14,-0x80000000);
  FUN_00409cb4(local_8,&local_10);
  bVar1 = FUN_0045f978((int)local_14,local_10);
  if (bVar1) {
    FUN_0045f0f8((int)local_14,local_10,'\0');
    FUN_0045f5b8((int)local_14,"Content Type",local_c);
    FUN_0045ef14((int)local_14);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004be456;
  if (*local_c == 0) {
    pcStack_28 = (code *)0x4be446;
    FUN_00403f2c(local_c,(undefined4 *)"application/octet-stream");
  }
  pcStack_28 = (code *)0x4be44e;
  FUN_004031bc(local_14);
  return;
}


