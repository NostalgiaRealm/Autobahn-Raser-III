
/* ==== FUN_00406448 @ 00406448 ==== 
 * signature: undefined __register FUN_00406448(int param_1)
 * body: 00406448-00406462
 */

void FUN_00406448(int param_1)

{
  undefined4 in_stack_00000000;
  
  if (param_1 < 0) {
    if (DAT_0050b014 != (code *)0x0) {
      param_1 = (*DAT_0050b014)(param_1,in_stack_00000000);
    }
    FUN_00402890(CONCAT31((int3)((uint)param_1 >> 8),0x18));
    return;
  }
  return;
}


