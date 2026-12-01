
/* ==== CTL3DUNAUTOSUBCLASS @ 1008:0a10 ==== 
 * signature: undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)
 * body: 1008:0a10-1008:0ae8
 */

undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int local_c;
  
  iVar4 = GETCURRENTTASK();
  for (local_c = 0; local_c < DAT_1018_01b0; local_c = local_c + 1) {
    if ((*(int *)(local_c * 0xe + 0x1b4) == iVar4) &&
       (piVar1 = (int *)(local_c * 0xe + 0x1ba), *piVar1 = *piVar1 + -1,
       *(int *)(local_c * 0xe + 0x1ba) == 0)) {
      (*DAT_1018_0416)(0x1030,*(undefined2 *)(local_c * 0xe + 0x1b6),
                       *(undefined2 *)(local_c * 0xe + 0x1b8));
      DAT_1018_01b0 = DAT_1018_01b0 + -1;
      for (; local_c < DAT_1018_01b0; local_c = local_c + 1) {
        puVar6 = (undefined2 *)((local_c + 1) * 0xe + 0x1b2);
        puVar7 = (undefined2 *)(local_c * 0xe + 0x1b2);
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar3 = *puVar2;
        }
      }
    }
  }
  return 1;
}


