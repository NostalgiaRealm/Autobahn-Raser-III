
/* ==== FUN_004f9230 @ 004f9230 ==== 
 * signature: uint __fastcall FUN_004f9230(int * param_1)
 * body: 004f9230-004f92a6
 */

/* WARNING: Removing unreachable block (ram,0x004f92e8) */
/* WARNING: Removing unreachable block (ram,0x004f92f4) */
/* WARNING: Removing unreachable block (ram,0x004f92f6) */

uint __fastcall FUN_004f9230(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005c1750;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  param_1[1] = 0;
  uVar3 = FUN_004f9390(param_1,'\x01');
  if ((char)uVar3 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    local_8 = 0;
    piVar1 = *(int **)(*(int *)(*param_1 + 4) + 0x28 + (int)param_1);
    pbVar2 = *(byte **)piVar1[7];
    if ((pbVar2 == (byte *)0x0) || (pbVar2 + *(int *)piVar1[0xb] <= pbVar2)) {
      uVar3 = (**(code **)(*piVar1 + 0x10))();
    }
    else {
      uVar3 = (uint)*pbVar2;
    }
    if (uVar3 == 0xffffffff) {
      uVar3 = FUN_004f92d6();
      return uVar3;
    }
  }
  ExceptionList = pvStack_10;
  return uVar3;
}


