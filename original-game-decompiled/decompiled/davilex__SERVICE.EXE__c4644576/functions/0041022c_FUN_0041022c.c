
/* ==== FUN_0041022c @ 0041022c ==== 
 * signature: undefined4 __register FUN_0041022c(int * param_1, int param_2)
 * body: 0041022c-00410252
 */

undefined4 FUN_0041022c(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = *(code **)(param_2 + 4);
  if (*(byte *)(param_2 + 7) == 0xff) {
    return *(undefined4 *)((int)param_1 + ((uint)pcVar1 & 0xffffff));
  }
  if (0xfd < *(byte *)(param_2 + 7)) {
    uVar2 = (**(code **)((int)(short)pcVar1 + *param_1))();
    return uVar2;
  }
  uVar2 = (*pcVar1)(param_1,*(undefined4 *)(param_2 + 0x10));
  return uVar2;
}


