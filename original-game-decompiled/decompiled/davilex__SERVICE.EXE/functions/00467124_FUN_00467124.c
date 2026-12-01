
/* ==== FUN_00467124 @ 00467124 ==== 
 * signature: undefined __register FUN_00467124(int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 00467124-00467181
 */

void FUN_00467124(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  bool bVar1;
  
  if ((*(int *)(param_1 + 0xd4) == 0) && (*(int *)(param_1 + 0xd0) == 0)) {
    bVar1 = false;
    if (*(int *)(param_1 + 0xdc) == 0) {
      bVar1 = *(int *)(param_1 + 0xd8) == 0;
    }
    if (bVar1) goto LAB_00467173;
  }
  FUN_00466eb0(param_1,param_2,param_3,*(uint *)(param_1 + 0xd8),*(int *)(param_1 + 0xdc),
               *(uint *)(param_1 + 0xd0),*(int *)(param_1 + 0xd4),param_4,param_5);
LAB_00467173:
  FUN_00465bf8(param_1,&param_4);
  return;
}


