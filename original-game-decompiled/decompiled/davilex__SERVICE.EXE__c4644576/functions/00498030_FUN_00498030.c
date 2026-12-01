
/* ==== FUN_00498030 @ 00498030 ==== 
 * signature: undefined __register FUN_00498030(int * param_1, VARIANT * param_2)
 * body: 00498030-00498116
 */

void FUN_00498030(int *param_1,VARIANT *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  char *pcStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  code *local_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  VARIANT *local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  local_118 = (code *)0x0;
  pcStack_120 = thunk_FUN_0040391c;
  pcStack_124 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_124;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 == '\0') {
    FUN_00403108(*local_8,local_114);
    FUN_004040fc(&local_14,local_114);
    (**(code **)(*local_8 + 8))(local_8,&local_118,*local_8,"AppProp <",".GetAsVariant: ",local_14);
    pcStack_120 = local_118;
    pcStack_124 = "> is not initialized";
    FUN_00404234(&local_10,5);
    FUN_00403ebc(local_10);
  }
  cVar1 = (**(code **)(*local_8 + 0x50))();
  if (cVar1 == '\0') {
    (**(code **)(*local_8 + 0x28))(local_8,local_c);
  }
  else {
    FUN_00404dc8(local_c,(VARIANTARG *)PTR_DAT_0052419c);
  }
  *in_FS_OFFSET = pcStack_124;
  pcStack_11c = FUN_0049811e;
  pcStack_120 = (code *)0x498109;
  FUN_00403ed8((int *)&local_118);
  pcStack_120 = (code *)0x498116;
  FUN_00403efc(&local_14,2);
  return;
}


