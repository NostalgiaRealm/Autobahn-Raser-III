
/* ==== FUN_0043b23a @ 0043b23a ==== 
 * signature: undefined __cdecl FUN_0043b23a(int param_1, uint param_2)
 * body: 0043b23a-0043b346
 */

void __cdecl FUN_0043b23a(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  iVar5 = 0;
  if ((DAT_00756644 == 0) && (param_1 != 2)) {
    FUN_004e18d0(param_1,2,0,0,DAT_006096c0 + -1,DAT_006096c4 + -1,0);
    uVar1 = FUN_004e11a0(param_2,8);
    iVar2 = FUN_004da2a0(DAT_0079b640);
    param_2 = 0;
    iVar4 = DAT_006096c0;
    if (0 < DAT_006096c4) {
      do {
        iVar6 = 0;
        if (0 < iVar4 / 2) {
          puVar3 = (uint *)(iVar2 + iVar5 * 4);
          do {
            *puVar3 = uVar1 | uVar1 << 0x10;
            iVar6 = iVar6 + 1;
            puVar3 = puVar3 + 1;
            iVar4 = DAT_006096c0;
          } while (iVar6 < DAT_006096c0 / 2);
        }
        iVar5 = iVar5 + (local_8 >> 2);
        param_2 = param_2 + 1;
      } while ((int)param_2 < DAT_006096c4);
    }
    FUN_004da460(DAT_0079b640,iVar2);
    FUN_004e18d0(2,param_1,0,0,DAT_006096c0 + -1,DAT_006096c4 + -1,0);
  }
  return;
}


