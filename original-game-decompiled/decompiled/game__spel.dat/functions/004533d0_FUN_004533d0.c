
/* ==== FUN_004533d0 @ 004533d0 ==== 
 * signature: undefined __cdecl FUN_004533d0(void * param_1)
 * body: 004533d0-004534ec
 */

void __cdecl FUN_004533d0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined1 local_200 [512];
  
  FUN_004a2e40((int)local_200);
  iVar3 = (int)param_1 * 0xf0;
  iVar2 = *(int *)(iVar3 + 0x24 + DAT_00770c00);
  iVar1 = DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8;
  local_20c = *(float *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8);
  local_208 = *(undefined4 *)(iVar1 + 4);
  local_204 = *(undefined4 *)(iVar1 + 8);
  FUN_004ab770(param_1);
  FUN_004aae40(param_1);
  FUN_004a2e50(local_200,*(int *)(iVar3 + 0x10 + DAT_00770c00),&local_20c,(float *)0x0,3,0);
  (**(code **)(**(int **)(iVar3 + 0x10 + DAT_00770c00) + 8))(local_200);
  return;
}


