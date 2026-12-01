
/* ==== FUN_00464940 @ 00464940 ==== 
 * signature: undefined __register FUN_00464940(int param_1, int param_2)
 * body: 00464940-004649a0
 */

void FUN_00464940(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = 1;
  while( true ) {
    iVar1 = FUN_004040ac(param_2);
    if (iVar1 < local_8) break;
    FUN_004633d8(param_2,&local_8,(int *)&local_c);
    FUN_004649f4(param_1,local_c);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004649a8;
  pcStack_1c = (code *)0x4649a0;
  FUN_00403e30((int *)&local_c);
  return;
}


