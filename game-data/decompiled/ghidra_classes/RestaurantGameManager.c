// ==== RestaurantGameManager$$get_Ui @ 1803eea90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RestaurantUIPanel_o *
RestaurantGameManager__get_Ui(RestaurantGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._ui;
}


// ==== RestaurantGameManager$$set_Ui @ 1803eeaa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__set_Ui
               (RestaurantGameManager_o *__this,RestaurantUIPanel_o *value,MethodInfo *method)

{
  (__this->fields)._ui = value;
  return;
}


// ==== RestaurantGameManager$$Awake @ 1803eeab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__Awake(RestaurantGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ff5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff5 = '\x01';
  }
  RestaurantGameManager_TypeInfo->static_fields->SP = __this;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).restaurantSystem;
    (__this->fields)._restaurantSystem = __this_00;
    if (__this_00 != (RestaurantSystem_o *)0x0) {
      RestaurantSystem__UpdateAllWorkers(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$Start @ 1803eeb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__Start(RestaurantGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Camera_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_UIManager_o *__this_01;
  FrameWork_TimerManager_o *__this_02;
  intptr_t *piVar6;
  code *pcVar7;
  longlong lVar8;
  TransitionPanel_o *__this_03;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 uVar9;
  
  if (DAT_1826c2fbf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f348 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fbf = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar2,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0)
       ) {
      FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar1->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar4 = (pFVar3->fields).MainCamera, pUVar4 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar4);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar5 = (pFVar2->fields).LightParent, pUVar5 != (UnityEngine_GameObject_o *)0x0))
          {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(pUVar5,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)
               ) {
              __this_03 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                    (__this_01,0x11,
                                     Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
              if (__this_03 != (TransitionPanel_o *)0x0) {
                TransitionPanel__CloseTopUI(__this_03,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar1->fields).m_TimerManager;
                  pCallback = (FrameWork_TimerCallback_o *)
                              FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
                  piVar6 = 
                  Method_RestaurantGameManager__________________;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RestaurantGameManager__________________
                  ;
                  (pCallback->fields).super.super.method = (intptr_t)piVar6;
                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                  if (__this_02 != (FrameWork_TimerManager_o *)0x0) {
                    FrameWork_TimerManager__AddTimer
                              (__this_02,STR_restaurantEmployeAniChange_26d6998,DAT_1823665b8,
                               pCallback,false,-1,true,(MethodInfo *)0x0);
                    RestaurantGameManager__InitTableBuild(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitCookerBuild(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitBackmanBuild(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitQiecaiBuild(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitIceBoxBuild(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitWaiterObj(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitCookerObj(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitBackmanObj(__this,(MethodInfo *)0x0);
                    RestaurantGameManager__InitQiecaiObj(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$SetCameraFollowEnable @ 1803eeec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__SetCameraFollowEnable
               (RestaurantGameManager_o *__this,bool isEnable,MethodInfo *method)

{
  RestaurantCameraFollow_o *pRVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pRVar1 = (__this->fields).cameraFollow;
  if (pRVar1 == (RestaurantCameraFollow_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,isEnable));
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803eef0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pRVar1,isEnable);
  return;
}


// ==== RestaurantGameManager$$GetVegeTableItem @ 1803eef30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemVegetablesConfig_o *
RestaurantGameManager__GetVegeTableItem
          (RestaurantGameManager_o *__this,int32_t id,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_List_ItemVegetablesConfig__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  ItemVegetablesConfig_o *pIVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fd3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd3 = '\x01';
  }
  lVar5 = FUN_18011e230(RestaurantGameManager_<>c__DisplayClass54_0_TypeInfo);
  if (lVar5 != 0) {
    *(int32_t *)(lVar5 + 0x10) = id;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      pSVar3 = (pFVar2->fields).ItemVegetablesConfigList;
      lVar6 = FUN_18011e230(System_Predicate<ItemVegetablesConfig>_TypeInfo);
      puVar4 = Method_RestaurantGameManager_<>c__DisplayClass54_0_<GetVegeTableItem>b__0__;
      *(undefined8 *)(lVar6 + 0x10) =
           *Method_RestaurantGameManager_<>c__DisplayClass54_0_<GetVegeTableItem>b__0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar4;
      *(longlong *)(lVar6 + 0x20) = lVar5;
      if (pSVar3 != (System_Collections_Generic_List_ItemVegetablesConfig__o *)0x0) {
        pIVar7 = (ItemVegetablesConfig_o *)
                 System_Collections_Generic_List<ulong>__Find
                           (pSVar3,lVar6,
                            Method_System_Collections_Generic_List<ItemVegetablesConfig>_Find__);
        return pIVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$GetVegetableString @ 1803ef020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
RestaurantGameManager__GetVegetableString
          (RestaurantGameManager_o *__this,System_Int32_array *arr,MethodInfo *method)

{
  uint uVar1;
  RestaurantSystem_o *__this_00;
  int32_t iVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  ItemVegetablesConfig_o *pIVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  
  uVar10 = 0;
  if (DAT_1826c2fea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fea = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar4 != (System_Object_array *)0x0) {
    if ((STR_____26d69f0 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR_____26d69f0,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0
       )) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar4->m_Items[0] = STR_____26d69f0;
    if ((pLVar3 != (LanguageTools_o *)0x0) &&
       (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
       arr != (System_Int32_array *)0x0)) {
      do {
        while( true ) {
          uVar1 = (uint)arr->max_length;
          if ((int)uVar1 <= (int)uVar10) {
            return pSVar6;
          }
          if (uVar1 <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pIVar7 = RestaurantGameManager__GetVegeTableItem
                             (__this,arr->m_Items[(int)uVar10],(MethodInfo *)0x0);
          if (pIVar7 != (ItemVegetablesConfig_o *)0x0) break;
LAB_1803ef271:
          uVar10 = uVar10 + 1;
        }
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar8 = (pIVar7->fields).itemName;
        if (pSVar4 == (System_Object_array *)0x0) break;
        if ((pSVar8 != (System_String_o *)0x0) &&
           (lVar5 = FUN_18011e180(pSVar8,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar4->m_Items[0] = (Il2CppObject *)pSVar8;
        if (pLVar3 == (LanguageTools_o *)0x0) break;
        pSVar8 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
        __this_00 = (__this->fields)._restaurantSystem;
        if (__this_00 == (RestaurantSystem_o *)0x0) break;
        iVar2 = RestaurantSystem__GetWarehouseVegtablesById
                          (__this_00,(pIVar7->fields).itemID,(MethodInfo *)0x0);
        if (iVar2 < 1) {
          pSVar8 = (System_String_o *)
                   System_String__Concat(STR__color__F14922__27362a0,pSVar8,STR___color__26dafe0,0);
        }
        if (uVar10 != 0) {
          pSVar6 = (System_String_o *)System_String__Concat(pSVar6,STR___2705410,pSVar8,0);
          goto LAB_1803ef271;
        }
        pSVar6 = (System_String_o *)System_String__Concat(pSVar6,pSVar8);
        uVar10 = 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$TryUseVegeTable @ 1803ef300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGameManager__TryUseVegeTable
               (RestaurantGameManager_o *__this,System_Int32_array *arr,bool isUse,
               MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *pRVar4;
  Il2CppObject *pIVar5;
  undefined8 *puVar6;
  longlong lVar7;
  RestaurantWareHouseItem_array *pRVar8;
  longlong lVar9;
  intptr_t *piVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  System_Converter_RestaurantWareHouseItem__RestaurantWareHouseItem__o *pSVar14;
  longlong lVar15;
  undefined8 uVar16;
  ItemVegetablesConfig_o *pIVar17;
  uint uVar18;
  bool bVar19;
  System_Collections_Generic_List_RestaurantWareHouseItem__o *pSVar20;
  undefined1 local_b8 [16];
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  int local_a4;
  uint local_a0;
  undefined1 *local_98;
  longlong local_90;
  System_Collections_Generic_List_RestaurantWareHouseItem__o *local_88;
  undefined8 local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined1 *local_68;
  System_Collections_Generic_List_RestaurantWareHouseItem__o *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c2fc9 == '\0') {
    local_80 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0;
    lStack_78 = 0;
    local_70 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f35c + DAT_1826bf490),&local_80);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fc9 = '\x01';
  }
  local_98 = local_b8;
  local_a7 = 1;
  local_a6 = 1;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_68 = local_98;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 != (RestaurantSystem_o *)0x0)) {
    pSVar20 = (pRVar4->fields).restaurantWareHouse;
    local_88 = pSVar20;
    if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar14 = RestaurantGameManager_<>c_TypeInfo->static_fields->__9__56_0;
    if (pSVar14 == (System_Converter_RestaurantWareHouseItem__RestaurantWareHouseItem__o *)0x0) {
      if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar5 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
      pSVar14 = (System_Converter_RestaurantWareHouseItem__RestaurantWareHouseItem__o *)
                FUN_18011e230(
                             System_Converter<RestaurantWareHouseItem,_RestaurantWareHouseItem>_TypeInfo
                             );
      piVar10 = Method_RestaurantGameManager_<>c_<TryUseVegeTable>b__56_0__;
      (pSVar14->fields).super.super.method_ptr =
           *Method_RestaurantGameManager_<>c_<TryUseVegeTable>b__56_0__;
      (pSVar14->fields).super.super.method = (intptr_t)piVar10;
      (pSVar14->fields).super.super.m_target = pIVar5;
      RestaurantGameManager_<>c_TypeInfo->static_fields->__9__56_0 = pSVar14;
    }
    lVar9 = 
    Method_System_Collections_Generic_List<RestaurantWareHouseItem>_ConvertAll<RestaurantWareHouseItem>__
    ;
    if (pSVar20 != (System_Collections_Generic_List_RestaurantWareHouseItem__o *)0x0) {
      if (pSVar14 == (System_Converter_RestaurantWareHouseItem__RestaurantWareHouseItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException(9);
      }
      iVar1 = (pSVar20->fields)._size;
      lVar15 = **(longlong **)
                 (
                 Method_System_Collections_Generic_List<RestaurantWareHouseItem>_ConvertAll<RestaurantWareHouseItem>__
                 + 0x30);
      if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar15);
      }
      lVar15 = FUN_18011e230(lVar15);
      puVar6 = *(undefined8 **)(*(longlong *)(lVar9 + 0x30) + 8);
      (*(code *)*puVar6)(lVar15,iVar1,puVar6);
      iVar13 = (pSVar20->fields)._size;
      if (iVar13 < 1) {
        if (lVar15 == 0) goto LAB_1803ef776;
      }
      else {
        uVar18 = 0;
        if (lVar15 == 0) goto LAB_1803ef776;
        do {
          lVar7 = *(longlong *)(lVar15 + 0x10);
          pRVar8 = (pSVar20->fields)._items;
          if (pRVar8 == (RestaurantWareHouseItem_array *)0x0) goto LAB_1803ef776;
          if ((uint)pRVar8->max_length <= uVar18) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          puVar6 = *(undefined8 **)(*(longlong *)(lVar9 + 0x30) + 0x10);
          uVar16 = (*(code *)*puVar6)(pSVar14,pRVar8->m_Items[(int)uVar18],puVar6);
          if (lVar7 == 0) goto LAB_1803ef776;
          if (*(uint *)(lVar7 + 0x18) <= uVar18) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          *(undefined8 *)(lVar7 + 0x20 + (longlong)(int)uVar18 * 8) = uVar16;
          uVar18 = uVar18 + 1;
          iVar13 = (local_88->fields)._size;
          pSVar20 = local_88;
        } while ((int)uVar18 < iVar13);
      }
      *(int *)(lVar15 + 0x18) = iVar13;
      local_60 = (System_Collections_Generic_List_RestaurantWareHouseItem__o *)
                 FUN_18011e230(System_Collections_Generic_List<RestaurantWareHouseItem>_TypeInfo);
      System_Collections_Generic_List<EventCallbackFunctorBase>___ctor(local_60,lVar15);
      iVar13 = -1;
      local_a0 = 0;
      local_90 = 0;
      local_a4 = -1;
      if (arr != (System_Int32_array *)0x0) {
        do {
          uVar11 = local_a0;
          uVar18 = (uint)arr->max_length;
          if ((int)uVar18 <= (int)local_a0) {
            return (bool)local_a7;
          }
          if (uVar18 <= local_a0) {
            uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar16,0);
          }
          pIVar17 = RestaurantGameManager__GetVegeTableItem
                              (__this,arr->m_Items[(int)local_a0],(MethodInfo *)0x0);
          if (pIVar17 != (ItemVegetablesConfig_o *)0x0) {
            bVar19 = false;
            local_a8 = 0;
            local_80 = local_88;
            pSVar20 = local_80;
            uStack_4c = (local_88->fields)._version;
            lStack_78 = (ulonglong)uStack_4c << 0x20;
            local_70 = 0;
            local_80._0_4_ = SUB84(local_88,0);
            local_80._4_4_ = (undefined4)((ulonglong)local_88 >> 0x20);
            local_58 = (undefined4)local_80;
            uStack_54 = local_80._4_4_;
            uStack_50 = 0;
            local_48 = 0;
            local_80 = pSVar20;
            do {
              cVar12 = FUN_180c27ae0(&local_58);
              if (cVar12 == '\0') {
                *(undefined4 *)(local_98 + (longlong)iVar13 * 4 + 4) = 0xb2;
                goto LAB_1803ef6dc;
              }
              if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (arr == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)arr->max_length <= uVar11) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
            } while (*(int *)(local_48 + 0x10) != arr->m_Items[(int)uVar11]);
            if (*(int *)(local_48 + 0x14) < 1) {
              bVar19 = false;
              local_a8 = 0;
              *(undefined4 *)(local_98 + (longlong)iVar13 * 4 + 4) = 0xb2;
            }
            else {
              if (isUse) {
                *(int *)(local_48 + 0x14) = *(int *)(local_48 + 0x14) + -1;
              }
              bVar19 = true;
              local_a8 = 1;
              *(undefined4 *)(local_98 + (longlong)iVar13 * 4 + 4) = 0xb2;
            }
LAB_1803ef6dc:
            local_a4 = iVar13 + 1;
            if (local_90 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(local_90,0);
            }
            if (((local_a4 != -1) && (*(int *)(local_98 + (longlong)local_a4 * 4) == 0xb2)) &&
               (-1 < local_a4)) {
              local_a4 = iVar13;
            }
            iVar13 = local_a4;
            if (!bVar19) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              local_a7 = 0;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 != (RestaurantSystem_o *)0x0))
              {
                (pRVar4->fields).restaurantWareHouse = local_60;
                return false;
              }
              break;
            }
          }
          local_a0 = uVar11 + 1;
        } while( true );
      }
    }
  }
LAB_1803ef776:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$AddVegeTable @ 1803ef7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGameManager__AddVegeTable
               (RestaurantGameManager_o *__this,System_Int32_array *arr,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *__this_00;
  ItemVegetablesConfig_o *pIVar4;
  undefined8 uVar5;
  uint uVar6;
  
  if (DAT_1826c2fee == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fee = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     ((pFVar3->fields).restaurantSystem != (RestaurantSystem_o *)0x0)) {
    uVar6 = 0;
    if (arr != (System_Int32_array *)0x0) {
      do {
        uVar1 = (uint)arr->max_length;
        if ((int)uVar1 <= (int)uVar6) {
          return true;
        }
        if (uVar1 <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pIVar4 = RestaurantGameManager__GetVegeTableItem
                           (__this,arr->m_Items[(int)uVar6],(MethodInfo *)0x0);
        if (pIVar4 != (ItemVegetablesConfig_o *)0x0) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)
             ) break;
          __this_00 = (pFVar3->fields).restaurantSystem;
          if ((uint)arr->max_length <= uVar6) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          if (__this_00 == (RestaurantSystem_o *)0x0) break;
          RestaurantSystem__AddWarehouseVegtables
                    (__this_00,arr->m_Items[(int)uVar6],1,false,(MethodInfo *)0x0);
        }
        uVar6 = uVar6 + 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$TryUseIceBox @ 1803ef960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGameManager__TryUseIceBox
               (RestaurantGameManager_o *__this,int32_t menuId,bool isUse,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  undefined8 *puVar5;
  int iVar6;
  bool bVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ffd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f354 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ffd = '\x01';
  }
  bVar7 = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 == (RestaurantSystem_o *)0x0)) ||
     (pSVar4 = (pRVar3->fields).iceBoxDic,
     pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) + 0xc0
              ) + 0x88);
  iVar6 = (*(code *)*puVar5)(pSVar4,menuId,puVar5);
  if (-1 < iVar6) {
    iVar6 = FUN_18000aba0(pSVar4,menuId);
    if ((0 < iVar6) && (bVar7 = true, isUse)) {
      iVar6 = FUN_18000aba0(pSVar4,menuId);
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar5)(pSVar4,menuId,iVar6 + -1,1,puVar5);
    }
  }
  return bVar7;
}


// ==== RestaurantGameManager$$AddIceBox @ 1803efab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__AddIceBox
               (RestaurantGameManager_o *__this,int32_t menuId,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fcf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fcf = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 == (RestaurantSystem_o *)0x0)) ||
     (pSVar4 = (pRVar3->fields).iceBoxDic,
     pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) + 0xc0
              ) + 0x88);
  iVar6 = (*(code *)*puVar5)(pSVar4,menuId,puVar5);
  if (iVar6 < 0) {
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18)
                + 0xc0) + 0x90);
    (*(code *)*puVar5)(pSVar4,menuId,1,2,puVar5);
    return;
  }
  iVar6 = FUN_18000aba0(pSVar4,menuId);
  puVar5 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) + 0xc0) +
            0x90);
  (*(code *)*puVar5)(pSVar4,menuId,iVar6 + 1,1,puVar5);
  return;
}


