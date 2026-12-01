
/* ==== FUN_1008_42ec @ 1008:42ec ==== 
 * signature: int __cdecl16near FUN_1008_42ec(int param_1, int param_2)
 * body: 1008:42ec-1008:4302;1008:4304-1008:4316;1008:4318-1008:432e;1008:4330-1008:434f
 */

int __cdecl16near FUN_1008_42ec(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1008_4282(param_2);
  }
  else if (param_2 == 0) {
    FUN_1008_42d6(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x1030,0x62,param_2);
    UNLOCKSEGMENT(0x1030,0xffff,param_1,uVar2);
  }
  return iVar1;
}


