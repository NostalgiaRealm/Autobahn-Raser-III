
/* ==== FUN_004ebee4 @ 004ebee4 ==== 
 * signature: undefined __register FUN_004ebee4(int * param_1)
 * body: 004ebee4-004ebf36
 */

void FUN_004ebee4(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppuVar1 = &local_10;
  FUN_004ebc58((char *)*param_1,&local_8,(int *)&local_c,(int *)ppuVar1);
  FUN_004040f8(param_1,local_c,local_10);
  *in_FS_OFFSET = ppuVar1;
  pcStack_1c = FUN_004ebf3e;
  uStack_20 = 0x4ebf36;
  FUN_00403e54((int *)&local_10,3);
  return;
}


