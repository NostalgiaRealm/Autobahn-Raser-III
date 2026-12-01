
/* ==== FUN_004ffeb0 @ 004ffeb0 ==== 
 * signature: undefined __fastcall FUN_004ffeb0(undefined4 * param_1)
 * body: 004ffeb0-004fff54
 */

/* WARNING: Removing unreachable block (ram,0x004fff0a) */
/* WARNING: Removing unreachable block (ram,0x004fff0b) */
/* WARNING: Removing unreachable block (ram,0x004fff19) */

void __fastcall FUN_004ffeb0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c1f37;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005caa30;
  piVar2 = (int *)param_1[2];
  local_4 = 0;
  if (piVar2 != (int *)param_1[3]) {
    do {
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)(1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != (int *)param_1[3]);
  }
  param_1[3] = param_1[2];
  uVar1 = -(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 1);
  FUN_00599079(*(LPVOID *)(uVar1 + 4));
  *(undefined4 *)(uVar1 + 4) = 0;
  *(undefined4 *)(uVar1 + 8) = 0;
  *(undefined4 *)(uVar1 + 0xc) = 0;
  ExceptionList = pvStack_c;
  return;
}


