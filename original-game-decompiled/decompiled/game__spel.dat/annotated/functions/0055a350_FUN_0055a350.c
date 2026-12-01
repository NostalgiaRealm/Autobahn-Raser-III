
/* ==== FUN_0055a350 @ 0055a350 ==== 
 * signature: undefined4 __cdecl FUN_0055a350(int * param_1, uint param_2)
 * body: 0055a350-0055a3c0
 */

undefined4 __cdecl FUN_0055a350(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar1 = param_1;
  iVar3 = FUN_0055aa40(param_1);
  if (iVar3 == 0) {
    return 0;
  }
  param_1 = (int *)FUN_0055a720(iVar3);
  uVar2 = param_2;
  if (piVar1 != (int *)0x0) {
    puVar6 = (undefined4 *)piVar1[1];
    piVar1 = piVar1 + 2;
    while (puVar6 != (undefined4 *)0x0) {
      puVar4 = FUN_00564cd0(uVar2);
      puVar7 = puVar4;
      for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      FUN_00559eb0((int *)&param_1,(int)puVar4);
      puVar6 = (undefined4 *)*piVar1;
      piVar1 = piVar1 + 1;
    }
  }
  return param_1;
}


