
/* ==== FUN_0047cd40 @ 0047cd40 ==== 
 * signature: undefined4 __register FUN_0047cd40(int param_1, int * param_2)
 * body: 0047cd40-0047cd76
 */

undefined4 FUN_0047cd40(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined3 uVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    param_1 = FUN_00403334(param_2,*(int *)(param_1 + 0x18));
    if ((char)param_1 == '\0') {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_0047cd6d;
    }
  }
  uVar2 = (undefined3)((uint)param_1 >> 8);
  uVar1 = 1;
LAB_0047cd6d:
  return CONCAT31(uVar2,uVar1);
}


