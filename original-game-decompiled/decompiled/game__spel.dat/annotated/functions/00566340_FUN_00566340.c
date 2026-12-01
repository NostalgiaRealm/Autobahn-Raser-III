
/* ==== FUN_00566340 @ 00566340 ==== 
 * signature: undefined __fastcall FUN_00566340(void * param_1)
 * body: 00566340-00566357
 */

void __fastcall FUN_00566340(void *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)param_1 + 4) + 4);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x14), iVar1 != 0)) {
    FUN_00566240(param_1,iVar1);
  }
  return;
}


