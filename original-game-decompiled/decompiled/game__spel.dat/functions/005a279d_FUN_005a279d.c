
/* ==== FUN_005a279d @ 005a279d ==== 
 * signature: undefined2 __fastcall FUN_005a279d(int * param_1)
 * body: 005a279d-005a27c0
 */

undefined2 __fastcall FUN_005a279d(int *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  uVar1 = *(uint *)param_1[7];
  if ((uVar1 != 0) && (uVar1 < uVar1 + *(int *)param_1[0xb] * 2)) {
    puVar3 = (undefined2 *)Gninc((int)param_1);
    return *puVar3;
  }
  uVar2 = (**(code **)(*param_1 + 0x14))();
  return uVar2;
}


