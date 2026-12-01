
/* ==== FUN_005066e0 @ 005066e0 ==== 
 * signature: int __fastcall FUN_005066e0(void * param_1)
 * body: 005066e0-00506779
 */

int __fastcall FUN_005066e0(void *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(int *)((int)param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8) >> 2;
  }
  pvVar2 = operator_new(uVar1);
  iVar3 = 0;
  for (uVar1 = 0;
      (*(int *)((int)param_1 + 8) != 0 &&
      (uVar1 < (uint)(*(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8) >> 2)));
      uVar1 = uVar1 + 1) {
    *(undefined1 *)(uVar1 + (int)pvVar2) = 0;
  }
  FUN_00506600(param_1,(int)pvVar2,0);
  if (*(int *)((int)param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(int *)((int)param_1 + 0xc) - *(int *)((int)param_1 + 8) >> 2;
  }
  while (uVar1 = uVar1 - 1, 0 < (int)uVar1) {
    if (*(char *)(uVar1 + (int)pvVar2) == '\0') {
      FUN_004fb3c0();
      FUN_00505510(param_1,uVar1);
      iVar3 = iVar3 + 1;
    }
  }
  FUN_00599079(pvVar2);
  return iVar3;
}


