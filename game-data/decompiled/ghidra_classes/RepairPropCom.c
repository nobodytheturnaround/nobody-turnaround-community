// ==== RepairPropCom$$Init @ 18056d4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairPropCom__Init(RepairPropCom_o *__this,MethodInfo *method)

{
  uint uVar1;
  RepairGameManager_o *pRVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_MeshRenderer_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eae4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e2 = '\x01';
  }
  (__this->fields).isUpdate = false;
  (__this->fields).progress = 0.0;
  pRVar2 = RepairGameManager_TypeInfo->static_fields->SP;
  if ((pRVar2 != (RepairGameManager_o *)0x0) &&
     (pSVar3 = (pRVar2->fields).fiexdProgressSpeeds, pSVar3 != (System_Single_array *)0x0)) {
    uVar1 = (__this->fields).State;
    if ((uint)pSVar3->max_length <= uVar1) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    (__this->fields).speed = pSVar3->m_Items[(int)uVar1];
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(__this);
    if (lVar5 != 0) {
      pUVar6 = (UnityEngine_MeshRenderer_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
      (__this->fields).m_mesh = pUVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairPropCom$$FixedUpdate @ 18056d5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairPropCom__FixedUpdate(RepairPropCom_o *__this,MethodInfo *method)

{
  RepairGameManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38ef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3ead8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eadc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ef = '\x01';
  }
  pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 == (RepairGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pRVar1->fields)._IsEnable == false) || ((__this->fields).isUpdate == false)) {
    return;
  }
  RepairPropCom__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RepairPropCom$$Loading @ 18056d660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairPropCom__Loading(RepairPropCom_o *__this,MethodInfo *method)

{
  RepairGameManager_o *pRVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *ordet;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  RZRepairUIPanel_o *pRVar5;
  float speed;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c38ee == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ee = '\x01';
  }
  speed = (__this->fields).speed + (__this->fields).progress;
  (__this->fields).progress = speed;
  pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
  if ((__this->fields).State < 2) {
    if (pRVar1 == (RepairGameManager_o *)0x0) goto LAB_18056d93a;
    pRVar5 = (pRVar1->fields).UIPanel;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18056d93a;
    if ((STR______2703c10 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______2703c10,(((pars->obj).klass)->_1).element_class), lVar2 == 0)
       ) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR______2703c10;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  else {
    if (pRVar1 == (RepairGameManager_o *)0x0) goto LAB_18056d93a;
    pRVar5 = (pRVar1->fields).UIPanel;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_18056d93a;
    if ((STR______27035b8 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______27035b8,(((pars->obj).klass)->_1).element_class), lVar2 == 0)
       ) {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar4 = STR______27035b8;
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
  }
  pars->m_Items[0] = pIVar4;
  if ((__this_00 != (LanguageTools_o *)0x0) &&
     (ordet = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     pRVar5 != (RZRepairUIPanel_o *)0x0)) {
    RZRepairUIPanel__Progress(pRVar5,speed,ordet,(MethodInfo *)0x0);
    if ((__this->fields).progress <= DAT_1823666f8) {
      return;
    }
    if (DAT_1826c38e6 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaf0 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaf4 + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c38e6 = '\x01';
    }
    (__this->fields).isUpdate = false;
    pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
    if ((pRVar1 != (RepairGameManager_o *)0x0) &&
       (pRVar5 = (pRVar1->fields).UIPanel, pRVar5 != (RZRepairUIPanel_o *)0x0)) {
      RZRepairUIPanel__ProgressDelayDisappear(pRVar5,(MethodInfo *)0x0);
      pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
      if (pRVar1 != (RepairGameManager_o *)0x0) {
        RepairGameManager__RepairActiveEnd(pRVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18056d93a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairPropCom$$Over @ 18056d960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairPropCom__Over(RepairPropCom_o *__this,MethodInfo *method)

{
  RepairGameManager_o *pRVar1;
  RZRepairUIPanel_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e6 = '\x01';
  }
  (__this->fields).isUpdate = false;
  pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
  if ((pRVar1 != (RepairGameManager_o *)0x0) &&
     (__this_00 = (pRVar1->fields).UIPanel, __this_00 != (RZRepairUIPanel_o *)0x0)) {
    RZRepairUIPanel__ProgressDelayDisappear(__this_00,(MethodInfo *)0x0);
    pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
    if (pRVar1 != (RepairGameManager_o *)0x0) {
      RepairGameManager__RepairActiveEnd(pRVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairPropCom$$Show @ 18056da20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairPropCom__Show(RepairPropCom_o *__this,bool isShow,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = DAT_1823666f8 <= (__this->fields).progress;
  (__this->fields).isUpdate = isShow;
  if (bVar1) {
    (__this->fields).isUpdate = false;
  }
  else if ((!isShow) && (1 < (__this->fields).State)) {
    (__this->fields).progress = 0.0;
    return;
  }
  return;
}


