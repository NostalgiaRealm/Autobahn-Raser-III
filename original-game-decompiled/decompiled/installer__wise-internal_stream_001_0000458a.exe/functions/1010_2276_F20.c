
/* ==== F20 @ 1010:2276 ==== 
 * signature: undefined2 __stdcall16far F20(int param_1, undefined2 param_2)
 * body: 1010:2276-1010:22ed
 */

undefined2 __stdcall16far F20(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  byte local_108 [258];
  undefined2 local_6;
  uint local_4;
  
  if (*(char *)(param_1 + 0x14) != '\x01') {
    uVar2 = *(undefined2 *)(param_1 + 0x1a);
    local_6 = uVar2;
    pcVar1 = FUN_1010_4606((char *)local_108,unaff_SS,(char *)*(undefined2 *)(param_1 + 0x18),uVar2)
    ;
    local_6 = uVar2;
    local_4 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_108));
    FUN_1010_4606((char *)local_108,unaff_SS,pcVar1,local_6);
    FUN_1010_3f16((char *)local_108,unaff_SS,local_4,0);
  }
  return 0;
}


