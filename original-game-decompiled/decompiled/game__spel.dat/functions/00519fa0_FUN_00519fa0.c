
/* ==== FUN_00519fa0 @ 00519fa0 ==== 
 * signature: undefined4 * __thiscall FUN_00519fa0(void * this, int param_1)
 * body: 00519fa0-0051a1a4
 */

/* WARNING: Removing unreachable block (ram,0x0051a138) */
/* WARNING: Removing unreachable block (ram,0x0051a153) */
/* WARNING: Removing unreachable block (ram,0x0051a162) */
/* WARNING: Removing unreachable block (ram,0x0051a169) */

undefined4 * __thiscall FUN_00519fa0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uStack_20;
  int *local_1c;
  undefined4 *puStack_18;
  int iStack_14;
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c46e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)((int)this + 8) = (undefined1)param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_005cb56c;
  piVar5 = *(int **)(param_1 + 0xc);
  local_4 = 1;
  local_10 = this;
  if (piVar5 != *(int **)(param_1 + 0x10)) {
    do {
      local_1c = piVar5;
      uStack_20 = FUN_00510110(*piVar5);
      puVar6 = *(undefined4 **)((int)this + 0x10);
      if (*(int *)((int)this + 0x14) - (int)puVar6 >> 2 == 0) {
        iVar1 = *(int *)((int)this + 0xc);
        if ((iVar1 == 0) || (uVar3 = (int)puVar6 - iVar1 >> 2, uVar3 < 2)) {
          uVar3 = 1;
        }
        if (iVar1 == 0) {
          iStack_14 = 0;
        }
        else {
          iStack_14 = (int)puVar6 - iVar1 >> 2;
        }
        iStack_14 = iStack_14 + uVar3;
        iVar1 = iStack_14;
        if (iStack_14 < 0) {
          iVar1 = 0;
        }
        puVar2 = operator_new(iVar1 * 4);
        puStack_18 = puVar2;
        for (puVar4 = *(undefined4 **)((int)this + 0xc); puVar4 != puVar6; puVar4 = puVar4 + 1) {
          FUN_0051a400(puVar2,puVar4);
          puVar2 = puVar2 + 1;
        }
        FUN_0051a3d0(puVar2,1,&uStack_20);
        FUN_0051a3a0(puVar6,*(undefined4 **)((int)this + 0x10),puVar2 + 1);
        FUN_0051a390();
        FUN_00599079(*(LPVOID *)((int)this + 0xc));
        puVar6 = puStack_18;
        *(undefined4 **)((int)this + 0x14) = puStack_18 + iStack_14;
        iVar1 = FUN_0051a370((int)this + 8);
        *(undefined4 **)((int)this + 0xc) = puVar6;
        *(undefined4 **)((int)this + 0x10) = puVar6 + iVar1 + 1;
        piVar5 = local_1c;
      }
      else {
        FUN_0051a3a0(puVar6,puVar6,puVar6 + 1);
        FUN_0051a3d0(*(undefined4 **)((int)this + 0x10),
                     1 - ((int)*(undefined4 **)((int)this + 0x10) - (int)puVar6 >> 2),&uStack_20);
        puVar4 = *(undefined4 **)((int)this + 0x10);
        for (; puVar6 != puVar4; puVar6 = puVar6 + 1) {
          *puVar6 = uStack_20;
        }
        *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 4;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_1 + 0x10));
  }
  ExceptionList = local_c;
  return local_10;
}


