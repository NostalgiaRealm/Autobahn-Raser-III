
/* ==== FUN_1000_9fa4 @ 1000:9fa4 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9fa4(undefined2 param_1, undefined2 param_2)
 * body: 1000:9fa4-1000:a046
 */

undefined2 __cdecl16near FUN_1000_9fa4(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int *local_4;
  
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  FUN_1000_9cba(local_10a,unaff_SS,0);
  uVar1 = 0;
  if (DAT_1008_03d0 != 0) {
    local_4 = (int *)_LOPEN(0x11f0,0,param_1);
    if (-1 < (int)local_4) {
      piVar4 = &local_6;
      piVar3 = (int *)0x2;
      piVar2 = (int *)0x11f0;
      _LREAD(0x11f0,2,piVar4,unaff_SS);
      if (local_6 == 0x5a4d) {
        _LLSEEK(0x11f0,0,0x3c,0);
        piVar4 = local_4;
        _LREAD(0x11f0,4,&local_a,unaff_SS);
        piVar3 = local_4;
        _LLSEEK(0x11f0,0,local_a,local_8);
        piVar2 = local_4;
        _LREAD(0x11f0,2,&local_6,unaff_SS);
        if (local_6 == 0x4550) {
          uVar1 = 1;
        }
      }
      _LCLOSE(0x11f0,local_4,piVar2,piVar3,piVar4);
    }
  }
  return uVar1;
}


