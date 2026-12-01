
/* ==== FUN_00491e54 @ 00491e54 ==== 
 * signature: undefined __register FUN_00491e54(int * param_1, int param_2, undefined4 * param_3)
 * body: 00491e54-00491e83
 */

void FUN_00491e54(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = 0;
  puVar1 = (undefined4 *)FUN_0047905c(param_1,param_2);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_3 = *puVar1;
    puVar1 = puVar1 + (uint)bVar3 * -2 + 1;
    param_3 = param_3 + (uint)bVar3 * -2 + 1;
  }
  return;
}


