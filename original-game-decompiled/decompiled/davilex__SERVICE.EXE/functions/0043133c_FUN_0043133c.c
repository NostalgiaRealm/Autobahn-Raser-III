
/* ==== FUN_0043133c @ 0043133c ==== 
 * signature: undefined __register FUN_0043133c(int * param_1, int * param_2)
 * body: 0043133c-00431383
 */

void FUN_0043133c(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_1c [8];
  int iStack_14;
  int iStack_10;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  (**(code **)(*param_1 + 0x44))(param_1,local_1c,*param_1,iVar1,iVar2);
  (**(code **)(*param_1 + 0x80))
            (param_1,param_1[0xc],param_1[0xd],(param_1[0xf] - iStack_10) + iVar2,
             (param_1[0xe] - iStack_14) + iVar1);
  return;
}


