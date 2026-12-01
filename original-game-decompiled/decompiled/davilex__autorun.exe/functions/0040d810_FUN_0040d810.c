
/* ==== FUN_0040d810 @ 0040d810 ==== 
 * signature: undefined __register FUN_0040d810(int param_1, undefined4 param_2, uint param_3)
 * body: 0040d810-0040d84b
 */

void FUN_0040d810(int param_1,undefined4 param_2,uint param_3)

{
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  do {
    FUN_0040d760(param_1,&local_8,param_3);
    param_3 = extraout_ECX;
  } while (local_8 != 0);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040d853;
  pcStack_14 = (code *)0x40d84b;
  FUN_00403358(&local_8);
  return;
}


