
/* ==== FUN_0054dbf0 @ 0054dbf0 ==== 
 * signature: undefined __fastcall FUN_0054dbf0(undefined4 * param_1)
 * body: 0054dbf0-0054dcd6
 */

void __fastcall FUN_0054dbf0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c6d38;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cbfa8;
  local_14 = (uint)*(ushort *)(param_1[2] + 0x4e);
  local_4 = 0;
  if (param_1[9] != 0) {
    if (local_14 != 0) {
      iVar2 = 0;
      do {
        piVar1 = *(int **)(iVar2 + 4 + param_1[9]);
        if (piVar1 != (int *)0x0) {
          FUN_0054ded0(piVar1);
          FUN_00599079(piVar1);
        }
        *(undefined4 *)(iVar2 + 4 + param_1[9]) = 0;
        FUN_00599079(*(LPVOID *)(iVar2 + 8 + param_1[9]));
        *(undefined4 *)(iVar2 + 8 + param_1[9]) = 0;
        FUN_00599079(*(LPVOID *)(iVar2 + 0xc + param_1[9]));
        *(undefined4 *)(iVar2 + 0xc + param_1[9]) = 0;
        iVar2 = iVar2 + 0x20;
        local_14 = local_14 - 1;
      } while (local_14 != 0);
    }
    FUN_00599079((LPVOID)param_1[9]);
    param_1[9] = 0;
  }
  FUN_0053bf20((void *)(param_1[1] + 4),param_1[2]);
  FUN_00539d10((int)param_1,(void *)param_1[2]);
  *param_1 = &PTR_FUN_005cb798;
  ExceptionList = local_c;
  return;
}


