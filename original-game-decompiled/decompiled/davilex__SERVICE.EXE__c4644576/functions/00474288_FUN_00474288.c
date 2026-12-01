
/* ==== FUN_00474288 @ 00474288 ==== 
 * signature: undefined4 __register FUN_00474288(int * param_1)
 * body: 00474288-004742bf
 */

undefined4 FUN_00474288(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  if ((byte)(*(char *)((int)param_1 + 0x8d) - 1U) < 3) {
    bVar1 = FUN_00473b08((int)param_1);
    if (!bVar1) {
      uVar2 = FUN_00473a14((int)param_1);
      uVar2 = (**(code **)(*param_1 + 0x1b4))(param_1,uVar2);
      if ((char)uVar2 == '\0') {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return 0;
}


