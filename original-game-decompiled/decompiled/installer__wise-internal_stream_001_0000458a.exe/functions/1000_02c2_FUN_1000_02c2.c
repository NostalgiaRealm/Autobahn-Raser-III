
/* ==== FUN_1000_02c2 @ 1000:02c2 ==== 
 * signature: int __cdecl16far FUN_1000_02c2(char * param_1, int param_2)
 * body: 1000:02c2-1000:034a;1000:034c-1000:035c
 */

int __cdecl16far FUN_1000_02c2(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 local_8;
  
  local_8 = (int *)CONCAT22(DAT_1018_0348,DAT_1018_0346);
  if ((DAT_1018_0348 != 0 || DAT_1018_0346 != (int *)0x0) &&
     (param_2 != 0 || param_1 != (char *)0x0)) {
    uVar1 = FUN_1000_0f6e((char *)CONCAT22(param_2,param_1));
    while( true ) {
      uVar4 = (undefined2)((ulong)local_8 >> 0x10);
      piVar3 = (int *)local_8;
      if (piVar3[1] == 0 && *local_8 == 0) break;
      uVar2 = FUN_1000_0f6e((char *)CONCAT22(piVar3[1],(char *)*local_8));
      if (((uVar1 < uVar2) && (*(char *)((int)*(undefined4 *)local_8 + uVar1) == '=')) &&
         (uVar2 = FUN_1000_027e((char *)CONCAT22(piVar3[1],(char *)*local_8),
                                (char *)CONCAT22(param_2,param_1),uVar1), uVar2 == 0)) {
        return *local_8 + uVar1 + 1;
      }
      local_8 = (int *)CONCAT22(uVar4,piVar3 + 2);
    }
  }
  return 0;
}


