
/* ==== FUN_1000_0cce @ 1000:0cce ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0cce(int param_1, char * param_2, int * param_3, int * param_4, int param_5)
 * body: 1000:0cce-1000:0d52
 */

undefined2 __cdecl16near
FUN_1000_0cce(int param_1,char *param_2,int *param_3,int *param_4,int param_5)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_DS;
  char *local_8a;
  uint local_86;
  undefined1 local_84 [114];
  undefined2 uStackY_12;
  
  FUN_1000_0364();
  if (param_5 == 0) {
    local_8a = param_2;
    param_2 = (char *)FUN_1000_0848((char *)0x10a);
    if (param_2 == (char *)0x0) {
      *(undefined2 *)0x7e = 8;
      return 0xffff;
    }
  }
  else {
    local_8a = (char *)0x0;
  }
  uStackY_12 = 0xd24;
  uVar1 = FUN_1000_0988(param_3,param_4,&local_86,(uint *)&stack0xfffc,local_84,(char *)0x0,local_8a
                       );
  if (uVar1 == 0xffff) {
    return 0xffff;
  }
  uVar2 = FUN_1000_0be6(param_1,param_2,local_84,(uint)local_8a);
  FUN_1000_109a(local_86);
  return uVar2;
}


