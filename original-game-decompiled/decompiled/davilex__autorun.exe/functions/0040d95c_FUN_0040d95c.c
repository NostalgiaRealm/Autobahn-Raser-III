
/* ==== FUN_0040d95c @ 0040d95c ==== 
 * signature: undefined __register FUN_0040d95c(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d95c-0040d992;0040d9d1-0040da4e
 */

void FUN_0040d95c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  uVar1 = FUN_0040d7fc(param_1,0,param_3);
  uVar1 = uVar1 & 0x7f;
  switch(uVar1) {
  case 1:
    FUN_0040d858(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 2:
    FUN_0040d880(1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 3:
    FUN_0040d880(2,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 4:
    FUN_0040d880(4,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 5:
    FUN_0040d880(10,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 6:
  case 7:
    FUN_0040d760(local_8,&local_c,extraout_ECX);
    break;
  case 10:
    FUN_0040d8d4(uVar1,extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    break;
  case 0xb:
    FUN_0040d810(local_8,extraout_EDX,extraout_ECX);
    break;
  case 0xe:
    FUN_0040d8fc(uVar1,extraout_EDX,extraout_ECX,(uint)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040da56;
  pcStack_14 = (code *)0x40da4e;
  FUN_00403358(&local_c);
  return;
}


