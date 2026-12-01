
/* ==== FUN_00411874 @ 00411874 ==== 
 * signature: undefined __register FUN_00411874(void)
 * body: 00411874-004118d3
 */

void FUN_00411874(void)

{
  LPVOID pvVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  pvVar1 = FUN_00407078();
  if (*(int *)((int)pvVar1 + 0xc) == 0) {
    uVar2 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX);
    pvVar1 = FUN_00407078();
    *(undefined4 *)((int)pvVar1 + 0xc) = uVar2;
  }
  pvVar1 = FUN_00407078();
  uVar2 = *(undefined4 *)((int)pvVar1 + 8);
  pvVar1 = FUN_00407078();
  FUN_00411d24(*(undefined4 **)((int)pvVar1 + 0xc),uVar2);
  uVar2 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
  pvVar1 = FUN_00407078();
  *(undefined4 *)((int)pvVar1 + 8) = uVar2;
  return;
}


