
/* ==== FUN_00488b68 @ 00488b68 ==== 
 * signature: undefined __register FUN_00488b68(int param_1, undefined * param_2, char param_3, char param_4)
 * body: 00488b68-00488c0b
 */

void FUN_00488b68(int param_1,undefined *param_2,char param_3,char param_4)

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
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_28 = (undefined1 *)0x488b98;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00487ee0(param_1);
  puStack_28 = (undefined1 *)0x488ba0;
  FUN_00488cec(local_8);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_34 = (code *)0x488bb6;
  puStack_28 = &stack0xfffffffc;
  local_e = FUN_00489448(local_8);
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_00487c24(local_8,local_d);
  FUN_00486f78(local_c,&local_14);
  FUN_00487efc(local_8,"\\DATABASES\\%s",local_14);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00488c13;
  if (param_4 != '\0') {
    pcStack_38 = (code *)0x488c0b;
    FUN_004894a0(local_8,local_e);
  }
  return;
}


