
/* ==== FUN_00579f40 @ 00579f40 ==== 
 * signature: undefined __cdecl FUN_00579f40(int * param_1, int * param_2, int param_3)
 * body: 00579f40-00579fc5
 */

void __cdecl FUN_00579f40(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  param_2 = (int *)FUN_0055e9e0((int)param_2);
  if (param_3 == 0x10) {
    FUN_0055aa40(param_2);
    FUN_005a8032(param_1,&DAT_0061dacc);
  }
  if (param_2 != (int *)0x0) {
    piVar2 = param_2 + 1;
    iVar1 = param_2[1];
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      FUN_0055c410(*(uint *)(iVar1 + 8));
      FUN_005a8032(param_1,&DAT_0061dacc);
      iVar1 = *piVar2;
    }
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  FUN_0055aaf0((int *)&param_2);
  return;
}


