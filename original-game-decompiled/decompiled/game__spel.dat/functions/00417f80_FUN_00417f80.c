
/* ==== FUN_00417f80 @ 00417f80 ==== 
 * signature: undefined __cdecl FUN_00417f80(int param_1)
 * body: 00417f80-00418065
 */

void __cdecl FUN_00417f80(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00770c00;
  iVar2 = param_1 * 0x294;
  if (*(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00) !=
      *(int *)(&DAT_0062981c + iVar2)) {
    *(int *)(&DAT_00629820 + iVar2) = *(int *)(&DAT_0062981c + iVar2);
    *(undefined4 *)(&DAT_0062981c + iVar2) =
         *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x34 + iVar1);
    if (0.0 <= *(float *)(&DAT_00629804 + iVar2)) {
      *(undefined4 *)(&DAT_00629804 + iVar2) = 0;
    }
    if ((-1 < param_1) && (param_1 < 6)) {
      iVar1 = FUN_0040e340(*(int *)(&DAT_0062981c + iVar2),*(int *)(&DAT_00629820 + iVar2));
      if (iVar1 == 1) {
        iVar1 = FUN_004aaeb0(*(int *)(&DAT_00629820 + iVar2),*(int *)(&DAT_0062981c + iVar2));
        (&DAT_006297e8)[param_1 * 0xa5] = (&DAT_006297e8)[param_1 * 0xa5] + iVar1;
        return;
      }
      iVar1 = FUN_004aaeb0(*(int *)(&DAT_00629820 + iVar2),*(int *)(&DAT_0062981c + iVar2));
      (&DAT_006297e8)[param_1 * 0xa5] = (&DAT_006297e8)[param_1 * 0xa5] - iVar1;
    }
  }
  return;
}


