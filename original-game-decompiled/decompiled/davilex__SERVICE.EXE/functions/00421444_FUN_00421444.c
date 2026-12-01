
/* ==== FUN_00421444 @ 00421444 ==== 
 * signature: undefined4 __register FUN_00421444(int param_1)
 * body: 00421444-0042145d
 */

undefined4 FUN_00421444(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if ((*(short *)(iVar1 + 0x28) == 1) && (*(short *)(iVar1 + 0x2a) == 1)) {
    return CONCAT31((int3)((uint)(iVar1 + 0x18) >> 8),1);
  }
  return 0;
}


