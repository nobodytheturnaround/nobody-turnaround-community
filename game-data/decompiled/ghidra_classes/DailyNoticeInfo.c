// ==== DailyNoticeInfo$$Clear @ 180621330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DailyNoticeInfo__Clear(DailyNoticeInfo_o *__this,int32_t creditLevel,MethodInfo *method)

{
  (__this->fields).LastCreditLevel = creditLevel;
  (__this->fields).AllOrderCount = 0;
  (__this->fields).AllOrderMoney = 0;
  (__this->fields).AllFansCount = 0;
  (__this->fields).AllEmployeeMoney = 0;
  (__this->fields).AllGoodScoreCount = 0;
  (__this->fields).AllNotHandleOrderCount = 0;
  return;
}


// ==== DailyNoticeInfo$$.ctor @ 180621350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DailyNoticeInfo___ctor(DailyNoticeInfo_o *__this,MethodInfo *method)

{
  (__this->fields).LastCreditLevel = 1;
  return;
}


