
/* ==== FUN_0041190c @ 0041190c ==== 
 * signature: undefined __register FUN_0041190c(void)
 * body: 0041190c-0041198a
 */

void FUN_0041190c(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  
  pvVar2 = FUN_00407078();
  FUN_00403220(*(int **)((int)pvVar2 + 8));
  pvVar2 = FUN_00407078();
  uVar3 = FUN_00412034(*(int **)((int)pvVar2 + 0xc));
  pvVar2 = FUN_00407078();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  pvVar2 = FUN_00407078();
  iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + 8);
  pvVar2 = FUN_00407078();
  FUN_00411d60(*(int **)((int)pvVar2 + 0xc),iVar1 + -1);
  pvVar2 = FUN_00407078();
  if (*(int *)(*(int *)((int)pvVar2 + 0xc) + 8) == 0) {
    pvVar2 = FUN_00407078();
    FUN_00403220(*(int **)((int)pvVar2 + 0xc));
    pvVar2 = FUN_00407078();
    *(undefined4 *)((int)pvVar2 + 0xc) = 0;
  }
  return;
}


