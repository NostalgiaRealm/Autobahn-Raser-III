
/* ==== FUN_1008_0364 @ 1008:0364 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_0364(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1008:0364-1008:03dd
 */

undefined4 __cdecl16near
FUN_1008_0364(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  undefined2 unaff_CS;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1008_0128(param_1,param_6);
  uVar2 = CALLWINDOWPROC(unaff_CS,param_4,param_5,param_3,param_2,param_1,(int)uVar1);
  REMOVEPROP(0x1030,DAT_1018_0178,0);
  REMOVEPROP(0x1030,DAT_1018_0176,0);
  REMOVEPROP(0x1030,DAT_1018_017a,0);
  return uVar2;
}


