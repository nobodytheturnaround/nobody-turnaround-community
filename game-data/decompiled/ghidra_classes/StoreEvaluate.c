// ==== StoreEvaluate$$Init @ 180472530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreEvaluate__Init(StoreEvaluate_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33b1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47bc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47bc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33b1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).onLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
  return;
}


// ==== StoreEvaluate$$ShowPanel @ 1804725d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StoreEvaluate__ShowPanel(StoreEvaluate_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_UI_Text_o *pUVar3;
  OnLineShopSystem_o *pOVar4;
  OnLineShopModel_o *pOVar5;
  XCharts_BarChart_o *pXVar6;
  System_Collections_Generic_List_XAxis__o *pSVar7;
  XCharts_XAxis_o *pXVar8;
  System_Collections_Generic_List_string__o *pSVar9;
  code *pcVar10;
  longlong lVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  int32_t local_res18 [2];
  
  if (DAT_1826c3419 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47bc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47bcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3419 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar10 == (code *)0x0) {
      uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar15,0);
    }
    DAT_1826cda70 = pcVar10;
  }
  lVar11 = (*DAT_1826cda70)(__this);
  if (lVar11 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(lVar11,1);
    pUVar3 = (__this->fields).xinyuText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 != (System_Object_array *)0x0) {
      if ((STR______27229e8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR______27229e8,(((pSVar13->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar13->m_Items[0] = STR______27229e8;
      if (pLVar12 != (LanguageTools_o *)0x0) {
        pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        pOVar4 = (__this->fields).onLineShopSystem;
        if ((pOVar4 != (OnLineShopSystem_o *)0x0) &&
           (pOVar5 = (pOVar4->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0)) {
          local_res18[0] = OnLineShopModel__get_CreditLevel(pOVar5,(MethodInfo *)0x0);
          uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar15 = System_String__Concat(pSVar14,STR___2705e58,uVar15,0);
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar15);
            pUVar3 = (__this->fields).serviceText;
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 != (System_Object_array *)0x0) {
              if ((STR______27229f8 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(STR______27229f8,(((pSVar13->obj).klass)->_1).element_class
                                        ), lVar11 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar13->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar13->m_Items[0] = STR______27229f8;
              if (pLVar12 != (LanguageTools_o *)0x0) {
                pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                pOVar4 = (__this->fields).onLineShopSystem;
                if ((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                   (pOVar5 = (pOVar4->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0)) {
                  local_res18[0] = OnLineShopModel__get_ServerLevel(pOVar5,(MethodInfo *)0x0);
                  uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
                  uVar15 = System_String__Concat(pSVar14,STR___2705e58,uVar15,0);
                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,uVar15,(pUVar3->klass->vtable)._75_set_text.method);
                    pXVar6 = (__this->fields).xinyulineChart;
                    if (pXVar6 != (XCharts_BarChart_o *)0x0) {
                      (*(pXVar6->klass->vtable)._99_ClearData.methodPtr)
                                (pXVar6,(pXVar6->klass->vtable)._99_ClearData.method);
                      pXVar6 = (__this->fields).xinyulineChart;
                      pOVar4 = (__this->fields).onLineShopSystem;
                      if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                          (pOVar5 = (pOVar4->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0)) &&
                         (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                        (*(pXVar6->klass->vtable)._106_AddData.methodPtr)
                                  (pXVar6,0,(double)(pOVar5->fields).goodEvaluationCount,0,
                                   (pXVar6->klass->vtable)._106_AddData.method);
                        pXVar6 = (__this->fields).xinyulineChart;
                        pOVar4 = (__this->fields).onLineShopSystem;
                        if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                            (pOVar5 = (pOVar4->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0))
                           && (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                          (*(pXVar6->klass->vtable)._106_AddData.methodPtr)
                                    (pXVar6,0,(double)(pOVar5->fields).midEvaluationCount,0,
                                     (pXVar6->klass->vtable)._106_AddData.method);
                          pXVar6 = (__this->fields).xinyulineChart;
                          pOVar4 = (__this->fields).onLineShopSystem;
                          if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                              (pOVar5 = (pOVar4->fields)._model, pOVar5 != (OnLineShopModel_o *)0x0)
                              ) && (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                            (*(pXVar6->klass->vtable)._106_AddData.methodPtr)
                                      (pXVar6,0,(double)(pOVar5->fields).badEvaluationCount,0,
                                       (pXVar6->klass->vtable)._106_AddData.method);
                            pXVar6 = (__this->fields).xinyulineChart;
                            if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                               (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                               pSVar7 != (System_Collections_Generic_List_XAxis__o *)0x0)) {
                              if ((pSVar7->fields)._size == 0) {
LAB_1804732a3:
                    /* WARNING: Subroutine does not return */
                                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                              }
                              pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                              if ((pXVar8 != (XCharts_XAxis_o *)0x0) &&
                                 (pSVar9 = (pXVar8->fields).super.m_Data,
                                 pSVar9 != (System_Collections_Generic_List_string__o *)0x0)) {
                                iVar2 = (pSVar9->fields)._size;
                                if (0 < iVar2) {
                                  System_Array__Clear((pSVar9->fields)._items,0,iVar2,0);
                                  (pSVar9->fields)._size = 0;
                                }
                                piVar1 = &(pSVar9->fields)._version;
                                *piVar1 = *piVar1 + 1;
                                pXVar6 = (__this->fields).xinyulineChart;
                                if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                   (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                   pSVar7 != (System_Collections_Generic_List_XAxis__o *)0x0)) {
                                  if ((pSVar7->fields)._size == 0) goto LAB_1804732a3;
                                  pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                  if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                    pSVar9 = (pXVar8->fields).super.m_Data;
                                    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar13 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    if (pSVar13 != (System_Object_array *)0x0) {
                                      if ((STR____2722bc8 != (Il2CppObject *)0x0) &&
                                         (lVar11 = FUN_18011e180(STR____2722bc8,
                                                                 (((pSVar13->obj).klass)->_1).
                                                                 element_class), lVar11 == 0)) {
                                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar15,0);
                                      }
                                      if ((int)pSVar13->max_length == 0) {
                                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar15,0);
                                      }
                                      pSVar13->m_Items[0] = STR____2722bc8;
                                      if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                         (pSVar14 = LanguageTools__GetLanguage
                                                              (pLVar12,pSVar13,(MethodInfo *)0x0),
                                         pSVar9 != (System_Collections_Generic_List_string__o *)0x0)
                                         ) {
                                        System_Collections_Generic_List<lossItemInfo>__Add
                                                  (pSVar9,pSVar14);
                                        pXVar6 = (__this->fields).xinyulineChart;
                                        if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                           (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                           pSVar7 != (System_Collections_Generic_List_XAxis__o *)0x0
                                           )) {
                                          if ((pSVar7->fields)._size == 0) goto LAB_1804732a3;
                                          pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                          if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                            pSVar9 = (pXVar8->fields).super.m_Data;
                                            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar13 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar13 != (System_Object_array *)0x0) {
                                              if ((STR____2722428 != (Il2CppObject *)0x0) &&
                                                 (lVar11 = FUN_18011e180(STR____2722428,
                                                                         (((pSVar13->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar11 == 0)) {
                                                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar15,0);
                                              }
                                              if ((int)pSVar13->max_length == 0) {
                                                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar15,0);
                                              }
                                              pSVar13->m_Items[0] = STR____2722428;
                                              if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                 (pSVar14 = LanguageTools__GetLanguage
                                                                      (pLVar12,pSVar13,
                                                                       (MethodInfo *)0x0),
                                                 pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                              {
                                                System_Collections_Generic_List<lossItemInfo>__Add
                                                          (pSVar9,pSVar14);
                                                pXVar6 = (__this->fields).xinyulineChart;
                                                if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                   (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                                   pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                  if ((pSVar7->fields)._size == 0)
                                                  goto LAB_1804732a3;
                                                  pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                  if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                                    pSVar9 = (pXVar8->fields).super.m_Data;
                                                    pLVar12 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar13 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar13 != (System_Object_array *)0x0) {
                                                      if ((STR____2722370 != (Il2CppObject *)0x0) &&
                                                         (lVar11 = FUN_18011e180(STR____2722370,
                                                                                 (((pSVar13->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                         lVar11 == 0)) {
                                                        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar15,0);
                                                      }
                                                      if ((int)pSVar13->max_length == 0) {
                                                        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar15,0);
                                                      }
                                                      pSVar13->m_Items[0] = STR____2722370;
                                                      if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                         (pSVar14 = LanguageTools__GetLanguage
                                                                              (pLVar12,pSVar13,
                                                                               (MethodInfo *)0x0),
                                                         pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar9,pSVar14,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<string>_Add__
                                                  );
                                                  pXVar6 = (__this->fields).xinyulineChart;
                                                  if (pXVar6 != (XCharts_BarChart_o *)0x0) {
                                                    XCharts_BaseChart__RefreshChart(pXVar6,0);
                                                    pXVar6 = (__this->fields).servicelineChart;
                                                    if (pXVar6 != (XCharts_BarChart_o *)0x0) {
                                                      (*(pXVar6->klass->vtable)._99_ClearData.
                                                        methodPtr)(pXVar6,(pXVar6->klass->vtable).
                                                                          _99_ClearData.method);
                                                      pXVar6 = (__this->fields).servicelineChart;
                                                      pOVar4 = (__this->fields).onLineShopSystem;
                                                      if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                                                          (pOVar5 = (pOVar4->fields)._model,
                                                          pOVar5 != (OnLineShopModel_o *)0x0)) &&
                                                         (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                                                        (*(pXVar6->klass->vtable)._106_AddData.
                                                          methodPtr)(pXVar6,0,(double)(pOVar5->
                                                  fields).all5ServiceCount,0,
                                                  (pXVar6->klass->vtable)._106_AddData.method);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  pOVar4 = (__this->fields).onLineShopSystem;
                                                  if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                                                      (pOVar5 = (pOVar4->fields)._model,
                                                      pOVar5 != (OnLineShopModel_o *)0x0)) &&
                                                     (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                                                    (*(pXVar6->klass->vtable)._106_AddData.methodPtr
                                                    )(pXVar6,0,(double)(pOVar5->fields).
                                                                       all4ServiceCount,0,
                                                      (pXVar6->klass->vtable)._106_AddData.method);
                                                    pXVar6 = (__this->fields).servicelineChart;
                                                    pOVar4 = (__this->fields).onLineShopSystem;
                                                    if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                                                        (pOVar5 = (pOVar4->fields)._model,
                                                        pOVar5 != (OnLineShopModel_o *)0x0)) &&
                                                       (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                                                      (*(pXVar6->klass->vtable)._106_AddData.
                                                        methodPtr)(pXVar6,0,(double)(pOVar5->fields)
                                                                                    .
                                                  all3ServiceCount,0,
                                                  (pXVar6->klass->vtable)._106_AddData.method);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  pOVar4 = (__this->fields).onLineShopSystem;
                                                  if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                                                      (pOVar5 = (pOVar4->fields)._model,
                                                      pOVar5 != (OnLineShopModel_o *)0x0)) &&
                                                     (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                                                    (*(pXVar6->klass->vtable)._106_AddData.methodPtr
                                                    )(pXVar6,0,(double)(pOVar5->fields).
                                                                       all2ServiceCount,0,
                                                      (pXVar6->klass->vtable)._106_AddData.method);
                                                    pXVar6 = (__this->fields).servicelineChart;
                                                    pOVar4 = (__this->fields).onLineShopSystem;
                                                    if (((pOVar4 != (OnLineShopSystem_o *)0x0) &&
                                                        (pOVar5 = (pOVar4->fields)._model,
                                                        pOVar5 != (OnLineShopModel_o *)0x0)) &&
                                                       (pXVar6 != (XCharts_BarChart_o *)0x0)) {
                                                      (*(pXVar6->klass->vtable)._106_AddData.
                                                        methodPtr)(pXVar6,0,(double)(pOVar5->fields)
                                                                                    .
                                                  all1ServiceCount,0,
                                                  (pXVar6->klass->vtable)._106_AddData.method);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                     (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                    if ((pSVar7->fields)._size == 0)
                                                    goto LAB_1804732a3;
                                                    pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                    if ((pXVar8 != (XCharts_XAxis_o *)0x0) &&
                                                       (pSVar9 = (pXVar8->fields).super.m_Data,
                                                       pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                    iVar2 = (pSVar9->fields)._size;
                                                    if (0 < iVar2) {
                                                      System_Array__Clear((pSVar9->fields)._items,0,
                                                                          iVar2,0);
                                                      (pSVar9->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar9->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    pXVar6 = (__this->fields).servicelineChart;
                                                    if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                       (pSVar7 = (pXVar6->fields).super.super.
                                                                 m_XAxes,
                                                       pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                    if ((pSVar7->fields)._size == 0)
                                                    goto LAB_1804732a3;
                                                    pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                    if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                                      pSVar9 = (pXVar8->fields).super.m_Data;
                                                      pLVar12 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar13 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar13 != (System_Object_array *)0x0) {
                                                        if ((STR_5__2722258 != (Il2CppObject *)0x0)
                                                           && (lVar11 = FUN_18011e180(STR_5__2722258
                                                                                      ,(((pSVar13->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar11 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar13->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar13->m_Items[0] = STR_5__2722258;
                                                  if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                     (pSVar14 = LanguageTools__GetLanguage
                                                                          (pLVar12,pSVar13,
                                                                           (MethodInfo *)0x0),
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar9,pSVar14);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                     (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                    if ((pSVar7->fields)._size == 0)
                                                    goto LAB_1804732a3;
                                                    pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                    if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                                      pSVar9 = (pXVar8->fields).super.m_Data;
                                                      pLVar12 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar13 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar13 != (System_Object_array *)0x0) {
                                                        if ((STR_4__2722910 != (Il2CppObject *)0x0)
                                                           && (lVar11 = FUN_18011e180(STR_4__2722910
                                                                                      ,(((pSVar13->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar11 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar13->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar13->m_Items[0] = STR_4__2722910;
                                                  if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                     (pSVar14 = LanguageTools__GetLanguage
                                                                          (pLVar12,pSVar13,
                                                                           (MethodInfo *)0x0),
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar9,pSVar14);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                     (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                    if ((pSVar7->fields)._size == 0)
                                                    goto LAB_1804732a3;
                                                    pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                    if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                                      pSVar9 = (pXVar8->fields).super.m_Data;
                                                      pLVar12 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar13 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar13 != (System_Object_array *)0x0) {
                                                        if ((STR_3__2722420 != (Il2CppObject *)0x0)
                                                           && (lVar11 = FUN_18011e180(STR_3__2722420
                                                                                      ,(((pSVar13->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar11 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar13->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar13->m_Items[0] = STR_3__2722420;
                                                  if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                     (pSVar14 = LanguageTools__GetLanguage
                                                                          (pLVar12,pSVar13,
                                                                           (MethodInfo *)0x0),
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar9,pSVar14);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                     (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                    if ((pSVar7->fields)._size == 0)
                                                    goto LAB_1804732a3;
                                                    pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                    if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                                      pSVar9 = (pXVar8->fields).super.m_Data;
                                                      pLVar12 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar13 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar13 != (System_Object_array *)0x0) {
                                                        if ((STR_2__27222c8 != (Il2CppObject *)0x0)
                                                           && (lVar11 = FUN_18011e180(STR_2__27222c8
                                                                                      ,(((pSVar13->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar11 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar13->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar13->m_Items[0] = STR_2__27222c8;
                                                  if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                     (pSVar14 = LanguageTools__GetLanguage
                                                                          (pLVar12,pSVar13,
                                                                           (MethodInfo *)0x0),
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar9,pSVar14);
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  if ((pXVar6 != (XCharts_BarChart_o *)0x0) &&
                                                     (pSVar7 = (pXVar6->fields).super.super.m_XAxes,
                                                     pSVar7 != (
                                                  System_Collections_Generic_List_XAxis__o *)0x0)) {
                                                    if ((pSVar7->fields)._size == 0)
                                                    goto LAB_1804732a3;
                                                    pXVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                                    if (pXVar8 != (XCharts_XAxis_o *)0x0) {
                                                      pSVar9 = (pXVar8->fields).super.m_Data;
                                                      pLVar12 = LanguageTools__get_Inst
                                                                          ((MethodInfo *)0x0);
                                                      pSVar13 = (System_Object_array *)
                                                                FUN_18010dcc0(object___TypeInfo,1);
                                                      if (pSVar13 != (System_Object_array *)0x0) {
                                                        if ((STR_1__2722c98 != (Il2CppObject *)0x0)
                                                           && (lVar11 = FUN_18011e180(STR_1__2722c98
                                                                                      ,(((pSVar13->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar11 == 0)) {
                                                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  if ((int)pSVar13->max_length == 0) {
                                                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar15,0);
                                                  }
                                                  pSVar13->m_Items[0] = STR_1__2722c98;
                                                  if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                                     (pSVar14 = LanguageTools__GetLanguage
                                                                          (pLVar12,pSVar13,
                                                                           (MethodInfo *)0x0),
                                                     pSVar9 != (
                                                  System_Collections_Generic_List_string__o *)0x0))
                                                  {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar9,pSVar14,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<string>_Add__
                                                  );
                                                  pXVar6 = (__this->fields).servicelineChart;
                                                  if (pXVar6 != (XCharts_BarChart_o *)0x0) {
                                                    XCharts_BaseChart__RefreshChart(pXVar6,0);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


