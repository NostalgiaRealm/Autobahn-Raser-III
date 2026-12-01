
/* ==== FUN_0049e3c4 @ 0049e3c4 ==== 
 * signature: undefined FUN_0049e3c4(void)
 * body: 0049e3c4-0049e419;0049e44e-0049e44f
 */

/* WARNING: Instruction at (ram,0x0049e437) overlaps instruction at (ram,0x0049e434)
    */
/* WARNING: Removing unreachable block (ram,0x0049e3e6) */
/* WARNING: Removing unreachable block (ram,0x0049e3cf) */
/* WARNING: Removing unreachable block (ram,0x0049e3e1) */
/* WARNING: Removing unreachable block (ram,0x0049e44b) */
/* WARNING: Removing unreachable block (ram,0x0049e44e) */
/* WARNING: Removing unreachable block (ram,0x0049e437) */

uint FUN_0049e3c4(uint param_1,undefined2 param_2)

{
  undefined1 uVar1;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  uVar1 = in(param_2);
  *unaff_EDI = uVar1;
  out(*unaff_ESI,param_2);
  *(undefined4 *)(unaff_EBX + 0x235) = 1;
  return param_1 | 0x54;
}


