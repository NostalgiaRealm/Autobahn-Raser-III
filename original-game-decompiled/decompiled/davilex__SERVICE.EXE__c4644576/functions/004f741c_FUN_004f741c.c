
/* ==== FUN_004f741c @ 004f741c ==== 
 * signature: undefined __register FUN_004f741c(int * param_1)
 * body: 004f741c-004f7473
 */

void FUN_004f741c(int *param_1)

{
  bool bVar1;
  LONG LVar2;
  int iVar3;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    TCanvas_set_Font(param_1[0x86]);
    LVar2 = FUN_0041cf78((int *)param_1[0x86],&DAT_004f747c);
    iVar3 = TForm_get_ClientHeight(param_1);
    param_1[0x88] = iVar3 / LVar2;
  }
  return;
}


