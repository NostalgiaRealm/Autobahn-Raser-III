
/* ==== FUN_0059d895 @ 0059d895 ==== 
 * signature: uint __thiscall FUN_0059d895(void * this, uint param_1)
 * body: 0059d895-0059d9fd
 */

uint __thiscall FUN_0059d895(void *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0xffffffff) {
    uVar2 = 0;
  }
  else {
    uVar2 = **(uint **)((int)this + 0x20);
    if ((uVar2 == 0) || (**(int **)((int)this + 0x30) + uVar2 <= uVar2)) {
      if (((*(uint *)((int)this + 0x44) & 4) != 0) && ((*(uint *)((int)this + 0x44) & 10) == 0)) {
        if (**(int **)((int)this + 0x1c) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(int **)((int)this + 0x30) - **(int **)((int)this + 0xc)) + uVar2;
        }
        uVar4 = uVar2 + *(int *)((int)this + 0x40);
        if (*(code **)((int)this + 0x48) == (code *)0x0) {
          puVar5 = operator_new(uVar4);
        }
        else {
          puVar5 = (undefined4 *)(**(code **)((int)this + 0x48))();
        }
        if (puVar5 != (undefined4 *)0x0) {
          if ((int)uVar2 < 1) {
            if (0x200 < *(int *)((int)this + 0x40)) {
              *(undefined4 *)((int)this + 0x40) = 0x200;
            }
          }
          else {
            FUN_005ab040(puVar5,(undefined4 *)**(undefined4 **)((int)this + 0xc),uVar2);
          }
          if ((*(byte *)((int)this + 0x44) & 1) != 0) {
            if (*(code **)((int)this + 0x4c) == (code *)0x0) {
              FUN_00599079((LPVOID)**(undefined4 **)((int)this + 0xc));
            }
            else {
              (**(code **)((int)this + 0x4c))(**(undefined4 **)((int)this + 0xc));
            }
          }
          *(uint *)((int)this + 0x44) = *(uint *)((int)this + 0x44) | 1;
          if (uVar2 == 0) {
            *(undefined4 **)((int)this + 0x3c) = puVar5;
            **(undefined4 **)((int)this + 0x10) = puVar5;
            **(undefined4 **)((int)this + 0x20) = puVar5;
            **(uint **)((int)this + 0x30) = uVar4;
            **(undefined4 **)((int)this + 0xc) = puVar5;
            **(undefined4 **)((int)this + 0x1c) = puVar5;
            **(undefined4 **)((int)this + 0x2c) = 0;
          }
          else {
            *(int *)((int)this + 0x3c) =
                 (int)puVar5 + (*(int *)((int)this + 0x3c) - **(int **)((int)this + 0xc));
            iVar6 = **(int **)((int)this + 0xc);
            iVar7 = **(int **)((int)this + 0x20);
            **(int **)((int)this + 0x10) = (int)puVar5 + (**(int **)((int)this + 0x10) - iVar6);
            iVar6 = (iVar7 - iVar6) + (int)puVar5;
            **(int **)((int)this + 0x20) = iVar6;
            **(int **)((int)this + 0x30) = (int)puVar5 + (uVar4 - iVar6);
            iVar6 = **(int **)((int)this + 0x20);
            iVar7 = **(int **)((int)this + 0x1c);
            iVar1 = **(int **)((int)this + 0xc);
            **(int **)((int)this + 0xc) = (int)puVar5;
            iVar7 = (iVar7 - iVar1) + (int)puVar5;
            **(int **)((int)this + 0x1c) = iVar7;
            **(int **)((int)this + 0x2c) = (iVar6 - iVar7) + 1;
          }
          puVar3 = (undefined1 *)FUN_005994c9((int)this);
          *puVar3 = (char)param_1;
          return param_1 & 0xff;
        }
      }
      uVar2 = 0xffffffff;
    }
    else {
      puVar3 = (undefined1 *)FUN_005994c9((int)this);
      *puVar3 = (char)param_1;
      uVar2 = param_1 & 0xff;
    }
  }
  return uVar2;
}


