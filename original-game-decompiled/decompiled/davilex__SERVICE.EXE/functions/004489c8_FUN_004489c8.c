
/* ==== FUN_004489c8 @ 004489c8 ==== 
 * signature: undefined4 __register FUN_004489c8(int param_1)
 * body: 004489c8-004489dd
 */

undefined4 FUN_004489c8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x80000005;
  if (*(char *)(param_1 + 0x20f) == '\x02') {
    uVar1 = 0x8000000c;
  }
  return uVar1;
}


