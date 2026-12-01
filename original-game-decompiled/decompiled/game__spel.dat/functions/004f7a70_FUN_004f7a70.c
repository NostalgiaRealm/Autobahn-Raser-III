
/* ==== FUN_004f7a70 @ 004f7a70 ==== 
 * signature: int __thiscall FUN_004f7a70(void * this, int param_1)
 * body: 004f7a70-004f7c41
 */

/* WARNING: Removing unreachable block (ram,0x004f7a91) */
/* WARNING: Removing unreachable block (ram,0x004f7be0) */
/* WARNING: Removing unreachable block (ram,0x004f7bfb) */
/* WARNING: Removing unreachable block (ram,0x004f7c0a) */
/* WARNING: Removing unreachable block (ram,0x004f7c13) */

int __thiscall FUN_004f7a70(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uStack_c;
  undefined4 *local_8;
  int local_4;
  
  if (this != (void *)param_1) {
    local_4 = *(int *)((int)this + 8);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 != *(undefined4 **)(param_1 + 8)) {
      do {
        local_8 = puVar2;
        uStack_c = (**(code **)(*(int *)*puVar2 + 4))();
        puVar4 = *(undefined4 **)((int)this + 8);
        if (*(int *)((int)this + 0xc) - (int)puVar4 >> 2 == 0) {
          iVar1 = *(int *)((int)this + 4);
          if ((iVar1 == 0) || (uVar5 = (int)puVar4 - iVar1 >> 2, uVar5 < 2)) {
            uVar5 = 1;
          }
          if (iVar1 == 0) {
            local_4 = 0;
          }
          else {
            local_4 = (int)puVar4 - iVar1 >> 2;
          }
          local_4 = local_4 + uVar5;
          iVar1 = local_4;
          if (local_4 < 0) {
            iVar1 = 0;
          }
          puVar2 = operator_new(iVar1 * 4);
          puVar3 = FUN_004f6490(*(undefined4 **)((int)this + 4),puVar4,puVar2);
          FUN_004f64c0(puVar3,1,&uStack_c);
          FUN_004f6490(puVar4,*(undefined4 **)((int)this + 8),puVar3 + 1);
          FUN_004f6480();
          FUN_00599079(*(LPVOID *)((int)this + 4));
          *(undefined4 **)((int)this + 0xc) = puVar2 + local_4;
          iVar1 = FUN_004f7c80((int)this);
          *(undefined4 **)((int)this + 4) = puVar2;
          *(undefined4 **)((int)this + 8) = puVar2 + iVar1 + 1;
          puVar2 = local_8;
        }
        else {
          FUN_004f6490(puVar4,puVar4,puVar4 + 1);
          FUN_004f64c0(*(undefined4 **)((int)this + 8),
                       1 - ((int)*(undefined4 **)((int)this + 8) - (int)puVar4 >> 2),&uStack_c);
          puVar3 = *(undefined4 **)((int)this + 8);
          for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
            *puVar4 = uStack_c;
          }
          *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
        }
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)(param_1 + 8));
    }
  }
  return (int)this;
}


