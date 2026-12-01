
/* ==== FUN_00421548 @ 00421548 ==== 
 * signature: undefined __register FUN_00421548(int param_1)
 * body: 00421548-00421557
 */

void FUN_00421548(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 8) == 0) {
    *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}


