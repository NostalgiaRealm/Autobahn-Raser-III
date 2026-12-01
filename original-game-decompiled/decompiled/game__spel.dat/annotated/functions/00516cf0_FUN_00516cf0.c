
/* ==== FUN_00516cf0 @ 00516cf0 ==== 
 * signature: undefined4 * __fastcall FUN_00516cf0(undefined4 * param_1)
 * body: 00516cf0-00516e67
 */

undefined4 * __fastcall FUN_00516cf0(undefined4 *param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c40c6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar3 = FUN_0050d3a0((int *)param_1[3]);
  param_1[3] = piVar3;
  if (piVar3[1] == 0xd) {
    if ((*(int *)(piVar3[3] + 4) == 0x11) &&
       (cVar2 = (**(code **)(*(int *)param_1[2] + 0x2c))(*(undefined4 *)(piVar3[3] + 8)),
       cVar2 != '\0')) {
      puVar4 = operator_new(0x14);
      uStack_4 = 0;
      if (puVar4 == (undefined4 *)0x0) {
        ExceptionList = local_c;
        return (undefined4 *)0x0;
      }
      iVar1 = piVar3[2];
      uVar5 = FUN_00510110(piVar3[4]);
      puVar6 = FUN_00519e20(param_1[2]);
      FUN_00516be0(puVar4,0xb,puVar6,uVar5);
      puVar4[4] = iVar1;
      *puVar4 = &PTR_FUN_005cb474;
      ExceptionList = local_c;
      return puVar4;
    }
    if (((*(int *)(piVar3[4] + 4) == 0x11) &&
        (cVar2 = (**(code **)(*(int *)param_1[2] + 0x2c))(*(undefined4 *)(piVar3[4] + 8)),
        cVar2 != '\0')) &&
       (((iVar1 = piVar3[2], iVar1 == 1 || (((iVar1 == 2 || (iVar1 == 0xc)) || (iVar1 == 0xb)))) ||
        ((iVar1 == 9 || (iVar1 == 10)))))) {
      puVar4 = operator_new(0x14);
      uStack_4 = 1;
      if (puVar4 == (undefined4 *)0x0) {
        ExceptionList = local_c;
        return (undefined4 *)0x0;
      }
      iVar1 = piVar3[2];
      uVar5 = FUN_00510110(piVar3[3]);
      puVar6 = FUN_00519e20(param_1[2]);
      puVar4[1] = 0xb;
      puVar4[2] = puVar6;
      puVar4[3] = uVar5;
      puVar4[4] = iVar1;
      *puVar4 = &PTR_FUN_005cb474;
      ExceptionList = local_c;
      return puVar4;
    }
  }
  ExceptionList = local_c;
  return param_1;
}


