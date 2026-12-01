
/* ==== FUN_0040f63c @ 0040f63c ==== 
 * signature: uint __register FUN_0040f63c(int * param_1, int param_2)
 * body: 0040f63c-0040f668
 */

uint FUN_0040f63c(int *param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(param_2 + 0xc);
  if (((uint)pcVar2 & 0xffffff00) != 0) {
    if (*(byte *)(param_2 + 0xf) < 0xfe) {
      uVar1 = (*pcVar2)(param_1,*(undefined4 *)(param_2 + 0x10));
      return uVar1;
    }
    if (*(byte *)(param_2 + 0xf) != 0xff) {
      uVar1 = (**(code **)((int)(short)pcVar2 + *param_1))();
      return uVar1;
    }
    pcVar2 = (code *)(uint)*(byte *)((int)param_1 + ((uint)pcVar2 & 0xffffff));
  }
  return CONCAT31((int3)((uint)param_1 >> 8),(char)pcVar2);
}


