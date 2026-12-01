
/* ==== FUN_0052af10 @ 0052af10 ==== 
 * signature: undefined __fastcall FUN_0052af10(undefined4 * param_1)
 * body: 0052af10-0052af91
 */

void __fastcall FUN_0052af10(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_005cb744;
  puVar1 = (undefined4 *)param_1[0xe];
  if (puVar1 != param_1 + 0xf) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[0xe] = 0;
    }
    *(undefined2 *)(param_1 + 0xd) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  puVar1 = (undefined4 *)param_1[0xc];
  if (puVar1 != param_1 + 0xd) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[0xc] = 0;
    }
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 != param_1 + 0xb) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_005a95cc(puVar1);
      param_1[10] = 0;
    }
    *(undefined2 *)(param_1 + 9) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[4] = &PTR_FUN_005cb798;
  param_1[2] = &PTR_FUN_005cb798;
  *param_1 = &PTR_FUN_005cb798;
  return;
}


