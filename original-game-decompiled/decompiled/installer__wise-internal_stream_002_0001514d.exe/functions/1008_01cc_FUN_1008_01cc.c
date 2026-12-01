
/* ==== FUN_1008_01cc @ 1008:01cc ==== 
 * signature: undefined __cdecl16near FUN_1008_01cc(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:01cc-1008:027a
 */

void __cdecl16near FUN_1008_01cc(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  undefined2 uVar5;
  
  iVar1 = GETPROP(unaff_CS,DAT_1018_0174,0);
  if (((iVar1 == 0) && (iVar1 = GETPROP(0x1030,DAT_1018_0178,0), iVar1 == 0)) &&
     (lVar4 = FUN_1008_00c8(param_1), lVar4 == 0)) {
    uVar2 = SETWINDOWLONG(0x1030,param_2,param_3,0xfffc);
    SETPROP(0x1030,uVar2,DAT_1018_0178,0);
    uVar5 = 0;
    uVar2 = DAT_1018_0176;
    uVar3 = FUN_1008_3ed0();
    SETPROP(0x1030,uVar3,uVar2,uVar5);
  }
  return;
}


