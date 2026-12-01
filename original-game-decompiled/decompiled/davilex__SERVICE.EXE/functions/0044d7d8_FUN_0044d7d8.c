
/* ==== FUN_0044d7d8 @ 0044d7d8 ==== 
 * signature: bool __register FUN_0044d7d8(int param_1, undefined4 * param_2)
 * body: 0044d7d8-0044d831
 */

bool FUN_0044d7d8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  
  iVar1 = param_2[1];
  if ((iVar1 == 0x200) || (iVar1 == 0xa0)) {
    if (((param_2[1] != *(int *)(param_1 + 0xa0)) || (param_2[5] != *(int *)(param_1 + 0xb0))) ||
       (param_2[6] != *(int *)(param_1 + 0xb4))) {
      puVar2 = (undefined4 *)(param_1 + 0x9c);
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_2;
        param_2 = param_2 + 1;
        puVar2 = puVar2 + 1;
      }
      return true;
    }
    bVar3 = false;
  }
  else {
    bVar3 = iVar1 != 0x118;
  }
  return bVar3;
}


