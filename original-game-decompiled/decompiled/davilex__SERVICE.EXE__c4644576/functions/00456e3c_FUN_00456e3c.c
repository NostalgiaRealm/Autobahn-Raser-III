
/* ==== FUN_00456e3c @ 00456e3c ==== 
 * signature: undefined __register FUN_00456e3c(undefined * param_1, undefined4 * param_2, undefined4 param_3, int * param_4)
 * body: 00456e3c-00457045
 */

void FUN_00456e3c(undefined *param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  undefined3 uVar4;
  undefined4 uVar2;
  int iVar3;
  int iVar5;
  uint extraout_EDX;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 *local_3c;
  int *local_38;
  code *local_34;
  code *local_30;
  undefined4 *puVar7;
  int *piVar8;
  int **ppiVar9;
  code *local_24;
  code *local_20;
  uint local_14;
  int local_10;
  
  local_20 = (code *)&stack0xfffffffc;
  iVar5 = 6;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  LOCK();
  UNLOCK();
  local_24 = thunk_FUN_0040391c;
  piVar8 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  FUN_00403f2c(param_4,param_2);
  uVar1 = FUN_00456da0(param_1,1);
  uVar4 = (undefined3)((uint)param_1 >> 8);
  if ((uVar1 & 1) == 0) {
    local_14 = 1;
    iVar5 = FUN_00404174((int)param_1);
    if (0 < iVar5) {
      iVar6 = 1;
      do {
        uVar2 = FUN_00456c4c(param_1,iVar6);
        if ((byte)((char)uVar2 - 1U) < 2) {
          local_30 = (code *)0x456ed3;
          FUN_0040437c(*param_4,1,local_14 - 1,(int *)&local_20);
          local_30 = (code *)0x456ee2;
          uVar2 = FUN_00456e1c(CONCAT31(uVar4,param_1[iVar6 + -1]));
          local_30 = (code *)0x456eec;
          FUN_00404080((int *)&local_24,uVar2);
          local_30 = local_24;
          piVar8 = (int *)&stack0xffffffd8;
          local_38 = (int *)0x456efa;
          iVar3 = FUN_00404174(*param_4);
          local_38 = (int *)0x456f0a;
          FUN_0040437c(*param_4,local_14,(iVar3 - local_14) + 1,piVar8);
          local_38 = (int *)0x456f19;
          FUN_00404234(param_4,3);
          local_14 = local_14 + 1;
        }
        else if ((byte)((char)uVar2 - 4U) < 2) {
          iVar3 = FUN_00404174(*param_4);
          if (iVar3 < (int)local_14) {
            puVar7 = (undefined4 *)0x456f3b;
            FUN_00404080((int *)&stack0xffffffd4,extraout_EDX & 0xffffff00);
            FUN_0040417c(param_4,puVar7);
          }
          local_14 = local_14 + 1;
        }
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  else {
    local_14 = FUN_00404174(*param_4);
    iVar5 = FUN_00404174((int)param_1);
    if (-1 < iVar5 + -1) {
      local_10 = 0;
      do {
        iVar6 = FUN_00404174((int)param_1);
        iVar3 = FUN_00456c4c(param_1,iVar6 - local_10);
        if ((byte)(iVar3 - 1U) < 2) {
          local_30 = (code *)0x456faf;
          FUN_0040437c(*param_4,1,local_14,(int *)&local_30);
          local_30 = (code *)0x456fbe;
          uVar2 = FUN_00456e1c(CONCAT31(uVar4,param_1[(iVar6 - local_10) + -1]));
          local_30 = (code *)0x456fc8;
          FUN_00404080((int *)&local_34,uVar2);
          local_30 = local_34;
          ppiVar9 = &local_38;
          local_38 = (int *)0x456fd6;
          iVar6 = FUN_00404174(*param_4);
          local_38 = (int *)0x456fe6;
          FUN_0040437c(*param_4,local_14 + 1,iVar6 - local_14,(int *)ppiVar9);
          piVar8 = local_38;
          local_38 = (int *)0x456ff5;
          FUN_00404234(param_4,3);
        }
        else if ((byte)((char)iVar3 - 4U) < 2) {
          if ((int)local_14 < 1) {
            FUN_00404080((int *)&local_3c,iVar3 - 1U & 0xffffff00);
            FUN_004041c0(param_4,local_3c,(undefined4 *)*param_4);
          }
          else {
            local_14 = local_14 - 1;
          }
        }
        local_10 = local_10 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  *in_FS_OFFSET = piVar8;
  local_20 = FUN_0045704d;
  local_24 = (code *)0x457045;
  FUN_00403efc((int *)&local_3c,8);
  return;
}


