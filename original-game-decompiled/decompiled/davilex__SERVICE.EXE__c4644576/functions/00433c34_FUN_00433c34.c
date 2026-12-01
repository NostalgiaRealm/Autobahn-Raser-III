
/* ==== FUN_00433c34 @ 00433c34 ==== 
 * signature: undefined __register FUN_00433c34(int * param_1, int param_2, undefined1 param_3)
 * body: 00433c34-00433c6d
 */

void FUN_00433c34(int *param_1,int param_2,undefined1 param_3)

{
  byte bVar1;
  undefined3 extraout_var;
  undefined4 extraout_EDX;
  
  if ((*(byte *)((int)param_1 + 0x41) & 0x10) == 0) {
    bVar1 = FUN_004481d0(CONCAT22(*(short *)(param_2 + 10) >> 0xf,*(undefined2 *)(param_2 + 4)));
    FUN_00403398(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),param_3),
                 CONCAT31(extraout_var,bVar1));
  }
  return;
}


