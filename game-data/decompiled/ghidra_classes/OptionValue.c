// ==== OptionValue$$.cctor @ 1806318d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OptionValue___cctor(MethodInfo *method)

{
  OptionValue_StaticFields *pOVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e7a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e7a = '\x01';
  }
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->GreeEmotionRange).fields.x = 75.0;
  (pOVar1->GreeEmotionRange).fields.y = 101.0;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->WhiteEmotionRange).fields.x = 50.0;
  (pOVar1->WhiteEmotionRange).fields.y = 75.0;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->YelloEmotionRange).fields.x = 25.0;
  (pOVar1->YelloEmotionRange).fields.y = 50.0;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->RedEmotionRange).fields.x = 0.0;
  (pOVar1->RedEmotionRange).fields.y = 25.0;
  OptionValue_TypeInfo->static_fields->GreeAttitudeChangeValue = 2;
  OptionValue_TypeInfo->static_fields->YelloAttitudeChangeValue = -3;
  OptionValue_TypeInfo->static_fields->RedAttitudeChangeValue = -6;
  OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue = 0x1e;
  OptionValue_TypeInfo->static_fields->EmoDecline = 0.5;
  OptionValue_TypeInfo->static_fields->NightJudgeEmotionMinId = 0x130;
  OptionValue_TypeInfo->static_fields->NightJudgeEmotionMaxId = 0x13b;
  OptionValue_TypeInfo->static_fields->GamePerMinuteByRealSecond = 3;
  OptionValue_TypeInfo->static_fields->NegaProbaily = 10;
  OptionValue_TypeInfo->static_fields->PositiveProbaily = 5;
  OptionValue_TypeInfo->static_fields->TeShu1015Probaily = 5;
  OptionValue_TypeInfo->static_fields->WorkOverTimeProbaily = 0x14;
  OptionValue_TypeInfo->static_fields->WorkAddFriendProbaily = 0x14;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->normalEmotionRange).fields.x = -20.0;
  (pOVar1->normalEmotionRange).fields.y = -10.0;
  OptionValue_TypeInfo->static_fields->AutoRewardFactor = 1.0;
  OptionValue_TypeInfo->static_fields->BestSellRatio = 9;
  OptionValue_TypeInfo->static_fields->UnSellRatio = 9;
  OptionValue_TypeInfo->static_fields->OrderExp = 10;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->EmployeeGreedRange).fields.x = 50.0;
  (pOVar1->EmployeeGreedRange).fields.y = 101.0;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->EmployeeYellowRange).fields.x = 20.0;
  (pOVar1->EmployeeYellowRange).fields.y = 50.0;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->EmployeeRedRange).fields.x = 0.0;
  (pOVar1->EmployeeRedRange).fields.y = 20.0;
  uVar4 = DAT_182366604;
  uVar3 = DAT_1823665f8;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->staminRange1).fields.x = (float)DAT_1823665f8;
  (pOVar1->staminRange1).fields.y = (float)uVar4;
  (pOVar1->staminRange1).fields.z = 0.0;
  uVar4 = DAT_182366598;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->staminRange2).fields.x = (float)DAT_182366598;
  (pOVar1->staminRange2).fields.y = (float)uVar3;
  (pOVar1->staminRange2).fields.z = 0.0;
  uVar3 = DAT_1823663e8;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->staminRange3).fields.x = (float)DAT_1823663e8;
  (pOVar1->staminRange3).fields.y = (float)uVar4;
  (pOVar1->staminRange3).fields.z = 0.0;
  uVar2 = DAT_182366168;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->staminRange4).fields.x = (float)DAT_182366168;
  (pOVar1->staminRange4).fields.y = (float)uVar3;
  (pOVar1->staminRange4).fields.z = 0.0;
  pOVar1 = OptionValue_TypeInfo->static_fields;
  (pOVar1->staminRange5).fields.x = (float)(int)((ulonglong)uVar2 << 0x20);
  (pOVar1->staminRange5).fields.y = (float)(int)(((ulonglong)uVar2 << 0x20) >> 0x20);
  (pOVar1->staminRange5).fields.z = 0.0;
  OptionValue_TypeInfo->static_fields->sickCureTime = 6;
  OptionValue_TypeInfo->static_fields->cureParam = 0.1;
  OptionValue_TypeInfo->static_fields->sickDefaultTime = 0x18;
  OptionValue_TypeInfo->static_fields->agaSpeedParam = 0.04;
  OptionValue_TypeInfo->static_fields->baseStamina = 6;
  OptionValue_TypeInfo->static_fields->agiStaFactor = 2.0;
  OptionValue_TypeInfo->static_fields->recoveryTime = 4;
  OptionValue_TypeInfo->static_fields->intelliMasterFactor = 0.1;
  OptionValue_TypeInfo->static_fields->mentalEmoFactor = 0.3;
  OptionValue_TypeInfo->static_fields->mentalFeelFactor = 0.5;
  OptionValue_TypeInfo->static_fields->FreeuleAngleParam = 0.0;
  OptionValue_TypeInfo->static_fields->FreeuleImpluseParam = 0.0;
  OptionValue_TypeInfo->static_fields->removePiBeiTime = 2;
  OptionValue_TypeInfo->static_fields->removeZhongDuPiBeiTime = 3;
  OptionValue_TypeInfo->static_fields->removeJiDuPiBeiTime = 6;
  OptionValue_TypeInfo->static_fields->removeFanKunTime = 3;
  OptionValue_TypeInfo->static_fields->removeWantSleepTime = 4;
  OptionValue_TypeInfo->static_fields->removeWantVacationTime = 4;
  OptionValue_TypeInfo->static_fields->FriendMoney = 100;
  OptionValue_TypeInfo->static_fields->MoneyDiscount = 2000;
  OptionValue_TypeInfo->static_fields->MaxDiscount = 0.15;
  OptionValue_TypeInfo->static_fields->VentilateRate = 2;
  OptionValue_TypeInfo->static_fields->InsectRate = 2;
  OptionValue_TypeInfo->static_fields->ThermostatRate = 2;
  OptionValue_TypeInfo->static_fields->DiscardFactor = 0.5;
  OptionValue_TypeInfo->static_fields->MinDiscard = 0.3;
  OptionValue_TypeInfo->static_fields->MaxDiscard = 0.7;
  OptionValue_TypeInfo->static_fields->baseFans = 1;
  OptionValue_TypeInfo->static_fields->wisdomFactor = 0.5;
  OptionValue_TypeInfo->static_fields->maxFansHour = 0x78;
  OptionValue_TypeInfo->static_fields->threshold_1st = 1000;
  OptionValue_TypeInfo->static_fields->factor_1st = 0.003;
  OptionValue_TypeInfo->static_fields->threshold_2nd = 10000;
  OptionValue_TypeInfo->static_fields->factor_2nd = 0.006;
  OptionValue_TypeInfo->static_fields->factor_3rd = 0.0003;
  OptionValue_TypeInfo->static_fields->story4Expvalue = 3;
  OptionValue_TypeInfo->static_fields->story5Expvalue = 5;
  OptionValue_TypeInfo->static_fields->AddEmotion = 5;
  OptionValue_TypeInfo->static_fields->rendHouse1Price = 600;
  OptionValue_TypeInfo->static_fields->rendHouse2Price = 0x4b0;
  OptionValue_TypeInfo->static_fields->rendHouse3Price = 0xce4;
  return;
}


