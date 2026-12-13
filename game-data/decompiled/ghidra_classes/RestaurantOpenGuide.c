// ==== RestaurantOpenGuide$$set_IsShowArrow @ 1803fa030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOpenGuide__set_IsShowArrow
               (RestaurantOpenGuide_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._isShowArrow = value;
  RestaurantOpenGuide__CheckValue(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantOpenGuide$$Awake @ 1803fa040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOpenGuide__Awake(RestaurantOpenGuide_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).buildGou;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).employeGou;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).menuGou;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
        (*DAT_1826ccce0)(pUVar1,0);
        pUVar1 = (__this->fields).iceBoxGou;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(pUVar1,0);
          pUVar1 = (__this->fields).openGou;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar2 == (code *)0x0) {
                uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826ccce0 = pcVar2;
            }
                    /* WARNING: Could not recover jumptable at 0x0001803fa175. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(pUVar1,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantOpenGuide$$CheckValue @ 1803fa200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOpenGuide__CheckValue(RestaurantOpenGuide_o *__this,bool isInit,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_AudioManager_o *pFVar5;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  UnityEngine_UI_Text_o *pUVar10;
  intptr_t *piVar11;
  char cVar12;
  bool bVar13;
  TransitionPanel_o *pTVar14;
  System_Predicate_RestaurantCooker__o *pSVar15;
  longlong lVar16;
  System_Predicate_RestaurantWorker__o *pSVar17;
  longlong lVar18;
  longlong lVar19;
  code *pcVar20;
  undefined8 uVar21;
  UnityEngine_Events_UnityAction_o *pUVar22;
  System_String_o *pSVar23;
  ulonglong uVar24;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c304c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f40c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c304c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1803fa9d5;
  pRVar3 = (pFVar2->fields).restaurantSystem;
  (__this->fields)._restaurantSys = pRVar3;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_1803fa9d5;
  if ((pRVar3->fields).isOpenGuide == false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0))
  goto LAB_1803fa9d5;
  pTVar14 = FrameWork_UIManager__GetPanel<TransitionPanel>
                      (__this_00,0x91,Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__);
  pUVar4 = (__this->fields).buildGou;
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_1803fa9d5;
  if (((((pRVar3->fields).curCookerBuildNum < 1) || ((pRVar3->fields).curBackmanBuildNum < 1)) ||
      ((pRVar3->fields).curQiecaiBuildNum < 1)) || ((pRVar3->fields).curIceBoxBuildNum < 1)) {
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar20 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826ccce0 = pcVar20;
    }
    (*DAT_1826ccce0)(pUVar4,0);
    if ((pTVar14 == (TransitionPanel_o *)0x0) ||
       (pUVar22 = pTVar14[3].fields.confirmAction,
       pUVar22 == (UnityEngine_Events_UnityAction_o *)0x0)) goto LAB_1803fa9d5;
    uVar24 = (ulonglong)(__this->fields)._isShowArrow;
  }
  else {
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
    pSVar23 = (System_String_o *)0x0;
    cVar12 = UnityEngine_GameObject__get_activeSelf(pUVar4,0);
    if ((cVar12 == '\0') && (!isInit)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar1->fields).m_AudioManager, pFVar5 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_1803fa9d5;
      pSVar23 = STR_getstar_03_27055e0;
      FrameWork_AudioManager__PlaySound(pFVar5,STR_getstar_03_27055e0,(MethodInfo *)0x0);
    }
    uVar24 = CONCAT71((int7)((ulonglong)pSVar23 >> 8),1);
    UnityEngine_GameObject__SetActive(pUVar4,uVar24,0);
    if ((pTVar14 == (TransitionPanel_o *)0x0) ||
       (pUVar22 = pTVar14[3].fields.confirmAction,
       pUVar22 == (UnityEngine_Events_UnityAction_o *)0x0)) goto LAB_1803fa9d5;
    uVar24 = uVar24 & 0xffffffffffffff00;
  }
  UnityEngine_GameObject__SetActive(pUVar22,uVar24,0);
  pUVar4 = (__this->fields).employeGou;
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_1803fa9d5;
  pSVar6 = (pRVar3->fields).cookerList;
  if ((((RestaurantOpenGuide_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantOpenGuide_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar15 = RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9__12_0;
  if (pSVar15 == (System_Predicate_RestaurantCooker__o *)0x0) {
    if ((((RestaurantOpenGuide_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantOpenGuide_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppObject *)RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9;
    pSVar15 = (System_Predicate_RestaurantCooker__o *)
              FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
    piVar11 = Method_RestaurantOpenGuide_<>c_<CheckValue>b__12_0__;
    (pSVar15->fields).super.super.method_ptr = *Method_RestaurantOpenGuide_<>c_<CheckValue>b__12_0__
    ;
    (pSVar15->fields).super.super.method = (intptr_t)piVar11;
    (pSVar15->fields).super.super.m_target = pIVar7;
    RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9__12_0 = pSVar15;
  }
  if (pSVar6 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0) goto LAB_1803fa9d5;
  lVar16 = System_Collections_Generic_List<ulong>__FindAll
                     (pSVar6,pSVar15,
                      Method_System_Collections_Generic_List<RestaurantCooker>_FindAll__);
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_1803fa9d5;
  pSVar8 = (pRVar3->fields).backmanList;
  if ((((RestaurantOpenGuide_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantOpenGuide_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar17 = RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9__12_1;
  if (pSVar17 == (System_Predicate_RestaurantWorker__o *)0x0) {
    if ((((RestaurantOpenGuide_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantOpenGuide_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppObject *)RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9;
    pSVar17 = (System_Predicate_RestaurantWorker__o *)
              FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
    piVar11 = Method_RestaurantOpenGuide_<>c_<CheckValue>b__12_1__;
    (pSVar17->fields).super.super.method_ptr = *Method_RestaurantOpenGuide_<>c_<CheckValue>b__12_1__
    ;
    (pSVar17->fields).super.super.method = (intptr_t)piVar11;
    (pSVar17->fields).super.super.m_target = pIVar7;
    RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9__12_1 = pSVar17;
  }
  if (pSVar8 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_1803fa9d5;
  lVar18 = System_Collections_Generic_List<ulong>__FindAll
                     (pSVar8,pSVar17,
                      Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__);
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_1803fa9d5;
  pSVar8 = (pRVar3->fields).qiecaiList;
  if ((((RestaurantOpenGuide_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantOpenGuide_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9__12_2 ==
      (System_Predicate_RestaurantWorker__o *)0x0) {
    if ((((RestaurantOpenGuide_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantOpenGuide_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppObject *)RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9;
    pSVar17 = (System_Predicate_RestaurantWorker__o *)
              FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
    piVar11 = Method_RestaurantOpenGuide_<>c_<CheckValue>b__12_2__;
    (pSVar17->fields).super.super.method_ptr = *Method_RestaurantOpenGuide_<>c_<CheckValue>b__12_2__
    ;
    (pSVar17->fields).super.super.method = (intptr_t)piVar11;
    (pSVar17->fields).super.super.m_target = pIVar7;
    RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9__12_2 = pSVar17;
  }
  if ((pSVar8 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) ||
     (lVar19 = System_Collections_Generic_List<ulong>__FindAll(pSVar8), lVar16 == 0))
  goto LAB_1803fa9d5;
  if (*(int *)(lVar16 + 0x18) < 1) {
LAB_1803fa722:
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar20 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826ccce0 = pcVar20;
    }
    (*DAT_1826ccce0)(pUVar4,0);
  }
  else {
    if (lVar18 == 0) goto LAB_1803fa9d5;
    if (*(int *)(lVar18 + 0x18) < 1) goto LAB_1803fa722;
    if (lVar19 == 0) goto LAB_1803fa9d5;
    if (*(int *)(lVar19 + 0x18) < 1) goto LAB_1803fa722;
    pRVar3 = (__this->fields)._restaurantSys;
    if ((pRVar3 == (RestaurantSystem_o *)0x0) ||
       (pSVar8 = (pRVar3->fields).waiterList,
       pSVar8 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0)) goto LAB_1803fa9d5;
    if ((pSVar8->fields)._size < 1) goto LAB_1803fa722;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
    cVar12 = UnityEngine_GameObject__get_activeSelf(pUVar4,0);
    if ((cVar12 == '\0') && (!isInit)) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar1->fields).m_AudioManager, pFVar5 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_1803fa9d5;
      FrameWork_AudioManager__PlaySound(pFVar5,STR_getstar_03_27055e0,(MethodInfo *)0x0);
    }
    UnityEngine_GameObject__SetActive(pUVar4,1);
  }
  pUVar4 = (__this->fields).menuGou;
  pRVar3 = (__this->fields)._restaurantSys;
  if (((pRVar3 != (RestaurantSystem_o *)0x0) &&
      (pSVar9 = (pRVar3->fields).curMenuList,
      pSVar9 != (System_Collections_Generic_List_int__o *)0x0)) &&
     (pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
    if ((pSVar9->fields)._size < 1) {
      UnityEngine_GameObject__SetActive(pUVar4,0);
      lVar16 = pTVar14[3].fields.coroutineId;
    }
    else {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar20 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cc9b8 = pcVar20;
      }
      cVar12 = (*DAT_1826cc9b8)(pUVar4);
      if ((cVar12 == '\0') && (!isInit)) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar1->fields).m_AudioManager, pFVar5 == (FrameWork_AudioManager_o *)0x0))
        goto LAB_1803fa9d5;
        FrameWork_AudioManager__PlaySound(pFVar5,STR_getstar_03_27055e0,(MethodInfo *)0x0);
      }
      UnityEngine_GameObject__SetActive(pUVar4);
      lVar16 = pTVar14[3].fields.coroutineId;
    }
    if (lVar16 != 0) {
      UnityEngine_GameObject__SetActive();
      pUVar4 = (__this->fields).iceBoxGou;
      pRVar3 = (__this->fields)._restaurantSys;
      if ((pRVar3 != (RestaurantSystem_o *)0x0) &&
         (bVar13 = RestaurantSystem__IsWarehouseEmpty(pRVar3,(MethodInfo *)0x0),
         pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        if (bVar13) {
          uVar21 = 0;
        }
        else {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar20 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cc9b8 = pcVar20;
          }
          cVar12 = (*DAT_1826cc9b8)(pUVar4);
          if ((cVar12 == '\0') && (!isInit)) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar5 = (pFVar1->fields).m_AudioManager, pFVar5 == (FrameWork_AudioManager_o *)0x0)
               ) goto LAB_1803fa9d5;
            FrameWork_AudioManager__PlaySound(pFVar5,STR_getstar_03_27055e0,(MethodInfo *)0x0);
          }
          uVar21 = 1;
        }
        UnityEngine_GameObject__SetActive(pUVar4,uVar21,0);
        pUVar4 = (__this->fields).buildGou;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar20 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cc9b8 = pcVar20;
          }
          cVar12 = (*DAT_1826cc9b8)(pUVar4);
          if (cVar12 != '\0') {
            pUVar4 = (__this->fields).employeGou;
            if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar20 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar20 == (code *)0x0) {
                uVar21 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar21,0);
              }
              DAT_1826cc9b8 = pcVar20;
            }
            cVar12 = (*DAT_1826cc9b8)(pUVar4);
            if (cVar12 != '\0') {
              pUVar4 = (__this->fields).menuGou;
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
              cVar12 = UnityEngine_GameObject__get_activeSelf(pUVar4,0);
              if (cVar12 != '\0') {
                pUVar4 = (__this->fields).iceBoxGou;
                if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fa9d5;
                cVar12 = UnityEngine_GameObject__get_activeSelf(pUVar4,0);
                if (cVar12 != '\0') {
                  pUVar10 = pTVar14[3].fields.Label;
                  if (pUVar10 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1803fa9d5;
                  UnityEngine_GameObject__SetActive(pUVar10,1,0);
                }
              }
            }
          }
          return;
        }
      }
    }
  }
LAB_1803fa9d5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantOpenGuide$$.ctor @ 1803faa50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOpenGuide___ctor(RestaurantOpenGuide_o *__this,MethodInfo *method)

{
  (__this->fields)._isShowArrow = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantOpenGuide.<>c$$.cctor @ 1803faa60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOpenGuide_<>c___cctor(MethodInfo *method)

{
  RestaurantOpenGuide___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fc2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5338c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc2 = '\x01';
  }
  pRVar1 = (RestaurantOpenGuide___c_o *)FUN_18011e230(RestaurantOpenGuide_<>c_TypeInfo);
  RestaurantOpenGuide_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


