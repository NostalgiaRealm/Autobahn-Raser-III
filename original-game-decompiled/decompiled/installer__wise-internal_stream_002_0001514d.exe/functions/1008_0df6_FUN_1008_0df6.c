
/* ==== FUN_1008_0df6 @ 1008:0df6 ==== 
 * signature: undefined __cdecl16near FUN_1008_0df6(int param_1, uint param_2, undefined2 param_3)
 * body: 1008:0df6-1008:0ea7
 */

void __cdecl16near FUN_1008_0df6(int param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  int local_6 [2];
  
  lVar2 = FUN_1008_00c8(param_1);
  if (lVar2 == 0) {
    FUN_1008_1d98(param_1,param_2,0,param_3);
  }
  else {
    iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
    if (iVar1 == 0) {
      local_6[0] = 0x29a;
      SENDMESSAGE(0x1030,local_6,unaff_SS,0,0x1943);
      if (local_6[0] == 0x29a) {
        REMOVEPROP(0x1030,DAT_1018_0178,0);
        REMOVEPROP(0x1030,DAT_1018_0176,0);
        FUN_1008_1d98(param_1,param_2,0,param_3);
      }
    }
  }
  return;
}


