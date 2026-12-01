
/* ==== F11 @ 1010:0b5e ==== 
 * signature: undefined2 __stdcall16far F11(undefined4 param_1)
 * body: 1010:0b5e-1010:0bd9
 */

undefined2 __stdcall16far F11(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_122 [256];
  char local_22 [32];
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  FUN_1010_4606(local_22,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                *(undefined2 *)((int)param_1 + 0x1a));
  if (DAT_1018_048c == 0) {
    FUN_1010_416a((char *)0xb47c,0x1010,local_122,unaff_SS);
  }
  else {
    _WOWCALLPROC32();
  }
  FUN_1010_41f6(local_22,unaff_SS,local_122,unaff_SS);
  return 0;
}


