
/* ==== FUN_00559e60 @ 00559e60 ==== 
 * signature: undefined __cdecl FUN_00559e60(int * param_1, uint param_2)
 * body: 00559e60-00559eaa
 */

void __cdecl FUN_00559e60(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = *param_1;
  if (iVar1 != 0) {
    puVar3 = (uint *)(iVar1 + 4);
    uVar2 = *(uint *)(iVar1 + 4);
    if (uVar2 != 0) {
      while( true ) {
        puVar3 = puVar3 + 1;
        if (param_2 <= uVar2) break;
        uVar2 = *puVar3;
        iVar4 = iVar4 + 1;
        if (uVar2 == 0) {
          FUN_00559db0(param_1,iVar4,param_2);
          return;
        }
      }
      if (uVar2 == param_2) {
        return;
      }
    }
  }
  FUN_00559db0(param_1,iVar4,param_2);
  return;
}


