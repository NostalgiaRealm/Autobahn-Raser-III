
/* ==== FUN_0049f5d0 @ 0049f5d0 ==== 
 * signature: undefined4 * __fastcall FUN_0049f5d0(undefined4 * param_1)
 * body: 0049f5d0-0049f6e8
 */

undefined4 * __fastcall FUN_0049f5d0(undefined4 *param_1)

{
  undefined4 *this;
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined1 local_15;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bfd61;
  pvStack_c = ExceptionList;
  this = param_1 + 2;
  ExceptionList = &pvStack_c;
  *(undefined1 *)this = local_15;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = local_15;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 10) = local_15;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  uVar3 = 0xffffffff;
  *param_1 = &PTR_FUN_005ca264;
  pcVar6 = (char *)&DAT_0076d604;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar4 = ~uVar3 - 1;
  local_4 = 2;
  uVar3 = FUN_00409610();
  if (uVar3 < uVar4) {
    FUN_00598ef4();
  }
  iVar2 = param_1[3];
  if (((iVar2 == 0) || (cVar1 = *(char *)(iVar2 + -1), cVar1 == '\0')) || (cVar1 == -1)) {
    if (uVar4 == 0) {
      FUN_00402930(this,'\x01');
      goto LAB_0049f6d0;
    }
    if ((0x1f < (uint)param_1[5]) || ((uint)param_1[5] < uVar4)) {
      FUN_00402930(this,'\x01');
      goto LAB_0049f6a4;
    }
  }
  else {
    if (uVar4 == 0) {
      *(char *)(iVar2 + -1) = cVar1 + -1;
      FUN_00402930(this,'\0');
      goto LAB_0049f6d0;
    }
LAB_0049f6a4:
    FUN_00402b60(uVar4);
  }
  puVar5 = &DAT_0076d604;
  puVar7 = (undefined4 *)param_1[3];
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  FUN_00402a20(this,uVar4);
LAB_0049f6d0:
  *(undefined1 *)(param_1 + 0xf) = 0;
  ExceptionList = pvStack_c;
  return param_1;
}


