
/* ==== FUN_0044e848 @ 0044e848 ==== 
 * signature: undefined __register FUN_0044e848(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0044e848-0044e89b
 */

void FUN_0044e848(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (param_1 == (undefined *)0x0) {
    param_1 = PTR_PTR_00507980;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_4 + -4) + 0x6c);
  if ((puVar1 != (undefined4 *)0x0) &&
     (puVar2 = (undefined *)FUN_00403164(puVar1), param_1 == puVar2)) {
    return;
  }
  FUN_00403220(*(int **)(*(int *)(param_4 + -4) + 0x6c));
  uVar3 = (**(code **)(param_1 + 0x2c))(param_1,1,*(undefined4 *)(param_4 + -4));
  *(undefined4 *)(*(int *)(param_4 + -4) + 0x6c) = uVar3;
  return;
}


