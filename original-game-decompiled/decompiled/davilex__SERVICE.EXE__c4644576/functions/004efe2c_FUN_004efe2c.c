
/* ==== FUN_004efe2c @ 004efe2c ==== 
 * signature: undefined __register FUN_004efe2c(byte * param_1)
 * body: 004efe2c-004efe9e
 */

void FUN_004efe2c(byte *param_1)

{
  uint *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_14;
  uint *local_10;
  undefined1 local_9;
  byte *local_8;
  
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  pcStack_18 = (code *)0x4efe45;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  uVar2 = 1;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_0040922c(local_8,(int *)&local_10);
  puVar1 = local_10;
  FUN_0040922c(&DAT_004efeb8,(int *)&local_14);
  FUN_00404284(puVar1,local_14);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004efea6;
  pcStack_1c = (code *)0x4efe96;
  local_9 = uVar2;
  FUN_00403efc((int *)&local_14,2);
  pcStack_1c = (code *)0x4efe9e;
  FUN_00403ed8((int *)&local_8);
  return;
}


