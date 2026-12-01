
/* ==== FUN_00503cd0 @ 00503cd0 ==== 
 * signature: int __thiscall FUN_00503cd0(void * this, int param_1)
 * body: 00503cd0-00503e98
 */

/* WARNING: Removing unreachable block (ram,0x00503cf1) */
/* WARNING: Removing unreachable block (ram,0x00503e37) */
/* WARNING: Removing unreachable block (ram,0x00503e52) */
/* WARNING: Removing unreachable block (ram,0x00503e61) */
/* WARNING: Removing unreachable block (ram,0x00503e6a) */

int __thiscall FUN_00503cd0(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 *local_8;
  int local_4;
  
  if (this != (void *)param_1) {
    local_4 = *(int *)((int)this + 8);
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 != *(undefined4 **)(param_1 + 8)) {
      do {
        puVar4 = *(undefined4 **)((int)this + 8);
        local_c = *puVar2;
        local_8 = puVar2;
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
          puVar2 = operator_new(iVar1 << 2);
          puVar3 = FUN_00491c90(*(undefined4 **)((int)this + 4),puVar4,puVar2);
          FUN_00491cc0(puVar3,1,&local_c);
          FUN_00491c90(puVar4,*(undefined4 **)((int)this + 8),puVar3 + 1);
          FUN_0042f850();
          FUN_00599079(*(LPVOID *)((int)this + 4));
          *(undefined4 **)((int)this + 0xc) = puVar2 + local_4;
          iVar1 = FUN_00491c70((int)this);
          *(undefined4 **)((int)this + 4) = puVar2;
          *(undefined4 **)((int)this + 8) = puVar2 + iVar1 + 1;
          puVar2 = local_8;
        }
        else {
          FUN_00491c90(puVar4,puVar4,puVar4 + 1);
          FUN_00491cc0(*(undefined4 **)((int)this + 8),
                       1 - ((int)*(undefined4 **)((int)this + 8) - (int)puVar4 >> 2),&local_c);
          puVar3 = *(undefined4 **)((int)this + 8);
          for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
            *puVar4 = local_c;
          }
          *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
        }
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)(param_1 + 8));
    }
  }
  return (int)this;
}


