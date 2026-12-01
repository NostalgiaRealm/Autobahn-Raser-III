
/* ==== FUN_0044b4a8 @ 0044b4a8 ==== 
 * signature: undefined4 __register FUN_0044b4a8(int param_1)
 * body: 0044b4a8-0044b4bd
 */

undefined4 FUN_0044b4a8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x217) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}


