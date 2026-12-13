// ==== FrameWork.RankLabelModel$$get_needPhoneLevel @ 18027a9e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t FrameWork_RankLabelModel__get_needPhoneLevel
                  (FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._needPhoneLevel;
}


// ==== FrameWork.RankLabelModel$$get_needMoneyNum @ 18027ab60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FrameWork_RankLabelModel__get_needMoneyNum
                (FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._needMoneyNum;
}


// ==== FrameWork.RankLabelModel$$get_needComputer @ 18029c680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t FrameWork_RankLabelModel__get_needComputer
                  (FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._needComputer;
}


// ==== FrameWork.RankLabelModel$$get_food @ 1803ea4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_RankLabelModel__get_food(FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._food;
}


// ==== FrameWork.RankLabelModel$$set_needPhoneLevel @ 180443260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_needPhoneLevel
               (FrameWork_RankLabelModel_o *__this,uint8_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c335a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c71c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c335a = '\x01';
  }
  (__this->fields)._needPhoneLevel = value;
  if (value != 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangePhoneLevel(__this_00,-1,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$set_needComputer @ 180443320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_needComputer
               (FrameWork_RankLabelModel_o *__this,uint8_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3321 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c70c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3321 = '\x01';
  }
  (__this->fields)._needComputer = value;
  if (value != 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangeComputer(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$get_needClothesLvel @ 1804433e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t FrameWork_RankLabelModel__get_needClothesLvel
                  (FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._needClothesLvel;
}


// ==== FrameWork.RankLabelModel$$set_needClothesLvel @ 1804433f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_needClothesLvel
               (FrameWork_RankLabelModel_o *__this,uint8_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c3343 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c700 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c704 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3343 = '\x01';
  }
  (__this->fields)._needClothesLvel = value;
  if (value != 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangeClothesLevel(__this_00,-1,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$set_needMoneyNum @ 1804434b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_needMoneyNum
               (FrameWork_RankLabelModel_o *__this,float value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3367 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c714 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3367 = '\x01';
  }
  (__this->fields)._needMoneyNum = value;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_PlayerManager;
  if ((pFVar2 != (FrameWork_PlayerManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 != (AttitudeSystem_o *)0x0)) {
    AttitudeSystem__ChangeMoney(__this_00,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$set_stamina @ 180443580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_stamina
               (FrameWork_RankLabelModel_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c3353 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c724 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3353 = '\x01';
  }
  if (value != (__this->fields)._stamina) {
    (__this->fields)._stamina = value;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangeStamina(__this_00,-1,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$set_emotion @ 180443650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_emotion
               (FrameWork_RankLabelModel_o *__this,bool value,MethodInfo *method)

{
  if (value != (__this->fields)._emotion) {
    (__this->fields)._emotion = value;
  }
  return;
}


// ==== FrameWork.RankLabelModel$$get_clean @ 180443660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_RankLabelModel__get_clean(FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._clean;
}


// ==== FrameWork.RankLabelModel$$set_clean @ 180443670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_clean
               (FrameWork_RankLabelModel_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c335c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c335c = '\x01';
  }
  if ((__this->fields)._clean != value) {
    (__this->fields)._clean = value;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangeClean(__this_00,DAT_182366964,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$get_hygine @ 180443730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_RankLabelModel__get_hygine(FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._hygine;
}


// ==== FrameWork.RankLabelModel$$set_hygine @ 180443740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_hygine
               (FrameWork_RankLabelModel_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c3337 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3337 = '\x01';
  }
  if ((__this->fields)._hygine != value) {
    (__this->fields)._hygine = value;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangeHygine(__this_00,DAT_182366964,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$set_food @ 180443800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_food
               (FrameWork_RankLabelModel_o *__this,bool value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  
  if (DAT_1826c3311 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3311 = '\x01';
  }
  if ((__this->fields)._food != value) {
    (__this->fields)._food = value;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    AttitudeSystem__ChangeFood(__this_00,DAT_182366964,(MethodInfo *)0x0);
  }
  return;
}


// ==== FrameWork.RankLabelModel$$set_MaxworkDifficultLevel @ 1804438d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_MaxworkDifficultLevel
               (FrameWork_RankLabelModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._maxworkDifficultLevel = value;
  return;
}


// ==== FrameWork.RankLabelModel$$get_MajorWorkDifficultLevel @ 1804438e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_RankLabelModel__get_MajorWorkDifficultLevel
                  (FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  return (__this->fields)._majorworkdifficultLevel;
}


// ==== FrameWork.RankLabelModel$$set_MajorWorkDifficultLevel @ 1804438f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel__set_MajorWorkDifficultLevel
               (FrameWork_RankLabelModel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._majorworkdifficultLevel = value;
  return;
}


// ==== FrameWork.RankLabelModel$$.ctor @ 180443900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_RankLabelModel___ctor(FrameWork_RankLabelModel_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_EvaluationNodesOfEachLayer_array *pFVar3;
  System_Collections_Generic_Dictionary_int__float__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c330a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c6e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c330a = '\x01';
  }
  (__this->fields).ExpValue = 100;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).workByTwoDifficultList = pSVar2;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).NpcReachEightyList = pSVar2;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields).alreadyCompleteWorkidList = pSVar2;
  pFVar3 = (FrameWork_EvaluationNodesOfEachLayer_array *)
           FUN_18010dcc0(FrameWork_EvaluationNodesOfEachLayer___TypeInfo,7);
  (__this->fields).EvaluationLayerData = pFVar3;
  pSVar4 = (System_Collections_Generic_Dictionary_int__float__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_float>_TypeInfo);
  if (pSVar4 == (System_Collections_Generic_Dictionary_int__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_float>__ctor__ + 0x18)
             + 0xc0);
  (*(code *)*puVar1)(pSVar4,0,0,puVar1);
  (__this->fields).targetDic = pSVar4;
  return;
}


