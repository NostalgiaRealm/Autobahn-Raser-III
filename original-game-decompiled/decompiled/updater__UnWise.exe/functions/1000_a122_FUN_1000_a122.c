
/* ==== FUN_1000_a122 @ 1000:a122 ==== 
 * signature: int __cdecl16near FUN_1000_a122(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:a122-1000:a1ed
 */

int __cdecl16near
FUN_1000_a122(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,
             undefined2 param_5)

{
  char *pcVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  undefined1 local_228 [512];
  undefined1 local_28 [32];
  int local_8;
  undefined2 local_4;
  
  _WSPRINTF();
  local_8 = GETPRIVATEPROFILESTRING
                      (0x11f0,DAT_1008_03ea,DAT_1008_03ec,param_5,param_3,param_4,0xbd20,0x1000,
                       local_28,unaff_SS,0xbd22);
  if ((*param_3 == '\x7f') && (local_8 == 1)) {
    LOADSTRING(0x11f0,param_5,param_3,param_4,param_2);
  }
  else {
    while( true ) {
      pcVar2 = FUN_1000_0ff2((char *)CONCAT22(param_4,param_3),'|');
      local_4 = (undefined2)((ulong)pcVar2 >> 0x10);
      pcVar1 = (char *)pcVar2;
      if (pcVar2 == (char *)0x0) break;
      LSTRCPY(0x11f0,pcVar1 + 1,local_4,local_228);
      LSTRCPY(0x11f0,0xbd2c,0x1000,pcVar1);
      LSTRCPY(0x11f0,local_228,unaff_SS,pcVar1 + 2);
    }
  }
  return local_8;
}


