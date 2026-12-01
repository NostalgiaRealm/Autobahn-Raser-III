
/* ==== FUN_004bc61c @ 004bc61c ==== 
 * signature: uint __register FUN_004bc61c(uint param_1)
 * body: 004bc61c-004bc644
 */

uint FUN_004bc61c(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffff;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}


