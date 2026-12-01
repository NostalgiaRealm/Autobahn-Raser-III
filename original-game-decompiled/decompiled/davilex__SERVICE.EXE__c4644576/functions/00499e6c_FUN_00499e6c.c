
/* ==== FUN_00499e6c @ 00499e6c ==== 
 * signature: undefined FUN_00499e6c(void)
 * body: 00499e6c-00499e9f
 */

undefined4 FUN_00499e6c(undefined4 *param_1,char param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_00499ea0(param_1,param_1[3],param_2);
  if ((param_2 == '\0') ||
     (iVar3 = CONCAT31((int3)((uint)uVar2 >> 8),param_2 + -1) + -1, bVar1 = (byte)iVar3,
     uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),bVar1 - 2), bVar1 < 2)) {
    uVar2 = (**(code **)*param_1)();
  }
  return uVar2;
}


