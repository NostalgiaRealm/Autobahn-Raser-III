
/* ==== FUN_00504230 @ 00504230 ==== 
 * signature: undefined __thiscall FUN_00504230(void * this, int * param_1)
 * body: 00504230-00504464
 */

/* WARNING: Removing unreachable block (ram,0x0050440a) */

void __thiscall FUN_00504230(void *this,int *param_1)

{
  void *this_00;
  int *piVar1;
  void **ppvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c25c0;
  pvStack_c = ExceptionList;
  piVar6 = *(int **)((int)this + 0x48);
  ExceptionList = &pvStack_c;
  ppvVar2 = &pvStack_c;
  if (piVar6 != *(int **)((int)this + 0x4c)) {
    do {
      iVar7 = *piVar6;
      piVar1 = *(int **)(iVar7 + 0x30);
      if (piVar1 != (int *)0x0) {
        puVar3 = operator_new(0x10);
        local_4 = 0;
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar4 = operator_new(0xc);
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4[1] = 2;
            puVar4[2] = iVar7;
            *puVar4 = &PTR_FUN_005cac84;
          }
          uVar5 = (**(code **)(*piVar1 + 0x24))((int)this + 0x68);
          puVar3[3] = puVar4;
          puVar3[1] = 3;
          puVar3[2] = uVar5;
          *puVar3 = &PTR_FUN_005cac48;
        }
        local_4 = 0xffffffff;
        FUN_005052a0((void *)((int)this + 0x68),puVar3);
      }
      piVar6 = piVar6 + 1;
      ppvVar2 = ExceptionList;
    } while (piVar6 != *(int **)((int)this + 0x4c));
  }
  ExceptionList = ppvVar2;
  piVar6 = FUN_0050d3a0(param_1);
  this_00 = (void *)((int)this + 0x68);
  FUN_0050d240(piVar6,this_00);
  if (*(int *)((int)this + 0x20) != 0) {
    puVar3 = operator_new(0x10);
    local_4 = 1;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar4 = operator_new(0x20);
      local_4 = CONCAT31(local_4._1_3_,2);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        iVar7 = FUN_005021f0((int)this + 0x1c);
        puVar4[1] = 0;
        *puVar4 = &PTR_FUN_005cac20;
        pcStack_8 = (code *)0x4;
        FUN_004f12c0(puVar4 + 2,iVar7);
        puVar4[2] = &PTR_FUN_005caa08;
        *puVar4 = &PTR_FUN_005cabf8;
      }
      local_4 = 5;
      puVar8 = operator_new(0xc);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8[1] = 5;
        *(undefined2 *)(puVar8 + 2) = 0;
        *puVar8 = &PTR_FUN_005cabd0;
      }
      puVar3[2] = puVar4;
      puVar3[1] = 3;
      puVar3[3] = puVar8;
      *puVar3 = &PTR_FUN_005cac48;
    }
    local_4 = 6;
    FUN_005052a0(this_00,puVar3);
    local_4 = 0xffffffff;
  }
  puVar3 = operator_new(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[2] = 0xfffffffe;
    *puVar3 = &PTR_FUN_005cab94;
  }
  FUN_005052a0(this_00,puVar3);
  FUN_00506780(this_00);
  ExceptionList = pvStack_c;
  return;
}


