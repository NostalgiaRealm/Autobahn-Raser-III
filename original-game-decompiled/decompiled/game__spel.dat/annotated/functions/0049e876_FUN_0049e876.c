
/* ==== FUN_0049e876 @ 0049e876 ==== 
 * signature: undefined4 * __thiscall FUN_0049e876(void * this, void * param_1, void * param_2, void * param_3, void * param_4, undefined4 param_5, undefined4 * param_6, uint param_7, undefined4 param_8, uint param_9)
 * body: 0049e876-0049e87f
 */

/* WARNING: Removing unreachable block (ram,0x0049e8f3) */

undefined4 * __thiscall
FUN_0049e876(void *this,void *param_1,void *param_2,void *param_3,void *param_4,undefined4 param_5,
            undefined4 *param_6,uint param_7,undefined4 param_8,uint param_9)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_005bfcdb;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0049b030(this,param_1,param_2,param_3,param_4,(char)param_9);
  uVar2 = param_7;
  puVar7 = param_6;
  puVar4 = (undefined4 *)((int)this + 0x3c);
  *(undefined1 *)puVar4 = (undefined1)param_9;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined ***)this = &PTR_FUN_005ca24c;
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
  if (puVar4 == &param_5) {
    FUN_0040f850(puVar4,param_7,0xffffffff);
    FUN_0040f850(puVar4,0,0);
    puVar7 = param_6;
  }
  else {
    if (param_7 != 0) {
      puVar3 = (undefined4 *)&DAT_005c9368;
      if (param_6 != (undefined4 *)0x0) {
        puVar3 = param_6;
      }
      if (*(byte *)((int)puVar3 + -1) < 0xfe) {
        FUN_00402930(puVar4,'\x01');
        puVar4 = (undefined4 *)&DAT_005c9368;
        if (puVar7 != (undefined4 *)0x0) {
          puVar4 = puVar7;
        }
        *(undefined4 **)((int)this + 0x40) = puVar4;
        *(uint *)((int)this + 0x44) = param_7;
        *(undefined4 *)((int)this + 0x48) = param_8;
        *(char *)((int)puVar4 + -1) = *(char *)((int)puVar4 + -1) + '\x01';
        goto LAB_0049e9a4;
      }
    }
    uVar5 = FUN_00402a40(puVar4,param_7,'\x01');
    if ((char)uVar5 != '\0') {
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)&DAT_005c9368;
      }
      puVar4 = *(undefined4 **)((int)this + 0x40);
      for (uVar6 = uVar2 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar4 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar6 = uVar2 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *(uint *)((int)this + 0x44) = uVar2;
      *(undefined1 *)(*(int *)((int)this + 0x40) + uVar2) = 0;
      puVar7 = param_6;
    }
  }
LAB_0049e9a4:
  param_9 = param_9 & 0xffffff00;
  FUN_0049b8f0(this,(undefined1 *)&param_9);
  if (puVar7 != (undefined4 *)0x0) {
    cVar1 = *(char *)((int)puVar7 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)((int)puVar7 + -1));
    }
    else {
      *(char *)((int)puVar7 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = pvStack_c;
  return this;
}


