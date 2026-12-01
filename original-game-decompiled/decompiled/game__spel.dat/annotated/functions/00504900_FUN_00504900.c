
/* ==== FUN_00504900 @ 00504900 ==== 
 * signature: undefined4 * __thiscall FUN_00504900(void * this, int * param_1, int param_2, undefined4 param_3, undefined2 param_4)
 * body: 00504900-00504a94
 */

undefined4 * __thiscall
FUN_00504900(void *this,int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 *this_00;
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char *pcVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c268c;
  local_c = ExceptionList;
  this_00 = (undefined1 *)((int)this + 0xc);
  ExceptionList = &local_c;
  *this_00 = (undefined1)param_4;
  FUN_00402930(this_00,'\0');
  uVar5 = 0xffffffff;
  pcVar8 = s__none_0060fe14;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  FUN_00402980(this_00,(undefined4 *)s__none_0060fe14,~uVar5 - 1);
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined ***)this = &PTR_FUN_005ca9a8;
  *(undefined4 *)((int)this + 4) = 0x3b;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 0x24) = 0xffff;
  local_4 = 0;
  FUN_004ffc40((undefined4 *)((int)this + 0x28));
  *(undefined ***)this = &PTR_FUN_005caacc;
  *(undefined1 *)((int)this + 0x3c) = 0;
  local_4 = 1;
  FUN_004ffc40((undefined4 *)((int)this + 0x40));
  local_4._0_1_ = 2;
  FUN_004ffc40((undefined4 *)((int)this + 0x54));
  *(undefined1 *)((int)this + 0x6c) = (undefined1)param_4;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined ***)((int)this + 0x68) = &PTR_FUN_005caac8;
  local_4._0_1_ = 4;
  if ((*(int *)((int)this + 0x70) == 0) ||
     ((uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x70) >> 2) < 10)) {
    puVar3 = operator_new(0x28);
    puVar2 = *(undefined4 **)((int)this + 0x74);
    puVar7 = puVar3;
    for (puVar6 = *(undefined4 **)((int)this + 0x70); puVar6 != puVar2; puVar6 = puVar6 + 1) {
      FUN_00504bb0(puVar7,puVar6);
      puVar7 = puVar7 + 1;
    }
    FUN_00504ba0();
    FUN_00599079(*(LPVOID *)((int)this + 0x70));
    *(undefined4 **)((int)this + 0x78) = puVar3 + 10;
    iVar4 = FUN_00504b80((int)this + 0x6c);
    *(undefined4 **)((int)this + 0x70) = puVar3;
    *(undefined4 **)((int)this + 0x74) = puVar3 + iVar4;
  }
  local_4 = CONCAT31(local_4._1_3_,5);
  *(undefined ***)this = &PTR_FUN_005caa80;
  FUN_00502ce0(this,param_1,param_2,param_3,param_4);
  FUN_00500400((void *)((int)this + 0x40),param_1,param_2,this);
  dso_read_code((void *)((int)this + 0x68),param_1);
  ExceptionList = local_c;
  return this;
}


