
/* ==== FUN_004b6bb0 @ 004b6bb0 ==== 
 * signature: undefined __cdecl FUN_004b6bb0(float * param_1, float * param_2, uint param_3, undefined1 param_4, undefined1 param_5)
 * body: 004b6bb0-004b6d3d
 */

void __cdecl
FUN_004b6bb0(float *param_1,float *param_2,uint param_3,undefined1 param_4,undefined1 param_5)

{
  HDC hdc;
  HPEN h;
  int iVar1;
  longlong lVar2;
  LPPOINT lppt;
  
  hdc = (HDC)(240.0 - param_2[2]);
  if (((((*param_1 + 320.0 < (float)DAT_006096c0) && (*param_2 + 320.0 < (float)DAT_006096c0)) &&
       (240.0 - param_1[2] < (float)DAT_006096c4)) &&
      (((float)hdc < (float)DAT_006096c4 && (0.0 <= *param_1 + 320.0)))) &&
     ((0.0 <= *param_2 + 320.0 && ((0.0 <= 240.0 - param_1[2] && (0.0 <= (float)hdc)))))) {
    h = CreatePen(0,0,(uint)CONCAT11(param_5,param_4) << 8 | param_3 & 0xff);
    iVar1 = (**(code **)(*DAT_0079b660 + 0x44))(DAT_0079b660,&param_1);
    if (iVar1 == 0) {
      SelectObject(hdc,h);
      lppt = (LPPOINT)0x0;
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
      lVar2 = __ftol();
      MoveToEx(hdc,(int)lVar2,iVar1,lppt);
      lVar2 = __ftol();
      iVar1 = (int)lVar2;
      lVar2 = __ftol();
      LineTo(hdc,(int)lVar2,iVar1);
      (**(code **)(*DAT_0079b660 + 0x68))(DAT_0079b660,hdc);
    }
    DeleteObject(h);
    return;
  }
  return;
}


