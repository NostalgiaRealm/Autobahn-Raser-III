
/* ==== FUN_004192f8 @ 004192f8 ==== 
 * signature: undefined __register FUN_004192f8(int * param_1, int * param_2, undefined4 param_3)
 * body: 004192f8-0041934c
 */

void FUN_004192f8(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00403398(param_2,param_1,param_3);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,0,param_2[2]);
  FUN_004192a4((int)param_1,(int)param_2,extraout_ECX);
  FUN_00419814((int)param_2,'\x01');
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    FUN_004197c4((int)param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),1),'\x01');
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2,0);
  return;
}


