
/* ==== FUN_1000_9ec8 @ 1000:9ec8 ==== 
 * signature: int __cdecl16near FUN_1000_9ec8(uint param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:9ec8-1000:9fa3
 */

int __cdecl16near
FUN_1000_9ec8(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1008_03d0 == 0) {
    iVar3 = 0;
    local_4 = _LCREAT(unaff_CS,0,param_3);
    if (local_4 != -1) {
      lVar4 = (ulong)param_1 << 0x10;
      iVar1 = _LOPEN();
      if (iVar1 != -1) {
        local_8 = 1;
        FUN_1000_13c4(iVar1,(undefined2 *)CONCAT22(unaff_SS,&local_c),
                      (undefined2 *)CONCAT22(unaff_SS,&local_a));
        local_6 = iVar1;
        while (iVar3 = iVar1, iVar2 = _LREAD(0x11f0,0x4000,DAT_1008_0720,DAT_1008_0722), iVar2 != 0)
        {
          iVar3 = _LWRITE(0x11f0,iVar2,DAT_1008_0720,DAT_1008_0722);
          if (iVar3 != iVar2) {
            local_8 = 0;
          }
        }
        lVar4 = CONCAT22(iVar3,iVar1);
        _LCLOSE();
        iVar3 = local_8;
      }
      if (iVar3 != 0) {
        FUN_1000_1414();
      }
      _LCLOSE(0x11f0,local_4,lVar4,param_2,param_4);
    }
  }
  else {
    iVar3 = FUN_1000_b4a8();
  }
  return iVar3;
}


