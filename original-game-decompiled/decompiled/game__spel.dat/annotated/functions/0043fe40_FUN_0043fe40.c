
/* ==== FUN_0043fe40 @ 0043fe40 ==== 
 * signature: int __cdecl FUN_0043fe40(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 0043fe40-0043ff6a
 */

int __cdecl FUN_0043fe40(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  
  iVar4 = *(int *)(DAT_0079b7cc + *(int *)(&DAT_005f1d64 + (uint)(DAT_00756644 == 0) * 0x3f0) * 0xc)
  ;
  iVar1 = FUN_00427070(&DAT_0062e210,DAT_00756808);
  iVar2 = FUN_00425410(iVar1);
  lVar5 = __ftol();
  iVar1 = (int)lVar5;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  if (iVar4 <= iVar1) {
    iVar1 = iVar4 + -1;
  }
  if (0x36f < iVar2) {
    DVar3 = GetTickCount();
    if ((DVar3 / 200 & 1) != 0) {
      return DVar3 * 0x51eb851f;
    }
  }
  draw_2d_item(param_1,3,iVar1,0,param_2,param_3);
  iVar4 = DAT_00756644;
  if ((DAT_00756644 == 0) && (DAT_00756640 == 1)) {
    iVar4 = FUN_00427070(&DAT_0062e210,DAT_00756808);
    FUN_00425410(iVar4);
    pbVar8 = &DAT_005f1cac;
    iVar7 = 0;
    iVar6 = 0;
    iVar2 = 0;
    iVar4 = FUN_0043d190(DAT_0071ee48);
    iVar1 = FUN_0043d160(0x10);
    iVar4 = FUN_00440f50(param_1,0x53,(int)(s_lo_fnt3_fnt_005f0488 + (iVar4 * 0x11 + iVar1) * 0x94),
                         iVar2,iVar6,iVar7,pbVar8);
  }
  return iVar4;
}


