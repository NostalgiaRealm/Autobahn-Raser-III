
/* ==== FUN_00440d78 @ 00440d78 ==== 
 * signature: undefined __register FUN_00440d78(int * param_1, int param_2)
 * body: 00440d78-00440ddf
 */

void FUN_00440d78(int *param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < param_2) && (param_1[0x14] != 0)) {
    iVar1 = FUN_00440ae0((int)param_1);
    if (param_2 < iVar1) goto LAB_00440d99;
  }
  FUN_0043f014();
LAB_00440d99:
  iVar1 = FUN_00411edc((int *)param_1[0x14],param_2);
  FUN_00411d60((int *)param_1[0x14],param_2);
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x6c) = 0;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  if (param_1[10] != 0) {
    FUN_0043fd54(param_1);
  }
  iVar1 = FUN_00440ae0((int)param_1);
  (**(code **)(*param_1 + 0x34))(param_1,iVar1 == 0);
  return;
}


