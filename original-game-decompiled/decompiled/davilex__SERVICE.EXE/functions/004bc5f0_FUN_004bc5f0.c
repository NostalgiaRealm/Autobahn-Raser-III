
/* ==== FUN_004bc5f0 @ 004bc5f0 ==== 
 * signature: uint __register FUN_004bc5f0(uint param_1)
 * body: 004bc5f0-004bc61b
 */

uint FUN_004bc5f0(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 0x10;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}


