
/* ==== FUN_00473a7c @ 00473a7c ==== 
 * signature: undefined __register FUN_00473a7c(int * param_1)
 * body: 00473a7c-00473ad3
 */

void FUN_00473a7c(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int *local_c;
  
  bVar1 = FUN_004737cc((int)param_1);
  if (bVar1) {
    FUN_00473610(param_1);
  }
  else {
    local_c = param_1;
    if (*(char *)((int)param_1 + 0x11) != '\0') {
      while (uVar2 = FUN_004736c8((int)local_c), (char)uVar2 != '\0') {
        *(undefined1 *)((int)local_c + 0x11) = 0;
        local_c = (int *)local_c[3];
      }
      (**(code **)(*local_c + 4))();
    }
  }
  return;
}


