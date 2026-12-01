
/* ==== FUN_0041bcf4 @ 0041bcf4 ==== 
 * signature: undefined __register FUN_0041bcf4(int * param_1, byte * param_2)
 * body: 0041bcf4-0041bd38
 */

void FUN_0041bcf4(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x41bd06;
  FUN_0041b8c8((int)param_1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0041b330(DAT_0052569c,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041bd40;
  pcStack_14 = (code *)0x41bd38;
  FUN_0041b8d8((int)param_1);
  return;
}


