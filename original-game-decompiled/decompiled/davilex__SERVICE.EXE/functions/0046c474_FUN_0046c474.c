
/* ==== FUN_0046c474 @ 0046c474 ==== 
 * signature: undefined4 __register FUN_0046c474(int * param_1)
 * body: 0046c474-0046c4ab
 */

undefined4 FUN_0046c474(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  if ((byte)(*(char *)((int)param_1 + 0x8d) - 1U) < 3) {
    bVar1 = FUN_0046bd20((int)param_1);
    if (!bVar1) {
      uVar2 = FUN_0046bc34((int)param_1);
      uVar2 = (**(code **)(*param_1 + 0x15c))(param_1,uVar2);
      if ((char)uVar2 == '\0') {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return 0;
}


