// ==== RestaurantWorker$$.ctor @ 180927970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWorker___ctor
               (RestaurantWorker_o *__this,RecruitEmployeInfo_o *employeInfo,MethodInfo *method)

{
  if (employeInfo != (RecruitEmployeInfo_o *)0x0) {
    (__this->fields).employeInfo = employeInfo;
    (__this->fields).employeId = (employeInfo->fields).employeId;
  }
  return;
}


