
/* ==== FUN_004642dc @ 004642dc ==== 
 * signature: undefined __register FUN_004642dc(int * param_1)
 * body: 004642dc-00464345;0046434d-0046434f
 */

void FUN_004642dc(int *param_1)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  int *local_8;
  
  puStack_c = (undefined1 *)0x4642ee;
  local_8 = param_1;
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 == '\0') {
    *(undefined1 *)(local_8 + 0xc) = 0;
    puStack_c = (undefined1 *)0x464301;
    FUN_00413178(local_8);
    pcStack_10 = thunk_FUN_004038d4;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    puStack_c = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x40))();
    (**(code **)(*local_8 + 0x84))();
    *(undefined1 *)((int)local_8 + 0x31) = 1;
    *in_FS_OFFSET = uStack_14;
    puStack_c = (undefined1 *)0x46434d;
    pcStack_10 = (code *)0x46433e;
    FUN_00413234(local_8);
    *(undefined1 *)(local_8 + 0xc) = 1;
    return;
  }
  return;
}


