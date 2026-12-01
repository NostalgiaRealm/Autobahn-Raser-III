
/* ==== FUN_00469cdc @ 00469cdc ==== 
 * signature: undefined __register FUN_00469cdc(int param_1, int param_2)
 * body: 00469cdc-00469d3c
 */

void FUN_00469cdc(int param_1,int param_2)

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
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = 1;
  while( true ) {
    iVar1 = FUN_00404174(param_2);
    if (iVar1 < local_8) break;
    FUN_0046842c(param_2,&local_8,(int *)&local_c);
    FUN_00469d90(param_1,local_c);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00469d44;
  pcStack_1c = (code *)0x469d3c;
  FUN_00403ed8((int *)&local_c);
  return;
}


