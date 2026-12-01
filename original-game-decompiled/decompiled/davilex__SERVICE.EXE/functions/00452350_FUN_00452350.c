
/* ==== FUN_00452350 @ 00452350 ==== 
 * signature: undefined __register FUN_00452350(int param_1, undefined4 * param_2)
 * body: 00452350-00452375
 */

void FUN_00452350(int param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00412554(*(int *)(param_1 + 0x70),(uint)param_2);
  if ((char)uVar1 != '\0') {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -1;
    FUN_00412528(*(int *)(param_1 + 0x70),param_2,(undefined1 *)0x0);
  }
  return;
}


