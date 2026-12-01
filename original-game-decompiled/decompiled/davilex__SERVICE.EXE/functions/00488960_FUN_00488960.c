
/* ==== FUN_00488960 @ 00488960 ==== 
 * signature: undefined __register FUN_00488960(int * param_1, int param_2, undefined4 * param_3)
 * body: 00488960-0048898f
 */

void FUN_00488960(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = 0;
  puVar1 = (undefined4 *)FUN_00470db8(param_1,param_2);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_3 = *puVar1;
    puVar1 = puVar1 + (uint)bVar3 * -2 + 1;
    param_3 = param_3 + (uint)bVar3 * -2 + 1;
  }
  return;
}