// ==== RestaurantGameManager$$GetCookBookById @ 1803efc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CookBook_o *
RestaurantGameManager__GetCookBookById
          (RestaurantGameManager_o *__this,int32_t id,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__CookBook__o *pSVar3;
  undefined8 *puVar4;
  int iVar5;
  CookBook_o *pCVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pCVar6 = (CookBook_o *)0x0;
  if (DAT_1826c302f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c302f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).cookBookDic,
     pSVar3 == (System_Collections_Generic_Dictionary_int__CookBook__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar4 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_CookBook>_ContainsKey__ + 0x18) +
              0xc0) + 0x88);
  iVar5 = (*(code *)*puVar4)(pSVar3,id,puVar4);
  if (-1 < iVar5) {
    pCVar6 = (CookBook_o *)
             System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (pSVar3,id,
                        Method_System_Collections_Generic_Dictionary<int,_CookBook>_get_Item__);
  }
  return pCVar6;
}


// ==== RestaurantGameManager$$Update @ 1803efd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__Update(RestaurantGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar4;
  Il2CppObject *pIVar5;
  FrameWork_UIManager_o *__this_00;
  RestaurantUIPanel_o *pRVar6;
  UnityEngine_GameObject_o *pUVar7;
  RestaurantEvaluation_o *pRVar8;
  ulonglong uVar9;
  intptr_t *piVar10;
  RestaurantTableItem_o *table;
  char cVar11;
  System_Predicate_RestaurantOrderItem__o *pSVar12;
  RestaurantOrderItem_o *pRVar13;
  code *pcVar14;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar15;
  TransitionPanel_o *pTVar16;
  longlong *plVar17;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar18;
  longlong lVar19;
  RestaurantWaitOrderList_o *__this_02;
  undefined8 uVar20;
  int iVar21;
  longlong lVar22;
  int *piVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  int local_res18;
  int local_res20 [2];
  int local_108 [4];
  longlong local_f8;
  int *local_f0;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_e8;
  ulonglong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  int local_c0;
  int *local_b8;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_b0;
  longlong lStack_a8;
  RestaurantOrderItem_o *local_a0;
  RestaurantTableItem_o *local_98;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  RestaurantTableItem_o *pRStack_60;
  undefined8 local_58;
  
  if (DAT_1826c2fb0 == '\0') {
    local_e8 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f364 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb0 = '\x01';
  }
  lVar22 = 0;
  local_f8 = 0;
  piVar23 = local_108;
  local_res18 = -1;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_f0 = piVar23;
  local_b8 = piVar23;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) &&
     (pSVar4 = (pRVar3->fields).orderList,
     pSVar4 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0)) {
    if (0 < (pSVar4->fields)._size) {
      if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RestaurantGameManager_<>c_TypeInfo->static_fields->__9__61_0 ==
          (System_Predicate_RestaurantOrderItem__o *)0x0) {
        if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
        pSVar12 = (System_Predicate_RestaurantOrderItem__o *)
                  FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
        piVar10 = Method_RestaurantGameManager_<>c_<Update>b__61_0__;
        (pSVar12->fields).super.super.method_ptr =
             *Method_RestaurantGameManager_<>c_<Update>b__61_0__;
        (pSVar12->fields).super.super.method = (intptr_t)piVar10;
        (pSVar12->fields).super.super.m_target = pIVar5;
        RestaurantGameManager_<>c_TypeInfo->static_fields->__9__61_0 = pSVar12;
      }
      pRVar13 = (RestaurantOrderItem_o *)System_Collections_Generic_List<ulong>__Find(pSVar4);
      if (pRVar13 != (RestaurantOrderItem_o *)0x0) {
        fVar26 = (pRVar13->fields).curTime;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar14 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cb4a8 = pcVar14;
        }
        fVar25 = (float)(*DAT_1826cb4a8)();
        fVar25 = fVar25 + fVar26;
        (pRVar13->fields).curTime = fVar25;
        if ((pRVar13->fields).totalTime <= fVar25) {
          RestaurantOrderItem__set_State(pRVar13,(pRVar13->fields)._state + 1,(MethodInfo *)0x0);
        }
      }
      if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (RestaurantGameManager_<>c_TypeInfo->static_fields->__9__61_1 ==
          (System_Predicate_RestaurantOrderItem__o *)0x0) {
        if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar5 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
        pSVar12 = (System_Predicate_RestaurantOrderItem__o *)
                  FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
        piVar10 = Method_RestaurantGameManager_<>c_<Update>b__61_1__;
        (pSVar12->fields).super.super.method_ptr =
             *Method_RestaurantGameManager_<>c_<Update>b__61_1__;
        (pSVar12->fields).super.super.method = (intptr_t)piVar10;
        (pSVar12->fields).super.super.m_target = pIVar5;
        RestaurantGameManager_<>c_TypeInfo->static_fields->__9__61_1 = pSVar12;
      }
      pSVar15 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)
                System_Collections_Generic_List<ulong>__FindAll(pSVar4);
      if ((pSVar15 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) &&
         (0 < *(int *)&(pSVar15->fields).entries)) {
        uStack_e0 = (ulonglong)*(uint *)((longlong)&(pSVar15->fields).entries + 4) << 0x20;
        local_d8 = 0;
        lStack_a8 = uStack_e0;
        local_a0 = (RestaurantOrderItem_o *)0x0;
        local_e8 = pSVar15;
        local_b0 = pSVar15;
        while (cVar11 = FUN_180c27ae0(&local_b0,
                                      Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                                     ), pRVar13 = local_a0, piVar23 = local_f0, cVar11 != '\0') {
          if (local_a0 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          fVar26 = (local_a0->fields).curTime;
          if (DAT_1826cb4a8 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
            if (pcVar14 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cb4a8 = pcVar14;
          }
          fVar25 = (float)(*DAT_1826cb4a8)();
          fVar25 = fVar25 + fVar26;
          (pRVar13->fields).curTime = fVar25;
          if ((pRVar13->fields).totalTime <= fVar25) {
            RestaurantOrderItem__set_State(pRVar13,(pRVar13->fields)._state + 1,(MethodInfo *)0x0);
          }
        }
        local_res18 = 0;
        *local_f0 = 0x107;
        lVar22 = local_f8;
        if (*piVar23 == 0x107) {
          local_res18 = -1;
        }
      }
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)) &&
       (local_78 = (pRVar3->fields).tableDic,
       local_78 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)) {
      local_d8 = 0;
      uStack_d0 = 0;
      local_c8 = 2;
      uStack_e0 = (ulonglong)(uint)(local_78->fields).version;
      uStack_70 = uStack_e0;
      local_68 = 0;
      pRStack_60 = (RestaurantTableItem_o *)0x0;
      local_58 = 2;
      local_e8 = local_78;
      do {
        do {
          local_c0 = local_res18;
          cVar11 = FUN_180c828a0(&local_78,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_RestaurantTableItem>_MoveNext__
                                );
          table = pRStack_60;
          if (cVar11 == '\0') {
            piVar23[(longlong)local_res18 + 1] = 0x30e;
            if (lVar22 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(lVar22,0);
            }
            return;
          }
          local_98 = pRStack_60;
          if (pRStack_60 == (RestaurantTableItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar21 = (pRStack_60->fields)._state;
          if (iVar21 == 2) {
            fVar26 = (pRStack_60->fields).curTime;
            fVar25 = (float)UnityEngine_Time__get_deltaTime(0);
            fVar26 = fVar26 + fVar25;
            (table->fields).curTime = fVar26;
            if ((table->fields).totalTime <= fVar26) {
              pRVar6 = (__this->fields)._ui;
              if (pRVar6 == (RestaurantUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pRVar8 = (pRVar6->fields).restaurantEvaluation;
              if (pRVar8 == (RestaurantEvaluation_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              RestaurantEvaluation__TableResult(pRVar8,table,(MethodInfo *)0x0);
            }
          }
          else if (iVar21 == 4) {
            fVar26 = (pRStack_60->fields).curTime;
            fVar25 = (float)UnityEngine_Time__get_deltaTime(0);
            fVar26 = fVar26 + fVar25;
            (table->fields).curTime = fVar26;
            if ((table->fields).totalTime <= fVar26) {
              RestaurantTableItem__set_State(table,5,(MethodInfo *)0x0);
            }
          }
          pSVar4 = (table->fields).orderList;
          if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        } while ((pSVar4->fields)._size < 1);
        fVar26 = (table->fields).curTime;
        fVar25 = (float)UnityEngine_Time__get_deltaTime(0);
        fVar26 = fVar26 + fVar25;
        (table->fields).curTime = fVar26;
        if ((table->fields).totalTime <= fVar26) {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          __this_00 = (pFVar1->fields).m_UIManager;
          if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR________2736c10 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR________2736c10,(((pars->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pars->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pars->m_Items[0] = STR________2736c10;
          if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar18 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar18 != (System_String_o *)0x0) &&
             (lVar22 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar17 + 0x40)), lVar22 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)plVar17[3] == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar17[4] = (longlong)pSVar18;
          local_res20[0] = 2;
          lVar22 = FUN_18011de60(int_TypeInfo,local_res20);
          if ((lVar22 != 0) &&
             (lVar19 = FUN_18011e180(lVar22,*(undefined8 *)(*plVar17 + 0x40)), lVar19 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if (*(uint *)(plVar17 + 3) < 2) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          plVar17[5] = lVar22;
          if (pTVar16 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)
                    (pTVar16,plVar17,(pTVar16->klass->vtable)._10_ShowPanel.method);
          pSVar4 = (table->fields).orderList;
          if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (RestaurantGameManager_<>c_TypeInfo->static_fields->__9__61_2 ==
              (System_Predicate_RestaurantOrderItem__o *)0x0) {
            if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar5 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
            pSVar12 = (System_Predicate_RestaurantOrderItem__o *)
                      FUN_18011e230(System_Predicate<RestaurantOrderItem>_TypeInfo);
            piVar10 = Method_RestaurantGameManager_<>c_<Update>b__61_2__;
            (pSVar12->fields).super.super.method_ptr =
                 *Method_RestaurantGameManager_<>c_<Update>b__61_2__;
            (pSVar12->fields).super.super.method = (intptr_t)piVar10;
            (pSVar12->fields).super.super.m_target = pIVar5;
            RestaurantGameManager_<>c_TypeInfo->static_fields->__9__61_2 = pSVar12;
          }
          if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar22 = System_Collections_Generic_List<ulong>__FindAll(pSVar4);
          pRVar6 = (__this->fields)._ui;
          if (pRVar6 == (RestaurantUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar7 = (pRVar6->fields).restaurantWaitDishes;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          __this_02 = (RestaurantWaitOrderList_o *)
                      UnityEngine_GameObject__GetComponent<Renderer>
                                (pUVar7,
                                 Method_UnityEngine_GameObject_GetComponent<RestaurantWaitOrderList>__
                                );
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (__this_02 == (RestaurantWaitOrderList_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          RestaurantWaitOrderList__RemoveTipShow
                    (__this_02,*(int32_t *)(lVar22 + 0x18),(MethodInfo *)0x0);
          pRVar6 = (__this->fields)._ui;
          if (pRVar6 == (RestaurantUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pRVar8 = (pRVar6->fields).restaurantEvaluation;
          if (pRVar8 == (RestaurantEvaluation_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          RestaurantEvaluation__TableResult(pRVar8,table,(MethodInfo *)0x0);
        }
        pSVar15 = (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)
                  (table->fields).orderList;
        if (pSVar15 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar22 = local_f8;
        piVar23 = local_f0;
        if (0 < *(int *)&(pSVar15->fields).entries) {
          iVar21 = 0;
          local_res20[0] = 0;
          uVar9 = (ulonglong)*(uint *)((longlong)&(pSVar15->fields).entries + 4);
          uStack_e0 = uVar9 << 0x20;
          local_d8 = 0;
          lStack_a8 = uVar9 << 0x20;
          local_a0 = (RestaurantOrderItem_o *)0x0;
          local_e8 = pSVar15;
          local_b0 = pSVar15;
          while (cVar11 = FUN_180c27ae0(&local_b0,
                                        Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                                       ), piVar23 = local_f0, lVar22 = local_f8, cVar11 != '\0') {
            if (local_a0 == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((local_a0->fields)._state == 4) {
              iVar21 = iVar21 + 1;
              local_res20[0] = iVar21;
            }
          }
          iVar24 = local_res18 + 1;
          local_f0[(longlong)local_c0 + 1] = 0x2d0;
          if (local_f8 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_f8,0);
          }
          if (((iVar24 != -1) && (local_f0[iVar24] == 0x2d0)) && (-1 < iVar24)) {
            iVar24 = local_res18;
          }
          local_res18 = iVar24;
          pSVar4 = (table->fields).orderList;
          if (pSVar4 == (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (iVar21 == (pSVar4->fields)._size) {
            pRVar6 = (__this->fields)._ui;
            if (pRVar6 == (RestaurantUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pRVar8 = (pRVar6->fields).restaurantEvaluation;
            if (pRVar8 == (RestaurantEvaluation_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            RestaurantEvaluation__TableResult(pRVar8,table,(MethodInfo *)0x0);
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitWaiterObj @ 1803f0790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitWaiterObj(RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantPlayer__o **ppSVar1;
  int32_t *piVar2;
  int iVar3;
  System_Collections_Generic_List_RestaurantPlayer__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  ulonglong uVar9;
  intptr_t *piVar10;
  char cVar11;
  code *pcVar12;
  undefined8 uVar13;
  System_Predicate_RestaurantWorker__o *pSVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  UnityEngine_GameObject_o *pUVar20;
  uint uVar21;
  longlong lVar22;
  System_Collections_Generic_List_RestaurantPlayer__o *local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  System_Collections_Generic_List_RestaurantPlayer__o *local_98;
  longlong lStack_90;
  longlong local_88;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar21 = 0;
  if (DAT_1826c3041 == '\0') {
    local_e8 = (System_Collections_Generic_List_RestaurantPlayer__o *)0x0;
    lStack_e0 = 0;
    local_d8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f32c + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3041 = '\x01';
  }
  ppSVar1 = &(__this->fields).waiterList;
  pSVar4 = *ppSVar1;
  if (pSVar4 != (System_Collections_Generic_List_RestaurantPlayer__o *)0x0) {
    uVar9 = (ulonglong)(uint)(pSVar4->fields)._version;
    lStack_e0 = uVar9 << 0x20;
    local_d8 = 0;
    lStack_90 = uVar9 << 0x20;
    local_88 = 0;
    local_e8 = pSVar4;
    local_98 = pSVar4;
    while (cVar11 = FUN_180c27ae0(&local_98,
                                  Method_System_Collections_Generic_List_Enumerator<RestaurantPlayer>_MoveNext__
                                 ), lVar15 = local_88, cVar11 != '\0') {
      if (local_88 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar12 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar12;
      }
      uVar13 = (*DAT_1826cda70)(lVar15);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar13,0);
    }
    pSVar4 = *ppSVar1;
    if (pSVar4 != (System_Collections_Generic_List_RestaurantPlayer__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      if (0 < iVar3) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar3,0,0x38);
        (pSVar4->fields)._size = 0;
      }
      piVar2 = &(pSVar4->fields)._version;
      *piVar2 = *piVar2 + 1;
      pRVar5 = (__this->fields)._restaurantSystem;
      if (pRVar5 != (RestaurantSystem_o *)0x0) {
        pSVar6 = (pRVar5->fields).waiterList;
        if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar14 = RestaurantGameManager_<>c_TypeInfo->static_fields->__9__62_0;
        if (pSVar14 == (System_Predicate_RestaurantWorker__o *)0x0) {
          if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar7 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
          pSVar14 = (System_Predicate_RestaurantWorker__o *)
                    FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          piVar10 = Method_RestaurantGameManager_<>c_<InitWaiterObj>b__62_0__;
          (pSVar14->fields).super.super.method_ptr =
               *Method_RestaurantGameManager_<>c_<InitWaiterObj>b__62_0__;
          (pSVar14->fields).super.super.method = (intptr_t)piVar10;
          (pSVar14->fields).super.super.m_target = pIVar7;
          RestaurantGameManager_<>c_TypeInfo->static_fields->__9__62_0 = pSVar14;
        }
        if ((pSVar6 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) &&
           (lVar15 = System_Collections_Generic_List<ulong>__FindAll
                               (pSVar6,pSVar14,
                                Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__),
           lVar15 != 0)) {
          lVar22 = 0x20;
          while( true ) {
            if ((int)*(uint *)(lVar15 + 0x18) <= (int)uVar21) {
              return;
            }
            pRVar5 = (__this->fields)._restaurantSystem;
            if (pRVar5 == (RestaurantSystem_o *)0x0) break;
            if ((pRVar5->fields).maxWaiterNum <= (int)uVar21) {
              return;
            }
            if (*(uint *)(lVar15 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar8 = *(longlong *)(lVar22 + *(longlong *)(lVar15 + 0x10));
            if ((lVar8 == 0) || (*(longlong *)(lVar8 + 0x10) == 0)) break;
            if (*(int *)(*(longlong *)(lVar8 + 0x10) + 0x20) == 0) {
              pUVar20 = (__this->fields).waiterGirlPre;
            }
            else {
              pUVar20 = (__this->fields).waiterBoyPre;
            }
            if ((pUVar20 == (UnityEngine_GameObject_o *)0x0) ||
               (lVar16 = UnityEngine_GameObject__get_transform(pUVar20,0), lVar16 == 0)) break;
            uVar13 = UnityEngine_Transform__GetParent(lVar16,0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar16 = UnityEngine_Object__Instantiate<object>
                               (pUVar20,uVar13,Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (lVar16 == 0) break;
            lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
            lVar18 = UnityEngine_GameObject__get_transform(pUVar20,0);
            if (lVar18 == 0) break;
            local_98 = (System_Collections_Generic_List_RestaurantPlayer__o *)0x0;
            lStack_90 = 0;
            if (DAT_1826cadb0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cadb0 = pcVar12;
            }
            (*DAT_1826cadb0)(lVar18,&local_98);
            if (lVar17 == 0) break;
            local_e8 = local_98;
            lStack_e0 = lStack_90;
            if (DAT_1826cb440 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb440 = pcVar12;
            }
            (*DAT_1826cb440)(lVar17,&local_e8);
            lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
            lVar18 = UnityEngine_GameObject__get_transform(pUVar20,0);
            if (lVar18 == 0) break;
            local_c8 = 0;
            local_c0 = 0;
            if (DAT_1826cb208 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb208 = pcVar12;
            }
            (*DAT_1826cb208)(lVar18,&local_c8);
            if (lVar17 == 0) break;
            local_78 = local_c8;
            local_70 = local_c0;
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cae70 = pcVar12;
            }
            (*DAT_1826cae70)(lVar17,&local_78);
            lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
            if (uVar21 == 0) {
              pUVar20 = (__this->fields).waiterBoyPre;
              if ((pUVar20 == (UnityEngine_GameObject_o *)0x0) ||
                 (lVar18 = UnityEngine_GameObject__get_transform(pUVar20,0), lVar18 == 0)) break;
              local_a8 = 0;
              local_a0 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cade8 = pcVar12;
              }
              (*DAT_1826cade8)(lVar18,&local_a8);
              if (lVar17 == 0) break;
              local_58 = local_a8;
              local_50 = local_a0;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cb220 = pcVar12;
              }
              puVar19 = &local_58;
            }
            else {
              pUVar20 = (__this->fields).waiterGirlPre;
              if ((pUVar20 == (UnityEngine_GameObject_o *)0x0) ||
                 (lVar18 = UnityEngine_GameObject__get_transform(pUVar20,0), lVar18 == 0)) break;
              local_b8 = 0;
              local_b0 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cade8 = pcVar12;
              }
              (*DAT_1826cade8)(lVar18,&local_b8);
              if (lVar17 == 0) break;
              local_68 = local_b8;
              local_60 = local_b0;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cb220 = pcVar12;
              }
              puVar19 = &local_68;
            }
            (*DAT_1826cb220)(lVar17,puVar19);
            UnityEngine_GameObject__SetActive(lVar16,1,0);
            pSVar4 = *ppSVar1;
            uVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar16,
                                Method_UnityEngine_GameObject_GetComponent<RestaurantPlayer>__);
            if (pSVar4 == (System_Collections_Generic_List_RestaurantPlayer__o *)0x0) break;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar4,uVar13,Method_System_Collections_Generic_List<RestaurantPlayer>_Add__)
            ;
            lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar16,
                                Method_UnityEngine_GameObject_GetComponent<RestaurantPlayer>__);
            if (lVar16 == 0) break;
            *(longlong *)(lVar16 + 0x28) = lVar8;
            uVar21 = uVar21 + 1;
            lVar22 = lVar22 + 8;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitCookerObj @ 1803f0f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitCookerObj(RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Animator__o **ppSVar1;
  int32_t *piVar2;
  System_Collections_Generic_List_Animator__o *pSVar3;
  RestaurantSystem_o *pRVar4;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar5;
  Il2CppObject *pIVar6;
  System_Collections_Generic_List_Transform__o *pSVar7;
  ulonglong uVar8;
  float normalizedTime;
  intptr_t *piVar9;
  char cVar10;
  code *pcVar11;
  undefined8 uVar12;
  System_Predicate_RestaurantCooker__o *pSVar13;
  longlong lVar14;
  longlong lVar15;
  UnityEngine_GameObject_o *_target;
  longlong lVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Animator_o *animator;
  UnityEngine_GameObject_o *pUVar18;
  longlong lVar19;
  uint uVar20;
  System_Collections_Generic_List_Animator__o *local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  System_Collections_Generic_List_Animator__o *local_98;
  longlong lStack_90;
  longlong local_88;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  
  if (DAT_1826c2ffb == '\0') {
    local_d8 = (System_Collections_Generic_List_Animator__o *)0x0;
    lStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f304 + DAT_1826bf490),&local_d8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ffb = '\x01';
  }
  ppSVar1 = &(__this->fields).cookerAniList;
  pSVar3 = *ppSVar1;
  if (pSVar3 != (System_Collections_Generic_List_Animator__o *)0x0) {
    uVar8 = (ulonglong)(uint)(pSVar3->fields)._version;
    lStack_d0 = uVar8 << 0x20;
    local_c8 = 0;
    lStack_90 = uVar8 << 0x20;
    local_88 = 0;
    local_d8 = pSVar3;
    local_98 = pSVar3;
    while( true ) {
      cVar10 = FUN_180c27ae0(&local_98,
                             Method_System_Collections_Generic_List_Enumerator<Animator>_MoveNext__)
      ;
      lVar14 = local_88;
      if (cVar10 == '\0') break;
      if (local_88 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      uVar12 = (*DAT_1826cda70)(lVar14);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar12,0);
    }
    pSVar3 = *ppSVar1;
    if (pSVar3 != (System_Collections_Generic_List_Animator__o *)0x0) {
      if (0 < (pSVar3->fields)._size) {
        System_Array__Clear((pSVar3->fields)._items,0);
        (pSVar3->fields)._size = 0;
      }
      piVar2 = &(pSVar3->fields)._version;
      *piVar2 = *piVar2 + 1;
      pRVar4 = (__this->fields)._restaurantSystem;
      if (pRVar4 != (RestaurantSystem_o *)0x0) {
        pSVar5 = (pRVar4->fields).cookerList;
        if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar13 = RestaurantGameManager_<>c_TypeInfo->static_fields->__9__63_0;
        if (pSVar13 == (System_Predicate_RestaurantCooker__o *)0x0) {
          if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar6 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
          pSVar13 = (System_Predicate_RestaurantCooker__o *)
                    FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
          piVar9 = Method_RestaurantGameManager_<>c_<InitCookerObj>b__63_0__;
          (pSVar13->fields).super.super.method_ptr =
               *Method_RestaurantGameManager_<>c_<InitCookerObj>b__63_0__;
          (pSVar13->fields).super.super.method = (intptr_t)piVar9;
          (pSVar13->fields).super.super.m_target = pIVar6;
          RestaurantGameManager_<>c_TypeInfo->static_fields->__9__63_0 = pSVar13;
        }
        if (pSVar5 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
          lVar14 = System_Collections_Generic_List<ulong>__FindAll
                             (pSVar5,pSVar13,
                              Method_System_Collections_Generic_List<RestaurantCooker>_FindAll__);
          normalizedTime = DAT_182366b58;
          uVar20 = 0;
          if (lVar14 != 0) {
            lVar19 = 0x20;
            do {
              if ((int)*(uint *)(lVar14 + 0x18) <= (int)uVar20) {
                return;
              }
              if (*(uint *)(lVar14 + 0x18) <= uVar20) {
LAB_1803f15e0:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar15 = *(longlong *)(lVar19 + *(longlong *)(lVar14 + 0x10));
              if ((lVar15 == 0) || (lVar15 = *(longlong *)(lVar15 + 0x18), lVar15 == 0)) break;
              if (*(int *)(lVar15 + 0x20) == 0) {
                pUVar18 = (__this->fields).cookerGirlPre;
              }
              else {
                pUVar18 = (__this->fields).cookerBoyPre;
              }
              if (pUVar18 == (UnityEngine_GameObject_o *)0x0) break;
              lVar15 = UnityEngine_GameObject__get_transform(pUVar18,0);
              if (lVar15 == 0) break;
              uVar12 = UnityEngine_Transform__GetParent(lVar15,0);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              _target = (UnityEngine_GameObject_o *)
                        UnityEngine_Object__Instantiate<object>(pUVar18,uVar12);
              if (_target == (UnityEngine_GameObject_o *)0x0) break;
              lVar15 = UnityEngine_GameObject__get_transform(_target,0);
              lVar16 = UnityEngine_GameObject__get_transform(pUVar18,0);
              if (lVar16 == 0) break;
              local_98 = (System_Collections_Generic_List_Animator__o *)0x0;
              lStack_90 = 0;
              if (DAT_1826cadb0 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cadb0 = pcVar11;
              }
              (*DAT_1826cadb0)(lVar16,&local_98);
              if (lVar15 == 0) break;
              local_d8 = local_98;
              lStack_d0 = lStack_90;
              if (DAT_1826cb440 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cb440 = pcVar11;
              }
              (*DAT_1826cb440)(lVar15,&local_d8);
              lVar15 = UnityEngine_GameObject__get_transform(_target,0);
              lVar16 = UnityEngine_GameObject__get_transform(pUVar18,0);
              if (lVar16 == 0) break;
              local_b8 = 0;
              local_b0 = 0;
              if (DAT_1826cb208 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cb208 = pcVar11;
              }
              (*DAT_1826cb208)(lVar16,&local_b8);
              if (lVar15 == 0) break;
              local_78 = local_b8;
              local_70 = local_b0;
              if (DAT_1826cae70 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cae70 = pcVar11;
              }
              (*DAT_1826cae70)(lVar15,&local_78);
              lVar15 = UnityEngine_GameObject__get_transform(_target,0);
              pSVar7 = (__this->fields).cookererPoss;
              if (pSVar7 == (System_Collections_Generic_List_Transform__o *)0x0) break;
              if ((uint)(pSVar7->fields)._size <= uVar20) goto LAB_1803f15e0;
              lVar16 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar19 + -0x20);
              if (lVar16 == 0) break;
              local_a8 = 0;
              local_a0 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cade8 = pcVar11;
              }
              (*DAT_1826cade8)(lVar16,&local_a8);
              if (lVar15 == 0) break;
              local_68 = local_a8;
              local_60 = local_a0;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cb220 = pcVar11;
              }
              (*DAT_1826cb220)(lVar15,&local_68);
              UnityEngine_GameObject__SetActive(_target,1);
              pUVar17 = UIFindHelper__FindDeepChild(_target,STR_player_26f52e8,(MethodInfo *)0x0);
              if (pUVar17 == (UnityEngine_Transform_o *)0x0) break;
              animator = (UnityEngine_Animator_o *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar17,Method_UnityEngine_Component_GetComponent<Animator>__);
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              Tools__ForceCrossFade
                        (animator,STR_idle02_27373f8,0.0,0,normalizedTime,(MethodInfo *)0x0);
              pSVar3 = *ppSVar1;
              uVar12 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar17,Method_UnityEngine_Component_GetComponent<Animator>__);
              if (pSVar3 == (System_Collections_Generic_List_Animator__o *)0x0) break;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar3,uVar12,Method_System_Collections_Generic_List<Animator>_Add__);
              uVar20 = uVar20 + 1;
              lVar19 = lVar19 + 8;
            } while( true );
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitBackmanObj @ 1803f15f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitBackmanObj(RestaurantGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Animator__o **ppSVar2;
  int iVar3;
  System_Collections_Generic_List_Animator__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_List_Transform__o *pSVar8;
  ulonglong uVar9;
  intptr_t *piVar10;
  char cVar11;
  code *pcVar12;
  undefined8 uVar13;
  System_Predicate_RestaurantWorker__o *pSVar14;
  longlong lVar15;
  longlong lVar16;
  UnityEngine_GameObject_o *_target;
  longlong lVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_GameObject_o *pUVar19;
  uint uVar20;
  longlong lVar21;
  System_Collections_Generic_List_Animator__o *local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  System_Collections_Generic_List_Animator__o *local_88;
  longlong lStack_80;
  longlong local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar20 = 0;
  if (DAT_1826c301d == '\0') {
    local_c8 = (System_Collections_Generic_List_Animator__o *)0x0;
    lStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2f4 + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c301d = '\x01';
  }
  ppSVar2 = &(__this->fields).backmanAniList;
  pSVar4 = *ppSVar2;
  if (pSVar4 != (System_Collections_Generic_List_Animator__o *)0x0) {
    uVar9 = (ulonglong)(uint)(pSVar4->fields)._version;
    lStack_c0 = uVar9 << 0x20;
    local_b8 = 0;
    lStack_80 = uVar9 << 0x20;
    local_78 = 0;
    local_c8 = pSVar4;
    local_88 = pSVar4;
    while (cVar11 = FUN_180c27ae0(&local_88,
                                  Method_System_Collections_Generic_List_Enumerator<Animator>_MoveNext__
                                 ), lVar15 = local_78, cVar11 != '\0') {
      if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar12 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar12;
      }
      uVar13 = (*DAT_1826cda70)(lVar15);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar13,0);
    }
    pSVar4 = *ppSVar2;
    if (pSVar4 != (System_Collections_Generic_List_Animator__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      if (0 < iVar3) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar3,0,0x38);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pRVar5 = (__this->fields)._restaurantSystem;
      if (pRVar5 != (RestaurantSystem_o *)0x0) {
        pSVar6 = (pRVar5->fields).backmanList;
        if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar14 = RestaurantGameManager_<>c_TypeInfo->static_fields->__9__64_0;
        if (pSVar14 == (System_Predicate_RestaurantWorker__o *)0x0) {
          if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar7 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
          pSVar14 = (System_Predicate_RestaurantWorker__o *)
                    FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          piVar10 = Method_RestaurantGameManager_<>c_<InitBackmanObj>b__64_0__;
          (pSVar14->fields).super.super.method_ptr =
               *Method_RestaurantGameManager_<>c_<InitBackmanObj>b__64_0__;
          (pSVar14->fields).super.super.method = (intptr_t)piVar10;
          (pSVar14->fields).super.super.m_target = pIVar7;
          RestaurantGameManager_<>c_TypeInfo->static_fields->__9__64_0 = pSVar14;
        }
        if ((pSVar6 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) &&
           (lVar15 = System_Collections_Generic_List<ulong>__FindAll
                               (pSVar6,pSVar14,
                                Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__),
           lVar15 != 0)) {
          lVar21 = 0x20;
          while( true ) {
            if ((int)*(uint *)(lVar15 + 0x18) <= (int)uVar20) {
              return;
            }
            pRVar5 = (__this->fields)._restaurantSystem;
            if (pRVar5 == (RestaurantSystem_o *)0x0) break;
            if ((pRVar5->fields).curBackmanBuildNum <= (int)uVar20) {
              return;
            }
            if (*(uint *)(lVar15 + 0x18) <= uVar20) {
LAB_1803f1c7e:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar16 = *(longlong *)(lVar21 + *(longlong *)(lVar15 + 0x10));
            if ((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0x10), lVar16 == 0)) break;
            if (*(int *)(lVar16 + 0x20) == 0) {
              pUVar19 = (__this->fields).backmanGirlPre;
            }
            else {
              pUVar19 = (__this->fields).backmanBoyPre;
            }
            if ((pUVar19 == (UnityEngine_GameObject_o *)0x0) ||
               (lVar16 = UnityEngine_GameObject__get_transform(pUVar19,0), lVar16 == 0)) break;
            uVar13 = UnityEngine_Transform__GetParent(lVar16,0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            _target = (UnityEngine_GameObject_o *)
                      UnityEngine_Object__Instantiate<object>(pUVar19,uVar13);
            if (_target == (UnityEngine_GameObject_o *)0x0) break;
            lVar16 = UnityEngine_GameObject__get_transform(_target,0);
            lVar17 = UnityEngine_GameObject__get_transform(pUVar19,0);
            if (lVar17 == 0) break;
            local_88 = (System_Collections_Generic_List_Animator__o *)0x0;
            lStack_80 = 0;
            if (DAT_1826cadb0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cadb0 = pcVar12;
            }
            (*DAT_1826cadb0)(lVar17,&local_88);
            if (lVar16 == 0) break;
            local_c8 = local_88;
            lStack_c0 = lStack_80;
            if (DAT_1826cb440 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb440 = pcVar12;
            }
            (*DAT_1826cb440)(lVar16,&local_c8);
            lVar16 = UnityEngine_GameObject__get_transform(_target,0);
            lVar17 = UnityEngine_GameObject__get_transform(pUVar19,0);
            if (lVar17 == 0) break;
            local_a8 = 0;
            local_a0 = 0;
            if (DAT_1826cb208 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb208 = pcVar12;
            }
            (*DAT_1826cb208)(lVar17,&local_a8);
            if (lVar16 == 0) break;
            local_68 = local_a8;
            local_60 = local_a0;
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cae70 = pcVar12;
            }
            (*DAT_1826cae70)(lVar16,&local_68);
            lVar16 = UnityEngine_GameObject__get_transform(_target,0);
            pSVar8 = (__this->fields).backmanPoss;
            if (pSVar8 == (System_Collections_Generic_List_Transform__o *)0x0) break;
            if ((uint)(pSVar8->fields)._size <= uVar20) goto LAB_1803f1c7e;
            lVar17 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar21 + -0x20);
            if ((lVar17 == 0) ||
               (lVar17 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar17,0)
               , lVar17 == 0)) break;
            local_98 = 0;
            local_90 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(lVar17,&local_98);
            if (lVar16 == 0) break;
            local_58 = local_98;
            local_50 = local_90;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb220 = pcVar12;
            }
            (*DAT_1826cb220)(lVar16,&local_58);
            UnityEngine_GameObject__SetActive(_target,1);
            pUVar18 = UIFindHelper__FindDeepChild(_target,STR_player_26f52e8,(MethodInfo *)0x0);
            pSVar4 = *ppSVar2;
            if ((pUVar18 == (UnityEngine_Transform_o *)0x0) ||
               (uVar13 = UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar18,Method_UnityEngine_Component_GetComponent<Animator>__),
               pSVar4 == (System_Collections_Generic_List_Animator__o *)0x0)) break;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar4,uVar13,Method_System_Collections_Generic_List<Animator>_Add__);
            uVar20 = uVar20 + 1;
            lVar21 = lVar21 + 8;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitQiecaiObj @ 1803f1c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitQiecaiObj(RestaurantGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Animator__o **ppSVar2;
  int iVar3;
  System_Collections_Generic_List_Animator__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_List_Transform__o *pSVar8;
  ulonglong uVar9;
  intptr_t *piVar10;
  char cVar11;
  code *pcVar12;
  undefined8 uVar13;
  System_Predicate_RestaurantWorker__o *pSVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  UnityEngine_GameObject_o *pUVar19;
  uint uVar20;
  longlong lVar21;
  System_Collections_Generic_List_Animator__o *local_c8;
  longlong lStack_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  System_Collections_Generic_List_Animator__o *local_88;
  longlong lStack_80;
  longlong local_78;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar20 = 0;
  if (DAT_1826c3045 == '\0') {
    local_c8 = (System_Collections_Generic_List_Animator__o *)0x0;
    lStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f31c + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3045 = '\x01';
  }
  ppSVar2 = &(__this->fields).qiecaiAniList;
  pSVar4 = *ppSVar2;
  if (pSVar4 != (System_Collections_Generic_List_Animator__o *)0x0) {
    uVar9 = (ulonglong)(uint)(pSVar4->fields)._version;
    lStack_c0 = uVar9 << 0x20;
    local_b8 = 0;
    lStack_80 = uVar9 << 0x20;
    local_78 = 0;
    local_c8 = pSVar4;
    local_88 = pSVar4;
    while (cVar11 = FUN_180c27ae0(&local_88,
                                  Method_System_Collections_Generic_List_Enumerator<Animator>_MoveNext__
                                 ), lVar15 = local_78, cVar11 != '\0') {
      if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar12 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar12;
      }
      uVar13 = (*DAT_1826cda70)(lVar15);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar13,0);
    }
    pSVar4 = *ppSVar2;
    if (pSVar4 != (System_Collections_Generic_List_Animator__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      if (0 < iVar3) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar3,0,0x38);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pRVar5 = (__this->fields)._restaurantSystem;
      if (pRVar5 != (RestaurantSystem_o *)0x0) {
        pSVar6 = (pRVar5->fields).qiecaiList;
        if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar14 = RestaurantGameManager_<>c_TypeInfo->static_fields->__9__65_0;
        if (pSVar14 == (System_Predicate_RestaurantWorker__o *)0x0) {
          if ((((RestaurantGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar7 = (Il2CppObject *)RestaurantGameManager_<>c_TypeInfo->static_fields->__9;
          pSVar14 = (System_Predicate_RestaurantWorker__o *)
                    FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          piVar10 = Method_RestaurantGameManager_<>c_<InitQiecaiObj>b__65_0__;
          (pSVar14->fields).super.super.method_ptr =
               *Method_RestaurantGameManager_<>c_<InitQiecaiObj>b__65_0__;
          (pSVar14->fields).super.super.method = (intptr_t)piVar10;
          (pSVar14->fields).super.super.m_target = pIVar7;
          RestaurantGameManager_<>c_TypeInfo->static_fields->__9__65_0 = pSVar14;
        }
        if ((pSVar6 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) &&
           (lVar15 = System_Collections_Generic_List<ulong>__FindAll
                               (pSVar6,pSVar14,
                                Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__),
           lVar15 != 0)) {
          lVar21 = 0x20;
          while( true ) {
            if ((int)*(uint *)(lVar15 + 0x18) <= (int)uVar20) {
              return;
            }
            pRVar5 = (__this->fields)._restaurantSystem;
            if (pRVar5 == (RestaurantSystem_o *)0x0) break;
            if ((pRVar5->fields).curQiecaiBuildNum <= (int)uVar20) {
              return;
            }
            if (*(uint *)(lVar15 + 0x18) <= uVar20) {
LAB_1803f2303:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar16 = *(longlong *)(lVar21 + *(longlong *)(lVar15 + 0x10));
            if ((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0x10), lVar16 == 0)) break;
            if (*(int *)(lVar16 + 0x20) == 0) {
              pUVar19 = (__this->fields).qiecaiGirlPre;
            }
            else {
              pUVar19 = (__this->fields).qiecaiBoyPre;
            }
            if ((pUVar19 == (UnityEngine_GameObject_o *)0x0) ||
               (lVar16 = UnityEngine_GameObject__get_transform(pUVar19,0), lVar16 == 0)) break;
            uVar13 = UnityEngine_Transform__GetParent(lVar16,0);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar16 = UnityEngine_Object__Instantiate<object>
                               (pUVar19,uVar13,Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (lVar16 == 0) break;
            lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
            lVar18 = UnityEngine_GameObject__get_transform(pUVar19,0);
            if (lVar18 == 0) break;
            local_88 = (System_Collections_Generic_List_Animator__o *)0x0;
            lStack_80 = 0;
            if (DAT_1826cadb0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cadb0 = pcVar12;
            }
            (*DAT_1826cadb0)(lVar18,&local_88);
            if (lVar17 == 0) break;
            local_c8 = local_88;
            lStack_c0 = lStack_80;
            if (DAT_1826cb440 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb440 = pcVar12;
            }
            (*DAT_1826cb440)(lVar17,&local_c8);
            lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
            lVar18 = UnityEngine_GameObject__get_transform(pUVar19,0);
            if (lVar18 == 0) break;
            local_a8 = 0;
            local_a0 = 0;
            if (DAT_1826cb208 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb208 = pcVar12;
            }
            (*DAT_1826cb208)(lVar18,&local_a8);
            if (lVar17 == 0) break;
            local_68 = local_a8;
            local_60 = local_a0;
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cae70 = pcVar12;
            }
            (*DAT_1826cae70)(lVar17,&local_68);
            lVar17 = UnityEngine_GameObject__get_transform(lVar16,0);
            pSVar8 = (__this->fields).qiecaiPoss;
            if (pSVar8 == (System_Collections_Generic_List_Transform__o *)0x0) break;
            if ((uint)(pSVar8->fields)._size <= uVar20) goto LAB_1803f2303;
            lVar18 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar21 + -0x20);
            if ((lVar18 == 0) ||
               (lVar18 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar18,0)
               , lVar18 == 0)) break;
            local_98 = 0;
            local_90 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(lVar18,&local_98);
            if (lVar17 == 0) break;
            local_58 = local_98;
            local_50 = local_90;
            if (DAT_1826cb220 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cb220 = pcVar12;
            }
            (*DAT_1826cb220)(lVar17,&local_58);
            UnityEngine_GameObject__SetActive(lVar16,1,0);
            pSVar4 = *ppSVar2;
            uVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_GameObject_GetComponent<Animator>__);
            if (pSVar4 == (System_Collections_Generic_List_Animator__o *)0x0) break;
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar4,uVar13,Method_System_Collections_Generic_List<Animator>_Add__);
            uVar20 = uVar20 + 1;
            lVar21 = lVar21 + 8;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitTableBuild @ 1803f2320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitTableBuild(RestaurantGameManager_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2ff8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff8 = '\x01';
  }
  pRVar1 = (__this->fields)._restaurantSystem;
  if (pRVar1 == (RestaurantSystem_o *)0x0) goto LAB_1803f2869;
  if ((pRVar1->fields).totalTableNumSetp1 <= (pRVar1->fields).totalTableNum) {
    pSVar2 = (__this->fields).tables;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803f2869;
    if ((uint)(pSVar2->fields)._size < 7) goto LAB_1803f2861;
    pUVar3 = ((pSVar2->fields)._items)->m_Items[6];
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2869;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    if (lVar5 == 0) goto LAB_1803f2869;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    pSVar2 = (__this->fields).tables;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803f2869;
    if ((uint)(pSVar2->fields)._size < 8) goto LAB_1803f2861;
    pUVar3 = ((pSVar2->fields)._items)->m_Items[7];
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2869;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    if (lVar5 == 0) goto LAB_1803f2869;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    pSVar2 = (__this->fields).tables;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803f2869;
    if ((uint)(pSVar2->fields)._size < 9) goto LAB_1803f2861;
    pUVar3 = ((pSVar2->fields)._items)->m_Items[8];
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2869;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    if (lVar5 == 0) goto LAB_1803f2869;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    pSVar2 = (__this->fields).tableMasks;
    if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) goto LAB_1803f2869;
    if ((pSVar2->fields)._size == 0) goto LAB_1803f2861;
    pUVar3 = ((pSVar2->fields)._items)->m_Items[0];
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2869;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    if (lVar5 == 0) goto LAB_1803f2869;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,0);
  }
  pRVar1 = (__this->fields)._restaurantSystem;
  if (pRVar1 != (RestaurantSystem_o *)0x0) {
    if ((pRVar1->fields).totalTableNum < (pRVar1->fields).totalTableNumSetp2) {
      return;
    }
    pSVar2 = (__this->fields).tables;
    if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
      if ((uint)(pSVar2->fields)._size < 10) {
LAB_1803f2861:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar3 = ((pSVar2->fields)._items)->m_Items[9];
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          pSVar2 = (__this->fields).tables;
          if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
            if ((uint)(pSVar2->fields)._size < 0xb) goto LAB_1803f2861;
            pUVar3 = ((pSVar2->fields)._items)->m_Items[10];
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar5 = (*DAT_1826cda70)(pUVar3);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826ccce0 = pcVar4;
                }
                (*DAT_1826ccce0)(lVar5,1);
                pSVar2 = (__this->fields).tables;
                if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
                  if ((uint)(pSVar2->fields)._size < 0xc) goto LAB_1803f2861;
                  pUVar3 = ((pSVar2->fields)._items)->m_Items[0xb];
                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cda70 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cda70)(pUVar3);
                    if (lVar5 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826ccce0 = pcVar4;
                      }
                      (*DAT_1826ccce0)(lVar5,1);
                      pSVar2 = (__this->fields).tableMasks;
                      if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
                        if ((uint)(pSVar2->fields)._size < 2) goto LAB_1803f2861;
                        pUVar3 = ((pSVar2->fields)._items)->m_Items[1];
                        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar4 == (code *)0x0) {
                              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826cda70 = pcVar4;
                          }
                          lVar5 = (*DAT_1826cda70)(pUVar3);
                          if (lVar5 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar4 == (code *)0x0) {
                                uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar6,0);
                              }
                              DAT_1826ccce0 = pcVar4;
                            }
                            (*DAT_1826ccce0)(lVar5,0);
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
LAB_1803f2869:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitCookerBuild @ 1803f29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitCookerBuild(RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  RestaurantSystem_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c303c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c303c = '\x01';
  }
  pRVar2 = (__this->fields)._restaurantSystem;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if ((pRVar2->fields).maxCookerBuildNum <= (int)uVar6) {
        return;
      }
      pSVar1 = (__this->fields).cookerBuilds;
      if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (((__this->fields)._restaurantSystem == (RestaurantSystem_o *)0x0) || (lVar4 == 0)) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pRVar2 = (__this->fields)._restaurantSystem;
      if (pRVar2 == (RestaurantSystem_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitBackmanBuild @ 1803f2b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitBackmanBuild(RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  RestaurantSystem_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c2fef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fef = '\x01';
  }
  pRVar2 = (__this->fields)._restaurantSystem;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if ((pRVar2->fields).maxBackmanBuildNum <= (int)uVar6) {
        return;
      }
      pSVar1 = (__this->fields).backmanBuilds;
      if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (((__this->fields)._restaurantSystem == (RestaurantSystem_o *)0x0) || (lVar4 == 0)) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pRVar2 = (__this->fields)._restaurantSystem;
      if (pRVar2 == (RestaurantSystem_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitQiecaiBuild @ 1803f2d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitQiecaiBuild(RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  RestaurantSystem_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c2ff0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff0 = '\x01';
  }
  pRVar2 = (__this->fields)._restaurantSystem;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if ((pRVar2->fields).maxQiecaiBuildNum <= (int)uVar6) {
        return;
      }
      pSVar1 = (__this->fields).qiecaiBuilds;
      if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (((__this->fields)._restaurantSystem == (RestaurantSystem_o *)0x0) || (lVar4 == 0)) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pRVar2 = (__this->fields)._restaurantSystem;
      if (pRVar2 == (RestaurantSystem_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$InitIceBoxBuild @ 1803f2ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__InitIceBoxBuild(RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  RestaurantSystem_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3018 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f308 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f30c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3018 = '\x01';
  }
  pRVar2 = (__this->fields)._restaurantSystem;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if ((pRVar2->fields).maxIceBoxBuildNum <= (int)uVar6) {
        return;
      }
      pSVar1 = (__this->fields).iceboxBuilds;
      if (pSVar1 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (((__this->fields)._restaurantSystem == (RestaurantSystem_o *)0x0) || (lVar4 == 0)) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pRVar2 = (__this->fields)._restaurantSystem;
      if (pRVar2 == (RestaurantSystem_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$GoToTable @ 1803f3090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGameManager__GoToTable
               (RestaurantGameManager_o *__this,int32_t tableId,UnityEngine_GameObject_o **waiter,
               MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantPlayer__o *pSVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  RestaurantPlayer_o *__this_00;
  char cVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  RestaurantPlayer_o *local_38;
  
  if (DAT_1826c2fd0 == '\0') {
    local_60 = (System_Collections_Generic_List_RestaurantPlayer__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2e4 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd0 = '\x01';
  }
  *waiter = (UnityEngine_GameObject_o *)0x0;
  pSVar1 = (__this->fields).waiterList;
  if (pSVar1 == (System_Collections_Generic_List_RestaurantPlayer__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar1->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar1,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = (RestaurantPlayer_o *)0x0;
  local_60 = pSVar1;
  do {
    cVar4 = FUN_180c27ae0(&local_48,
                          Method_System_Collections_Generic_List_Enumerator<RestaurantPlayer>_MoveNext__
                         );
    __this_00 = local_38;
    if (cVar4 == '\0') {
      return false;
    }
    if (local_38 == (RestaurantPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  } while ((local_38->fields)._isOrderOver == false);
  pSVar2 = (__this->fields).tables;
  if (pSVar2 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)(pSVar2->fields)._size <= (uint)tableId) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  pUVar3 = ((pSVar2->fields)._items)->m_Items[tableId];
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = (UnityEngine_GameObject_o *)
           UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar3,0);
  RestaurantPlayer__MoveTo(__this_00,pUVar5,tableId,(MethodInfo *)0x0);
  pUVar5 = (UnityEngine_GameObject_o *)
           UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(__this_00,0);
  *waiter = pUVar5;
  return true;
}


// ==== RestaurantGameManager$$Exit @ 1803f3240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__Exit(RestaurantGameManager_o *__this,MethodInfo *method)

{
  RestaurantGameManager__SmallOverAction(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantGameManager$$ReleaseSmallGame @ 1803f3250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__ReleaseSmallGame(RestaurantGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerMoveController_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_CameraManager_o *pFVar5;
  UnityEngine_Camera_o *pUVar6;
  FrameWork_UIManager_o *pFVar7;
  ResTools_o *__this_01;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c2ff2 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f338 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2ff2 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckStallTrigger(pFVar2,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar3,true,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar1->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar3->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)) {
        PlayerMoveController__SetPlayState(__this_00,(pFVar3->fields)._curState,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0))
           && (pUVar4 = (pFVar2->fields).LightParent, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(pUVar4,1);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar1->fields).m_CameraManager, pFVar5 != (FrameWork_CameraManager_o *)0x0
              )) && (pUVar6 = (pFVar5->fields).MainCamera, pUVar6 != (UnityEngine_Camera_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar6);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,1);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0)) {
                FrameWork_UIManager__ExitPanel(pFVar7,0x91,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  FrameWork_UIManager__UnloadPanel(pFVar7,0x91,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                    local_28.fields.m_InternalOp =
                         (__this->fields).SmallGamehandler.fields.m_InternalOp;
                    local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version;
                    local_28.fields._12_4_ =
                         *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                    ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$SmallOverAction @ 1803f3560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__SmallOverAction(RestaurantGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantSystem_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3000 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f344 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3000 = '\x01';
  }
  RestaurantGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 == (RestaurantSystem_o *)0x0)) {
LAB_1803f370b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c2fb4 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fb4 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = pRVar3;
  lVar4 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar4 == 0) goto LAB_1803f370b;
  if ((*(longlong *)(lVar4 + 0x40) == 0) ||
     (plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar5 == (longlong *)0x0)) {
    plVar5 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar5 == (longlong *)0x0) goto LAB_1803f36b5;
  }
  (**(code **)(*plVar5 + 400))(plVar5,*(undefined8 *)(*plVar5 + 0x198));
LAB_1803f36b5:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar5,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar5;
  FUN_181c9eaa0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantSystem_<OnClose>d__65>__
               );
  return;
}


// ==== RestaurantGameManager$$��������������� @ 1803f3720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager_________________
               (RestaurantGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Animator__o *pSVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  float normalizedTime;
  UnityEngine_Animator_o *pUVar5;
  char cVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 local_108 [4];
  System_Collections_Generic_List_Animator__o *local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 *local_a8;
  System_Collections_Generic_List_Animator__o *local_a0;
  longlong lStack_98;
  UnityEngine_Animator_o *local_90;
  
  if (DAT_1826c301f == '\0') {
    local_f8 = (System_Collections_Generic_List_Animator__o *)0x0;
    lStack_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f2c4 + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c301f = '\x01';
  }
  normalizedTime = DAT_182366b58;
  dVar4 = DAT_182366040;
  dVar3 = DAT_182365ff8;
  local_a8 = local_108;
  bVar2 = false;
  pSVar1 = (__this->fields).backmanAniList;
  if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
    lStack_f0 = (ulonglong)(uint)(pSVar1->fields)._version << 0x20;
    local_e8 = 0;
    lStack_98 = lStack_f0;
    local_90 = (UnityEngine_Animator_o *)0x0;
    local_f8 = pSVar1;
    local_a0 = pSVar1;
    while ((cVar6 = FUN_180c27ae0(&local_a0,
                                  Method_System_Collections_Generic_List_Enumerator<Animator>_MoveNext__
                                 ), pUVar5 = local_90, cVar6 != '\0' && (!bVar2))) {
      if (local_90 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar7 = (undefined4 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(&local_f8,local_90,0)
      ;
      local_d0 = *puVar7;
      uStack_cc = puVar7[1];
      uStack_c8 = puVar7[2];
      uStack_c4 = puVar7[3];
      local_c0 = puVar7[4];
      uStack_bc = puVar7[5];
      uStack_b8 = puVar7[6];
      uStack_b4 = puVar7[7];
      local_b0 = puVar7[8];
      cVar6 = FUN_181c01640(&local_d0,STR_working_27364c8);
      if (cVar6 == '\0') {
        puVar7 = (undefined4 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(&local_f8,pUVar5,0)
        ;
        local_d0 = *puVar7;
        uStack_cc = puVar7[1];
        uStack_c8 = puVar7[2];
        uStack_c4 = puVar7[3];
        local_c0 = puVar7[4];
        uStack_bc = puVar7[5];
        uStack_b8 = puVar7[6];
        uStack_b4 = puVar7[7];
        local_b0 = puVar7[8];
        cVar6 = FUN_181c01640(&local_d0,STR_idle02_27373f8);
        if ((cVar6 != '\0') &&
           (fVar8 = (float)UnityEngine_Random__get_value(0), dVar3 < (double)fVar8)) {
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(pUVar5,STR_working_27364c8,0.0,0,normalizedTime,(MethodInfo *)0x0);
          bVar2 = true;
        }
      }
      else {
        fVar8 = (float)UnityEngine_Random__get_value(0);
        if (dVar4 < (double)fVar8) {
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(pUVar5,STR_idle02_27373f8,0.0,0,normalizedTime,(MethodInfo *)0x0);
          bVar2 = true;
        }
      }
    }
    local_108[0] = 0xc1;
    bVar2 = false;
    pSVar1 = (__this->fields).qiecaiAniList;
    if (pSVar1 != (System_Collections_Generic_List_Animator__o *)0x0) {
      lStack_f0 = (ulonglong)(uint)(pSVar1->fields)._version << 0x20;
      local_e8 = 0;
      lStack_98 = lStack_f0;
      local_90 = (UnityEngine_Animator_o *)0x0;
      local_f8 = pSVar1;
      local_a0 = pSVar1;
      while ((cVar6 = FUN_180c27ae0(&local_a0,
                                    Method_System_Collections_Generic_List_Enumerator<Animator>_MoveNext__
                                   ), pUVar5 = local_90, cVar6 != '\0' && (!bVar2))) {
        if (local_90 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar7 = (undefined4 *)
                 UnityEngine_Animator__GetCurrentAnimatorStateInfo(&local_f8,local_90,0);
        local_d0 = *puVar7;
        uStack_cc = puVar7[1];
        uStack_c8 = puVar7[2];
        uStack_c4 = puVar7[3];
        local_c0 = puVar7[4];
        uStack_bc = puVar7[5];
        uStack_b8 = puVar7[6];
        uStack_b4 = puVar7[7];
        local_b0 = puVar7[8];
        cVar6 = FUN_181c01640(&local_d0,STR_working_27364c8);
        if (cVar6 == '\0') {
          puVar7 = (undefined4 *)
                   UnityEngine_Animator__GetCurrentAnimatorStateInfo(&local_f8,pUVar5,0);
          local_d0 = *puVar7;
          uStack_cc = puVar7[1];
          uStack_c8 = puVar7[2];
          uStack_c4 = puVar7[3];
          local_c0 = puVar7[4];
          uStack_bc = puVar7[5];
          uStack_b8 = puVar7[6];
          uStack_b4 = puVar7[7];
          local_b0 = puVar7[8];
          cVar6 = FUN_181c01640(&local_d0,STR_idle01_2711618);
          if ((cVar6 != '\0') &&
             (fVar8 = (float)UnityEngine_Random__get_value(0), dVar3 < (double)fVar8)) {
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Tools__ForceCrossFade(pUVar5,STR_working_27364c8,0.0,0,normalizedTime,(MethodInfo *)0x0)
            ;
            bVar2 = true;
          }
        }
        else {
          fVar8 = (float)UnityEngine_Random__get_value(0);
          if (dVar4 < (double)fVar8) {
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Tools__ForceCrossFade(pUVar5,STR_idle01_2711618,0.0,0,normalizedTime,(MethodInfo *)0x0);
            bVar2 = true;
          }
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantGameManager$$OnDestroy @ 1803f3c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager__OnDestroy(RestaurantGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  
  if (DAT_1826c3015 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f334 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3015 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_TimerManager, __this_00 == (FrameWork_TimerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_TimerManager__RemoveTimer
            (__this_00,STR_restaurantEmployeAniChange_26d6998,false,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantGameManager$$.ctor @ 1803f3cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager___ctor(RestaurantGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).npcNum = 9;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantGameManager.<>c$$.cctor @ 1803f3cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantGameManager_<>c___cctor(MethodInfo *method)

{
  RestaurantGameManager___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fd2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53718 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5371c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd2 = '\x01';
  }
  pRVar1 = (RestaurantGameManager___c_o *)FUN_18011e230(RestaurantGameManager_<>c_TypeInfo);
  RestaurantGameManager_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantGameManager.<>c$$<TryUseVegeTable>b__56_0 @ 1803f3d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RestaurantWareHouseItem_o *
RestaurantGameManager_<>c__<TryUseVegeTable>b__56_0
          (RestaurantGameManager___c_o *__this,RestaurantWareHouseItem_o *e,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  RestaurantWareHouseItem_o *pRVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fd5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51498 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5149c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fd5 = '\x01';
  }
  if (e == (RestaurantWareHouseItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (e->fields).id;
  iVar2 = (e->fields).num;
  pRVar3 = (RestaurantWareHouseItem_o *)FUN_18011e230(RestaurantWareHouseItem_TypeInfo);
  (pRVar3->fields).id = iVar1;
  (pRVar3->fields).num = iVar2;
  return pRVar3;
}


// ==== RestaurantGameManager.<>c$$<Update>b__61_0 @ 1803f3e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGameManager_<>c__<Update>b__61_0
               (RestaurantGameManager___c_o *__this,RestaurantOrderItem_o *e,MethodInfo *method)

{
  if (e == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields)._state == 2;
}


// ==== RestaurantGameManager.<>c$$<Update>b__61_1 @ 1803f3e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantGameManager_<>c__<Update>b__61_1
               (RestaurantGameManager___c_o *__this,RestaurantOrderItem_o *e,MethodInfo *method)

{
  if (e == (RestaurantOrderItem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields)._state == 3;
}


