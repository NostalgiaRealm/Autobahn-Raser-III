
/* ==== FUN_0040ef20 @ 0040ef20 ==== 
 * signature: int __fastcall FUN_0040ef20(int param_1)
 * body: 0040ef20-0040eff3
 */

int __fastcall FUN_0040ef20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_3c [48];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bac75;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00416a50(local_3c);
  iVar2 = 0;
  local_4 = 0;
  iVar3 = 0;
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x14))();
  if (0 < iVar1) {
    do {
      if (*(char *)(iVar2 + *(int *)(*(int *)(param_1 + 0x18) + 4)) == '\0') {
        local_4 = 0xffffffff;
        *(undefined1 *)(iVar3 * 0x30 + *(int *)(*(int *)(param_1 + 0x18) + 4)) = 1;
        FUN_00416bb0((int)local_3c);
        ExceptionList = pvStack_c;
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x30;
      iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x14))();
    } while (iVar3 < iVar1);
  }
  local_3c[0] = 1;
  FUN_00410210(*(void **)(param_1 + 0x18),*(undefined4 **)((int)*(void **)(param_1 + 0x18) + 8),1,
               local_3c);
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x14))();
  local_4 = 0xffffffff;
  FUN_00416bb0((int)local_3c);
  ExceptionList = pvStack_c;
  return iVar1 + -1;
}


