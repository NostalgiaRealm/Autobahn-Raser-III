
/* ==== FUN_004fc830 @ 004fc830 ==== 
 * signature: undefined __cdecl FUN_004fc830(void * param_1, int param_2)
 * body: 004fc830-004fc869
 */

void __cdecl FUN_004fc830(void *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = param_2;
  param_2 = *(int *)(param_2 + 8);
  FUN_004fcc00(param_1,&param_2,2);
  puVar2 = *(undefined1 **)(iVar1 + 4);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_005c9368;
  }
  FUN_004fcc00(param_1,puVar2,*(int *)(iVar1 + 8));
  return;
}


