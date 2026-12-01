
/* ==== FUN_004632bc @ 004632bc ==== 
 * signature: undefined __register FUN_004632bc(undefined4 * param_1, int param_2)
 * body: 004632bc-0046334a
 */

void FUN_004632bc(undefined4 *param_1,int param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  if ((param_2 == 0) || (*(int *)(param_2 + 8) == 0)) {
    piVar1 = FUN_0040c920((int *)&DAT_0045f5a8,'\x01',param_1);
    FUN_0040390c(piVar1);
  }
  else {
    local_18 = *(undefined4 *)(param_2 + 8);
    local_14 = 0xb;
    local_c = 0xb;
    pcStack_24 = (code *)&stack0xfffffffc;
    local_10 = param_1;
    FUN_0040a2bc((byte *)"%s: %s",&local_18,1,(int *)&local_8);
    piVar1 = FUN_0040c920((int *)&DAT_0045f5a8,'\x01',local_8);
    FUN_0040390c(piVar1);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00463352;
  pcStack_28 = (code *)0x46334a;
  FUN_00403e30((int *)&local_8);
  return;
}


