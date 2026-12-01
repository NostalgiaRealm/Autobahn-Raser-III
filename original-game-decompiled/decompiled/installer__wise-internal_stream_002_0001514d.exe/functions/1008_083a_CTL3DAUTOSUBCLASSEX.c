
/* ==== CTL3DAUTOSUBCLASSEX @ 1008:083a ==== 
 * signature: undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1, undefined2 param_2, int param_3)
 * body: 1008:083a-1008:09b0
 */

undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int local_10;
  
  if ((0x309 < DAT_1018_0180) && (DAT_1018_0170 != 0)) {
    if ((param_1 & 2) != 0) {
      param_1 = param_1 & 0xfffc;
    }
    if (DAT_1018_01b0 != 0x20) {
      iVar2 = GETCURRENTTASK();
      for (local_10 = 0; local_10 < DAT_1018_01b0; local_10 = local_10 + 1) {
        if (*(int *)(local_10 * 0xe + 0x1b4) == iVar2) {
          piVar1 = (int *)(local_10 * 0xe + 0x1ba);
          *piVar1 = *piVar1 + 1;
          return 1;
        }
      }
      iVar3 = iVar2;
      if (param_3 == 0) {
        iVar3 = 0;
      }
      lVar4 = (*DAT_1018_040e)(0x1030,iVar3,DAT_1018_017e,0x184c,0x1008,5);
      if (lVar4 != 0) {
        *(int *)(DAT_1018_01b0 * 0xe + 0x1b2) = param_3;
        *(int *)(DAT_1018_01b0 * 0xe + 0x1b4) = iVar2;
        iVar3 = DAT_1018_01b0 * 0xe;
        *(undefined2 *)(iVar3 + 0x1b6) = (int)lVar4;
        *(undefined2 *)(iVar3 + 0x1b8) = (int)((ulong)lVar4 >> 0x10);
        *(undefined2 *)(DAT_1018_01b0 * 0xe + 0x1ba) = 1;
        iVar3 = DAT_1018_01b0 * 0xe;
        *(uint *)(iVar3 + 0x1bc) = param_1;
        *(undefined2 *)(iVar3 + 0x1be) = param_2;
        DAT_1018_01ac = iVar2;
        DAT_1018_01ae = DAT_1018_01b0;
        DAT_1018_01b0 = DAT_1018_01b0 + 1;
        return 1;
      }
    }
  }
  return 0;
}


