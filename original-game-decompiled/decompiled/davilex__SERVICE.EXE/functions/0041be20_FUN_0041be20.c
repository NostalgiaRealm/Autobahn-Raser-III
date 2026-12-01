
/* ==== FUN_0041be20 @ 0041be20 ==== 
 * signature: undefined __register FUN_0041be20(int * param_1, byte * param_2)
 * body: 0041be20-0041be64
 */

void FUN_0041be20(int *param_1,byte *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x41be32;
  FUN_0041b25c((int)param_1);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0041acc4(DAT_0050b688,param_1,param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041be6c;
  pcStack_14 = (code *)0x41be64;
  FUN_0041b26c((int)param_1);
  return;
}


