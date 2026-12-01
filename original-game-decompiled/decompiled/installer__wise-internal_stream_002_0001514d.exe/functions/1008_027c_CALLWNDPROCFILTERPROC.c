
/* ==== CALLWNDPROCFILTERPROC @ 1008:027c ==== 
 * signature: undefined4 __stdcall16far CALLWNDPROCFILTERPROC(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:027c-1008:031e
 */

undefined4 __stdcall16far
CALLWNDPROCFILTERPROC(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = DAT_1018_0168;
  uVar1 = CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,DAT_1018_0166);
  if (*(int *)(param_1 + 8) == DAT_1018_016e) {
    UNHOOKWINDOWSHOOKEX(0x1030,DAT_1018_0166,DAT_1018_0168,uVar2);
    FUN_1008_01cc(*(int *)(param_1 + 8),DAT_1018_016a,DAT_1018_016c);
    DAT_1018_0166 = 0;
    DAT_1018_0168 = 0;
    DAT_1018_016a = 0;
    DAT_1018_016c = 0;
    DAT_1018_016e = 0;
  }
  return uVar1;
}


