
/* ==== dso_read_code @ 00504ed0 ==== 
 * signature: undefined __thiscall dso_read_code(void * this, int * param_1)
 * body: 00504ed0-0050510d
 * note: ANALYST: u16 count then instructions. [confidence: confirmed] [evidence: code; carried over from A2 Racer 4 0x004ddb10 by function start, exact]
 */

/* WARNING: Removing unreachable block (ram,0x005050ac) */
/* WARNING: Removing unreachable block (ram,0x005050c7) */
/* WARNING: Removing unreachable block (ram,0x005050d6) */
/* WARNING: Removing unreachable block (ram,0x005050dd) */
/* ANALYST: u16 count then instructions. [confidence: confirmed] [evidence: code; carried over from
   A2 Racer 4 0x004ddb10 by function start, exact] */

void __thiscall dso_read_code(void *this,int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  short local_e [2];
  short sStack_a;
  undefined4 local_8;
  LPVOID local_4;
  
  FUN_004fca50(param_1,local_e);
  iVar9 = (int)this + 4;
  uVar8 = (uint)local_e[0];
  if (*(int *)((int)this + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2;
  }
  if (uVar1 < uVar8) {
    uVar1 = uVar8;
    if ((int)uVar8 < 0) {
      uVar1 = 0;
    }
    puVar2 = operator_new(uVar1 * 4);
    puVar7 = *(undefined4 **)((int)this + 0xc);
    puVar6 = puVar2;
    for (puVar5 = *(undefined4 **)((int)this + 8); puVar5 != puVar7; puVar5 = puVar5 + 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
      }
      puVar6 = puVar6 + 1;
    }
    local_4 = *(LPVOID *)((int)this + 8);
    FUN_00599079(local_4);
    *(undefined4 **)((int)this + 0x10) = puVar2 + uVar8;
    if (*(int *)((int)this + 8) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
    }
    *(undefined4 **)((int)this + 8) = puVar2;
    *(undefined4 **)((int)this + 0xc) = puVar2 + iVar3;
  }
  local_8 = 0;
  if (0 < local_e[0]) {
    do {
      local_8 = dso_read_instruction(param_1);
      puVar7 = *(undefined4 **)((int)this + 0xc);
      if (*(int *)((int)this + 0x10) - (int)puVar7 >> 2 == 0) {
        uVar8 = FUN_00504b80(iVar9);
        if (uVar8 < 2) {
          iVar3 = 1;
        }
        else {
          iVar3 = FUN_00504b80(iVar9);
        }
        iVar4 = FUN_00504b80(iVar9);
        iVar4 = iVar4 + iVar3;
        iVar3 = iVar4;
        if (iVar4 < 0) {
          iVar3 = 0;
        }
        puVar5 = operator_new(iVar3 * 4);
        puVar6 = FUN_00506a80(*(undefined4 **)((int)this + 8),puVar7,puVar5);
        FUN_00506b90(puVar6,1,&local_8);
        FUN_00506a80(puVar7,*(undefined4 **)((int)this + 0xc),puVar6 + 1);
        FUN_00504ba0();
        FUN_00599079(*(LPVOID *)((int)this + 8));
        *(undefined4 **)((int)this + 0x10) = puVar5 + iVar4;
        iVar3 = FUN_00504b80(iVar9);
        *(undefined4 **)((int)this + 8) = puVar5;
        *(undefined4 **)((int)this + 0xc) = puVar5 + iVar3 + 1;
      }
      else {
        FUN_00506a80(puVar7,puVar7,puVar7 + 1);
        FUN_00506b90(*(undefined4 **)((int)this + 0xc),
                     1 - ((int)*(undefined4 **)((int)this + 0xc) - (int)puVar7 >> 2),&local_8);
        puVar5 = *(undefined4 **)((int)this + 0xc);
        for (; puVar7 != puVar5; puVar7 = puVar7 + 1) {
          *puVar7 = local_8;
        }
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
      }
      local_4 = (LPVOID)((int)local_4 + 1);
    } while ((int)local_4 < (int)sStack_a);
  }
  return;
}


