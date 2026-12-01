
/* ==== FUN_1000_0fcc @ 1000:0fcc ==== 
 * signature: char * __cdecl16near FUN_1000_0fcc(int param_1)
 * body: 1000:0fcc-1000:103c;1000:103e-1000:1056
 */

char * __cdecl16near FUN_1000_0fcc(int param_1)

{
  char *pcVar1;
  undefined2 unaff_DS;
  long lVar2;
  char *local_c;
  undefined2 local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_c = (char *)FUN_1000_0848((char *)0x130);
  if (param_1 == 0) {
    lVar2 = FUN_1000_106c();
    pcVar1 = (char *)(uint)((int)lVar2 == 0);
  }
  else {
    local_a = 0x138;
    local_8 = param_1;
    local_6 = 0;
    if ((local_c == (char *)0x0) ||
       ((pcVar1 = FUN_1000_0d54(0,local_c,(int *)&local_c,(int *)*(undefined2 *)0xa8),
        pcVar1 == (char *)0xffff && ((local_4 = 0xffff, *(int *)0x7e == 2 || (*(int *)0x7e == 0xd)))
        ))) {
      local_c = (char *)0x13b;
      pcVar1 = FUN_1000_0e8a(0,(char *)0x13b,(int *)&local_c,(int *)*(undefined2 *)0xa8);
    }
  }
  return pcVar1;
}


