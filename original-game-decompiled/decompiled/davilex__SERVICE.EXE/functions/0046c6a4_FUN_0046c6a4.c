
/* ==== FUN_0046c6a4 @ 0046c6a4 ==== 
 * signature: undefined __register FUN_0046c6a4(int param_1, undefined4 * param_2, int param_3)
 * body: 0046c6a4-0046c710
 */

void FUN_0046c6a4(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = 1;
  while( true ) {
    iVar2 = FUN_004040ac(param_3);
    if (iVar2 < local_8) break;
    FUN_004633d8(param_3,&local_8,(int *)&local_c);
    uVar1 = FUN_0046b01c(param_1,local_c);
    FUN_00411d24(param_2,uVar1);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0046c718;
  pcStack_20 = (code *)0x46c710;
  FUN_00403e30((int *)&local_c);
  return;
}


