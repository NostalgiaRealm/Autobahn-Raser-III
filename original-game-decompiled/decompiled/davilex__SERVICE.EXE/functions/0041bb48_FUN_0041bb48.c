
/* ==== FUN_0041bb48 @ 0041bb48 ==== 
 * signature: undefined __register FUN_0041bb48(int param_1, undefined4 * param_2)
 * body: 0041bb48-0041bb5f
 */

void FUN_0041bb48(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + 0x10);
  puVar3 = param_2;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *param_2 = 0;
  return;
}


