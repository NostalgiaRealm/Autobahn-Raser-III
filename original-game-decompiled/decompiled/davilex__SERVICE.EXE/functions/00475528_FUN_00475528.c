
/* ==== FUN_00475528 @ 00475528 ==== 
 * signature: undefined1 __register FUN_00475528(byte * param_1, byte * param_2)
 * body: 00475528-00475597
 */

/* WARNING: Removing unreachable block (ram,0x0047554f) */

undefined1 FUN_00475528(byte *param_1,byte *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_d;
  
  local_d = 0;
  if (((*param_1 == *param_2) &&
      (uVar2 = FUN_00408f14((int *)(param_1 + 2),(int *)(param_2 + 2),(uint)*param_1 * 2),
      (char)uVar2 != '\0')) &&
     ((cVar1 = FUN_00475874((int)param_1,*(int *)(param_2 + 0x18)), cVar1 != '\0' ||
      (cVar1 = FUN_00475874((int)param_2,*(int *)(param_1 + 0x18)), cVar1 != '\0')))) {
    local_d = 1;
  }
  return local_d;
}


