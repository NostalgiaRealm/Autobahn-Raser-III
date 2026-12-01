
/* ==== FUN_0047c91c @ 0047c91c ==== 
 * signature: undefined1 __register FUN_0047c91c(byte * param_1, byte * param_2)
 * body: 0047c91c-0047c98b
 */

/* WARNING: Removing unreachable block (ram,0x0047c943) */

undefined1 FUN_0047c91c(byte *param_1,byte *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined1 local_d;
  
  local_d = 0;
  if (((*param_1 == *param_2) &&
      (uVar2 = FUN_004092d4((int *)(param_1 + 2),(int *)(param_2 + 2),(uint)*param_1 * 2),
      (char)uVar2 != '\0')) &&
     ((cVar1 = FUN_0047ccd4((int)param_1,*(int *)(param_2 + 0x18),extraout_ECX), cVar1 != '\0' ||
      (cVar1 = FUN_0047ccd4((int)param_2,*(int *)(param_1 + 0x18),extraout_ECX_00), cVar1 != '\0')))
     ) {
    local_d = 1;
  }
  return local_d;
}


