
/* ==== FUN_004f9130 @ 004f9130 ==== 
 * signature: undefined4 __fastcall FUN_004f9130(int * param_1)
 * body: 004f9130-004f91c0
 */

/* WARNING: Removing unreachable block (ram,0x004f9202) */
/* WARNING: Removing unreachable block (ram,0x004f920e) */
/* WARNING: Removing unreachable block (ram,0x004f9210) */

undefined4 __fastcall FUN_004f9130(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005c1740;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  param_1[1] = 0;
  uVar4 = FUN_004f9390(param_1,'\x01');
  if ((char)uVar4 == '\0') {
    ExceptionList = pvStack_10;
    return 0xffffffff;
  }
  local_8 = 0;
  piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
  uVar4 = *(uint *)piVar1[7];
  if (uVar4 != 0) {
    iVar2 = *(int *)piVar1[0xb];
    if (uVar4 < iVar2 + uVar4) {
      *(int *)piVar1[0xb] = iVar2 + -1;
      pbVar3 = *(byte **)piVar1[7];
      *(byte **)piVar1[7] = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
      goto LAB_004f91ae;
    }
  }
  uVar4 = (**(code **)(*piVar1 + 0x14))();
LAB_004f91ae:
  if (uVar4 != 0xffffffff) {
    param_1[1] = param_1[1] + 1;
    uVar5 = FUN_004f91ed();
    return uVar5;
  }
  uVar5 = FUN_004f91ed();
  return uVar5;
}


