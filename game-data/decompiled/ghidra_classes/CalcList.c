// ==== SmallGame.CalcList$$.ctor @ 180012f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_CalcList___ctor
               (SmallGame_CalcList_o *__this,System_String_o *name,int32_t _sum,int32_t _sub,
               float _price,float _cost,MethodInfo *method)

{
  *(float *)&(__this->fields).field_0x24 = _price;
  (__this->fields).goodsCost = (float)_sum;
  *(System_String_o **)&(__this->fields).goodsLibrary = name;
  (__this->fields).cumulativeSales = (float)_sub;
  (__this->fields).goodsProfit = (float)(_sum - _sub);
  *(float *)&__this[1].fields.goodSid = _cost;
  *(float *)((longlong)&__this[1].fields.goodSid + 4) = (float)_sub * _price;
  __this[1].fields.goodsBuy = (int32_t)((_price - _cost) * (float)_sub);
  return;
}


// ==== SmallGame.CalcList$$ToString @ 180012fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SmallGame_CalcList__ToString(SmallGame_CalcList_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = (System_String_o *)FUN_18048be30(&(__this->fields).goodsLibrary);
  return pSVar1;
}


