
/* ==== FUN_004ecf08 @ 004ecf08 ==== 
 * signature: undefined __register FUN_004ecf08(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ecf08-004ecf1f
 */

void FUN_004ecf08(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x70) == '\0') {
    uVar1 = FUN_004eaabc((int *)&DAT_004ea328,'\x01',param_3);
    FUN_0040390c(uVar1);
  }
  return;
}


