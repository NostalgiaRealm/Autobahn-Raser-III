
/* ==== FUN_005468e3 @ 005468e3 ==== 
 * signature: undefined __thiscall FUN_005468e3(void * this, char * param_1)
 * body: 005468e3-00546925
 */

void __thiscall FUN_005468e3(void *this,char *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_0053b3d0(param_1);
  if (pcVar1 != (char *)0x0) {
    if (*(LPVOID *)((int)this + 0x38) != (LPVOID)0x0) {
      FUN_005a95cc(*(LPVOID *)((int)this + 0x38));
      *(undefined4 *)((int)this + 0x38) = 0;
    }
    *(char **)((int)this + 0x38) = pcVar1;
  }
  return;
}


