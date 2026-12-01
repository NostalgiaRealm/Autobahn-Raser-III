
/* ==== FUN_004588f0 @ 004588f0 ==== 
 * signature: undefined __register FUN_004588f0(int param_1, undefined4 * param_2, undefined4 param_3, int * param_4)
 * body: 004588f0-00458934
 */

void FUN_004588f0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined3 uVar1;
  
  uVar1 = (undefined3)((uint)param_3 >> 8);
  if ((char)param_3 == '\0') {
    FUN_00456e3c(*(undefined **)(param_1 + 0x208),param_2,CONCAT31(uVar1,0x20),param_4);
  }
  else {
    FUN_00456e3c(*(undefined **)(param_1 + 0x208),param_2,
                 CONCAT31(uVar1,*(undefined1 *)(param_1 + 0x20c)),param_4);
  }
  return;
}


