
/* ==== FUN_00438ea4 @ 00438ea4 ==== 
 * signature: undefined __register FUN_00438ea4(int param_1)
 * body: 00438ea4-00438eea
 */

void FUN_00438ea4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1;
  if (param_1 != *(int *)(*(int *)(param_1 + 0x1c) + 0x60)) {
    iVar2 = *(int *)(param_1 + 0x14);
  }
  if (*(char *)(iVar2 + 0x10) != '\x01') {
    if (*(char *)(iVar2 + 0x10) == '\x02') {
      FUN_00438f34(param_1,'\x02');
    }
    else {
      piVar1 = FUN_0040c920((int *)&DAT_0040833c,'\x01',(undefined4 *)0x0);
      FUN_0040390c(piVar1);
    }
    return;
  }
  FUN_00438f34(param_1,'\x01');
  return;
}


