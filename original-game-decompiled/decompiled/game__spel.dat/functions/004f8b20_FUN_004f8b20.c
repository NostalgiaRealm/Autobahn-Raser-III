
/* ==== FUN_004f8b20 @ 004f8b20 ==== 
 * signature: undefined1 * __thiscall FUN_004f8b20(void * this, undefined1 * param_1)
 * body: 004f8b20-004f8d3a
 */

undefined1 * __thiscall FUN_004f8b20(void *this,undefined1 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *pcVar5;
  int local_4c [4];
  undefined1 auStack_3c [16];
  undefined1 auStack_2c [16];
  undefined1 auStack_1c [4];
  int iStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c16e0;
  pvStack_c = ExceptionList;
  local_4c[0] = 0;
  ExceptionList = &pvStack_c;
  cVar1 = (**(code **)(**(int **)((int)this + 8) + 0x14))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(int **)((int)this + 8) + 0xc))();
    if (cVar1 == '\0') {
      uVar4 = 0xffffffff;
      *param_1 = param_1._0_1_;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      pcVar5 = &DAT_0076d444;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      FUN_00402980(param_1,(undefined4 *)&DAT_0076d444,~uVar4 - 1);
    }
    else {
      puVar3 = FUN_0047a060(auStack_1c,s_class_0060fd34,*(int *)((int)this + 8) + 0xc);
      uStack_4 = 7;
      FUN_00479f30(param_1,puVar3,&DAT_0060fd48);
      if (iStack_18 != 0) {
        cVar1 = *(char *)(iStack_18 + -1);
        if ((cVar1 == '\0') || (cVar1 == -1)) {
          FUN_00599079((char *)(iStack_18 + -1));
        }
        else {
          *(char *)(iStack_18 + -1) = cVar1 + -1;
        }
      }
    }
  }
  else {
    local_4c[0] = 0;
    local_4c[1] = 0;
    uStack_4 = 0;
    uVar2 = FUN_00502190((int *)(*(int *)((int)this + 8) + 0x1c),local_4c);
    uStack_4 = 0xffffffff;
    if ((char)uVar2 == '\0') {
      puVar3 = FUN_004f8b20(*(void **)((int)this + 8),(undefined1 *)local_4c);
      uStack_4 = 4;
      puVar3 = FUN_00479f30(auStack_3c,puVar3,s_function_0060fd3c);
      uStack_4._0_1_ = 5;
      puVar3 = FUN_0047d420(auStack_2c,puVar3,*(int *)((int)this + 8) + 0xc);
      uStack_4._0_1_ = 6;
      FUN_00479f30(param_1,puVar3,&DAT_0060fd48);
      uStack_4._0_1_ = 5;
      FUN_00402930(auStack_2c,'\x01');
      uStack_4 = CONCAT31(uStack_4._1_3_,4);
      FUN_00402930(auStack_3c,'\x01');
      uStack_4 = 0xffffffff;
      FUN_00402930(local_4c,'\x01');
    }
    else {
      puVar3 = FUN_004f8b20(*(void **)((int)this + 8),auStack_2c);
      uStack_4 = 1;
      puVar3 = FUN_00479f30(auStack_3c,puVar3,s_procedure_0060fd4c);
      uStack_4._0_1_ = 2;
      puVar3 = FUN_0047d420((undefined1 *)local_4c,puVar3,*(int *)((int)this + 8) + 0xc);
      uStack_4._0_1_ = 3;
      FUN_00479f30(param_1,puVar3,&DAT_0060fd48);
      uStack_4._0_1_ = 2;
      FUN_00402930(local_4c,'\x01');
      uStack_4 = CONCAT31(uStack_4._1_3_,1);
      FUN_00402930(auStack_3c,'\x01');
      uStack_4 = 0xffffffff;
      FUN_00402930(auStack_2c,'\x01');
    }
  }
  ExceptionList = pvStack_c;
  return param_1;
}


