
/* ==== FUN_00403884 @ 00403884 ==== 
 * signature: undefined __register FUN_00403884(int * param_1, uint param_2)
 * body: 00403884-004038e5
 */

void FUN_00403884(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iStack_10;
  
  puVar3 = (undefined4 *)0x0;
  if (param_2 != 0) {
    iStack_10 = *param_1;
    if ((iStack_10 != 0) && (*(int *)(iStack_10 + -8) == 1)) {
      iStack_10 = iStack_10 + -8;
      FUN_00402588(&iStack_10,param_2 + 9);
      *param_1 = iStack_10 + 8;
      *(uint *)(iStack_10 + 4) = param_2;
      *(undefined1 *)(iStack_10 + 8 + param_2) = 0;
      return;
    }
    iStack_10 = 0x4038c1;
    puVar3 = FUN_00403418(param_2);
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = puVar1[-1];
      if ((int)param_2 <= (int)puVar1[-1]) {
        uVar2 = param_2;
      }
      iStack_10 = 0x4038d9;
      FUN_00402664(puVar1,puVar3,uVar2);
    }
  }
  iStack_10 = 0x4038e0;
  FUN_00403358(param_1);
  *param_1 = (int)puVar3;
  return;
}


