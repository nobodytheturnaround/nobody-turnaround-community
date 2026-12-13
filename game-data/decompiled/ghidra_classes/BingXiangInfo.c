// ==== BingXiangInfo$$ReducedEveryDay @ 1806e7890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BingXiangInfo__ReducedEveryDay(BingXiangInfo_o *__this,MethodInfo *method)

{
  BingXiangInfo_Fields *pBVar1;
  
  pBVar1 = &__this->fields;
  pBVar1->foodAmount = pBVar1->foodAmount + -1;
  if (pBVar1->foodAmount < 0) {
    (__this->fields).foodAmount = 0;
    return false;
  }
  return true;
}


