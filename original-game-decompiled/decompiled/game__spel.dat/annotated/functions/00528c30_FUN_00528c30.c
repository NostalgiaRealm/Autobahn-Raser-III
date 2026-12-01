
/* ==== FUN_00528c30 @ 00528c30 ==== 
 * signature: undefined __thiscall FUN_00528c30(void * this, char * param_1)
 * body: 00528c30-00528c5a
 */

void __thiscall FUN_00528c30(void *this,char *param_1)

{
  char *pcVar1;
  
  if (*(LPVOID *)this != (LPVOID)0x0) {
    FUN_005a95cc(*(LPVOID *)this);
    *(undefined4 *)this = 0;
  }
  pcVar1 = FUN_0053b3d0(param_1);
  *(char **)this = pcVar1;
  return;
}


