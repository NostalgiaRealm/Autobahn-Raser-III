
/* ==== FUN_0045ea08 @ 0045ea08 ==== 
 * signature: undefined __register FUN_0045ea08(undefined4 * param_1)
 * body: 0045ea08-0045ea1f
 */

/* WARNING: Removing unreachable block (ram,0x0045ea11) */

void FUN_0045ea08(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)cpuid_Version_info(1);
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *param_1 = *puVar1;
  param_1[1] = uVar4;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}


