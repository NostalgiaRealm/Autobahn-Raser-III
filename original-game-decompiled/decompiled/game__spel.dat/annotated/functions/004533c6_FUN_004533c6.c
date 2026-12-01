
/* ==== FUN_004533c6 @ 004533c6 ==== 
 * signature: undefined __stdcall FUN_004533c6(void * param_1)
 * body: 004533c6-004533cf
 */

void FUN_004533c6(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined1 auStack_200 [512];
  
  FUN_004a2e40((int)auStack_200);
  iVar3 = (int)param_1 * 0xf0;
  iVar2 = *(int *)(iVar3 + 0x24 + DAT_00770c00);
  iVar1 = DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8;
  fStack_20c = *(float *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8);
  uStack_208 = *(undefined4 *)(iVar1 + 4);
  uStack_204 = *(undefined4 *)(iVar1 + 8);
  FUN_004ab770(param_1);
  FUN_004aae40(param_1);
  FUN_004a2e50(auStack_200,*(int *)(iVar3 + 0x10 + DAT_00770c00),&fStack_20c,(float *)0x0,3,0);
  (**(code **)(**(int **)(iVar3 + 0x10 + DAT_00770c00) + 8))(auStack_200);
  return;
}


