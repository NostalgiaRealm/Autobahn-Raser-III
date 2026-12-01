
/* ==== FUN_00411fe0 @ 00411fe0 ==== 
 * signature: undefined __register FUN_00411fe0(void)
 * body: 00411fe0-00412051
 */

void FUN_00411fe0(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  
  pvVar2 = FUN_00407364();
  FUN_004031bc(*(int **)((int)pvVar2 + 8));
  pvVar2 = FUN_00407364();
  uVar3 = FUN_004126a8(*(undefined4 **)((int)pvVar2 + 0xc));
  pvVar2 = FUN_00407364();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  pvVar2 = FUN_00407364();
  iVar1 = *(int *)(*(int *)((int)pvVar2 + 0xc) + 8);
  pvVar2 = FUN_00407364();
  FUN_00412460(*(int **)((int)pvVar2 + 0xc),iVar1 + -1);
  pvVar2 = FUN_00407364();
  if (*(int *)(*(int *)((int)pvVar2 + 0xc) + 8) == 0) {
    pvVar2 = FUN_00407364();
    FUN_0040e568((undefined4 *)((int)pvVar2 + 0xc));
  }
  return;
}


