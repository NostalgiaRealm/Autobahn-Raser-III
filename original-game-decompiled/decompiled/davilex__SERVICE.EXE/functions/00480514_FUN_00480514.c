
/* ==== FUN_00480514 @ 00480514 ==== 
 * signature: undefined __register FUN_00480514(int param_1, undefined * param_2, char param_3, char param_4)
 * body: 00480514-004805b7
 */

void FUN_00480514(int param_1,undefined *param_2,char param_3,char param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_14;
  undefined1 local_e;
  char local_d;
  undefined *local_c;
  int local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_14 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x480544;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_0047f90c(param_1);
  puStack_28 = (undefined1 *)0x48054c;
  FUN_00480698(local_8);
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x480562;
  puStack_28 = &stack0xfffffffc;
  local_e = FUN_00480cf0(local_8);
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_0047f658(local_8,local_d);
  FUN_0047eaac(local_c,&local_14);
  FUN_0047f928(local_8,(byte *)"\\DATABASES\\%s",local_14);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004805bf;
  if (param_4 != '\0') {
    pcStack_38 = (code *)0x4805b7;
    FUN_00480d48(local_8,local_e);
  }
  return;
}


