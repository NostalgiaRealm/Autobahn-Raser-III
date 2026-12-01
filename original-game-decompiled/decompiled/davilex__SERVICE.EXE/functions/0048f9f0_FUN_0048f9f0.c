
/* ==== FUN_0048f9f0 @ 0048f9f0 ==== 
 * signature: undefined4 __register FUN_0048f9f0(int * param_1, char param_2)
 * body: 0048f9f0-0048fa23
 */

undefined4 FUN_0048f9f0(int *param_1,char param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0048fa24(param_1,(int *)param_1[3],param_2);
  if ((param_2 == '\0') ||
     (iVar3 = CONCAT31((int3)((uint)uVar2 >> 8),param_2 + -1) + -1, bVar1 = (byte)iVar3,
     uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1 - 2), bVar1 < 2)) {
    uVar2 = (**(code **)*param_1)();
  }
  return uVar2;
}


