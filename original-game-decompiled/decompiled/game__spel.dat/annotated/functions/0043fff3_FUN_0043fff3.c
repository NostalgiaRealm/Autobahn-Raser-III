
/* ==== FUN_0043fff3 @ 0043fff3 ==== 
 * signature: int __cdecl FUN_0043fff3(int param_1)
 * body: 0043fff3-0044007f
 */

int __cdecl FUN_0043fff3(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DVar1 = GetTickCount();
  iVar2 = DVar1 * 0x1b4e81b5;
  if ((DVar1 / 300 & 1) != 0) {
    if (DAT_00756680 == 0) {
      iVar3 = -((int)(DAT_006096c0 + (DAT_006096c0 >> 0x1f & 3U)) >> 2) * DAT_00756640;
      iVar4 = ((int)(DAT_006096c4 + (DAT_006096c4 >> 0x1f & 3U)) >> 2) * DAT_00756640;
    }
    else {
      iVar3 = 0;
      iVar4 = 0;
    }
    iVar2 = FUN_00429470(DAT_00756808);
    if (iVar2 == 0) {
      iVar2 = draw_2d_item(param_1,0x1d,0,1,iVar3,iVar4);
    }
  }
  return iVar2;
}


