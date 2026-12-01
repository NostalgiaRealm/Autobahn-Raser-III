
/* ==== FUN_0040a624 @ 0040a624 ==== 
 * signature: undefined __register FUN_0040a624(undefined * param_1)
 * body: 0040a624-0040a68d
 */

void FUN_0040a624(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *local_18;
  undefined1 local_14;
  int local_10 [3];
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10[0] = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pbVar1 = FUN_00404270(param_1);
  uVar2 = FUN_0040ea37(pbVar1,(float10 *)(local_10 + 1),'\x01');
  if ((char)uVar2 == '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a5a8,local_10);
    local_14 = 0xb;
    local_18 = param_1;
    FUN_00408dc4(local_10[0],&local_18,0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040a695;
  pcStack_24 = (code *)0x40a68d;
  FUN_00403e30(local_10);
  return;
}


