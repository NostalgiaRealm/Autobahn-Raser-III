
/* ==== FUN_0041c814 @ 0041c814 ==== 
 * signature: undefined __register FUN_0041c814(int * param_1, int param_2, int param_3, undefined * param_4)
 * body: 0041c814-0041c89b
 */

void FUN_0041c814(int *param_1,int param_2,int param_3,undefined *param_4)

{
  undefined4 uVar1;
  LONG LVar2;
  UINT c;
  LPCSTR lpString;
  INT *lpDx;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_0041cbac(param_1,0xb);
  uVar1 = FUN_0041c7e8(param_1);
  if ((char)uVar1 == '\x01') {
    LVar2 = FUN_0041c8e4(param_1,param_4);
    param_2 = param_2 + LVar2 + 1;
  }
  lpDx = (INT *)0x0;
  c = FUN_004040ac((int)param_4);
  lpString = FUN_00404270(param_4);
  ExtTextOutA((HDC)param_1[1],param_2,param_3,param_1[0x14],(RECT *)0x0,lpString,c,lpDx);
  LVar2 = FUN_0041c8e4(param_1,param_4);
  FUN_0041c670(param_1,LVar2 + param_2,param_3);
  (**(code **)(*param_1 + 0xc))();
  return;
}


