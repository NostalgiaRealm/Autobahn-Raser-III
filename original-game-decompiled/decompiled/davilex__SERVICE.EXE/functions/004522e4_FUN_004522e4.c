
/* ==== FUN_004522e4 @ 004522e4 ==== 
 * signature: undefined4 * __register FUN_004522e4(int * param_1)
 * body: 004522e4-00452322
 */

undefined4 * FUN_004522e4(int *param_1)

{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0041256c(param_1[0x1c]);
  uVar2 = extraout_ECX;
  if (*(int *)(param_1[0x1c] + 4) <= (int)puVar1) {
    puVar1 = (undefined4 *)FUN_0043d0b4(param_1,(int *)0x0,(int *)0x0);
    FUN_00412484(param_1[0x1c],(int)puVar1 + 1);
    uVar2 = extraout_ECX_00;
  }
  FUN_00412528(param_1[0x1c],puVar1,(undefined1 *)CONCAT31((int3)((uint)uVar2 >> 8),1));
  return puVar1;
}


