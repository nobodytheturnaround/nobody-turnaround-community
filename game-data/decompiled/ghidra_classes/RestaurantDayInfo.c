// ==== RestaurantDayInfo$$.ctor @ 180576510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantDayInfo___ctor
               (RestaurantDayInfo_o *__this,int32_t orderNum,int32_t sell,int32_t buy,
               int32_t employeSalary,int32_t processCost,int32_t bonus,MethodInfo *method)

{
  (__this->fields).totalSalary = employeSalary;
  (__this->fields).processCost = processCost;
  (__this->fields).bonus = bonus;
  (__this->fields).orderNum = orderNum;
  (__this->fields).buy = buy;
  (__this->fields).sell = sell;
  return;
}


// ==== RestaurantDayInfo$$get_Profit @ 180576540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RestaurantDayInfo__get_Profit(RestaurantDayInfo_o *__this,MethodInfo *method)

{
  return (((__this->fields).sell - (__this->fields).processCost) - (__this->fields).totalSalary) -
         (__this->fields).buy;
}


// ==== RestaurantDayInfo$$Reset @ 180576550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantDayInfo__Reset(RestaurantDayInfo_o *__this,MethodInfo *method)

{
  (__this->fields).orderNum = 0;
  (__this->fields).sell = 0;
  (__this->fields).buy = 0;
  (__this->fields).totalSalary = 0;
  (__this->fields).processCost = 0;
  (__this->fields).bonus = 0;
  return;
}


