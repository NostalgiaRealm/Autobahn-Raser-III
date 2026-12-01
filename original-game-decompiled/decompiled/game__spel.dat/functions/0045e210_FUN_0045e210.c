
/* ==== FUN_0045e210 @ 0045e210 ==== 
 * signature: undefined __stdcall FUN_0045e210(void)
 * body: 0045e210-0045e2dd
 */

void FUN_0045e210(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 auStack_64 [6];
  undefined4 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bbcdf;
  local_10 = ExceptionList;
  local_8 = 0;
  piVar1 = DAT_00764730;
  ExceptionList = &local_10;
  if ((DAT_00756680 != 0) && (ExceptionList = &local_10, DAT_007566f0 != 0)) {
    uStack_28 = 1;
    uStack_2c = 0x1b;
    piStack_30 = DAT_00796264;
    uStack_34 = 0x45e259;
    ExceptionList = &local_10;
    (**(code **)(*DAT_00796264 + 0x5c))();
    uStack_34 = DAT_00604ef8;
    uStack_38 = 0x13;
    piStack_3c = DAT_00796264;
    uStack_40 = 0x45e26d;
    (**(code **)(*DAT_00796264 + 0x5c))();
    uStack_40 = DAT_00604efc;
    uStack_44 = 0x14;
    piStack_48 = DAT_00796264;
    uStack_4c = 0x45e281;
    (**(code **)(*DAT_00796264 + 0x5c))();
    piVar1 = DAT_00764730;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)FUN_0045ede0((int)piVar1)) {
    puVar4 = auStack_64;
    puVar3 = (undefined4 *)register0x00000010;
    for (iVar2 = 0x10; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar4 = puVar4 + 1;
    }
    FUN_0045f140(piVar1);
    uStack_28 = 0x45e2a8;
  }
  if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
    uStack_28 = 0;
    uStack_2c = 0x1b;
    piStack_30 = DAT_00796264;
    uStack_34 = 0x45e2cd;
    (**(code **)(*DAT_00796264 + 0x5c))();
  }
  ExceptionList = local_10;
  return;
}


