
/* ==== FUN_00532080 @ 00532080 ==== 
 * signature: undefined __fastcall FUN_00532080(undefined8 * param_1)
 * body: 00532080-005320ee
 */

void __fastcall FUN_00532080(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  double local_28;
  double local_20;
  double local_18;
  
  iVar6 = 1;
  puVar4 = param_1;
  puVar5 = param_1;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 4;
    puVar2 = puVar4;
    puVar3 = puVar5;
    iVar7 = iVar6;
    if (0 < iVar6) {
      do {
        uVar1 = *puVar2;
        *puVar2 = *puVar3;
        *puVar3 = uVar1;
        iVar7 = iVar7 + -1;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 4;
      } while (iVar7 != 0);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  FUN_005325d0(param_1,(double *)(param_1 + 0xc),&local_28);
  param_1[0xc] = -local_28;
  param_1[0xd] = -local_20;
  param_1[0xe] = -local_18;
  return;
}


