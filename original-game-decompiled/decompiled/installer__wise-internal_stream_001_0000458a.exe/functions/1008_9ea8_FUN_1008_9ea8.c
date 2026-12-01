
/* ==== FUN_1008_9ea8 @ 1008:9ea8 ==== 
 * signature: undefined __cdecl16far FUN_1008_9ea8(int param_1, int param_2)
 * body: 1008:9ea8-1008:9eda
 */

void __cdecl16far FUN_1008_9ea8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)*(undefined4 *)(DAT_1018_11d4 * 4 + 0xa5c);
  for (iVar2 = 0; iVar2 < cVar1; iVar2 = iVar2 + 1) {
    FUN_1008_9edc(param_1,param_2,iVar2);
  }
  return;
}


