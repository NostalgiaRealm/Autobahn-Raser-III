
/* ==== FUN_0040a5a8 @ 0040a5a8 ==== 
 * signature: undefined __register FUN_0040a5a8(undefined * param_1)
 * body: 0040a5a8-0040a611
 */

void FUN_0040a5a8(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_1c;
  undefined1 local_18;
  int local_14;
  float10 local_e;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pbVar1 = FUN_00404270(param_1);
  uVar2 = FUN_0040ea37(pbVar1,&local_e,'\0');
  if ((char)uVar2 == '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a5a8,&local_14);
    local_18 = 0xb;
    local_1c = param_1;
    FUN_00408dc4(local_14,&local_1c,0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0040a619;
  pcStack_28 = (code *)0x40a611;
  FUN_00403e30(&local_14);
  return;
}


