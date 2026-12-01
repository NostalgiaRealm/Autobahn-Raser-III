
/* ==== FUN_004df864 @ 004df864 ==== 
 * signature: undefined __register FUN_004df864(int * param_1)
 * body: 004df864-004df8bb
 */

void FUN_004df864(int *param_1)

{
  bool bVar1;
  LONG LVar2;
  int iVar3;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    TCanvas_set_Font(param_1[0x84]);
    LVar2 = FUN_0041c900((int *)param_1[0x84],&DAT_004df8c4);
    iVar3 = TForm_get_ClientHeight(param_1);
    param_1[0x86] = iVar3 / LVar2;
  }
  return;
}


