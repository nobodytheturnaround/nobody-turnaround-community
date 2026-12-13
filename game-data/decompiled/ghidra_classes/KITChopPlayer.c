// ==== KITChopPlayer$$get_IsGetVeges @ 18095ae50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopPlayer__get_IsGetVeges(KITChopPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5006 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5006 = '\x01';
  }
  pSVar1 = (__this->fields).VegesId;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size < (__this->fields).maxegenum;
}


// ==== KITChopPlayer$$AddVeges @ 18095aed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__AddVeges(KITChopPlayer_o *__this,int32_t foodID,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  
  if (DAT_1826c5045 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5045 = '\x01';
  }
  KITChopPlayer__ShowHandWithFood(__this,foodID,false,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).VegesId;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_180003cf0(pSVar1,foodID);
  return;
}


// ==== KITChopPlayer$$HideVeges @ 18095af70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__HideVeges(KITChopPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t foodID;
  KITChopGameManager_o *pKVar2;
  KITChopGo_o *__this_00;
  KITChopWork_o *pKVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5059 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5059 = '\x01';
  }
  if ((__this->fields).isChop != false) {
    (__this->fields).isChop = false;
    pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar2 == (KITChopGameManager_o *)0x0) goto LAB_18095b0e8;
    __this_00 = (pKVar2->fields).chopGo;
    pKVar3 = (__this->fields).tarWorkCom;
    if (pKVar3 == (KITChopWork_o *)0x0) goto LAB_18095b0e8;
    pSVar4 = (__this->fields).VegesId;
    if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095b0e8;
    uVar1 = (pSVar4->fields)._size;
    if (uVar1 <= uVar1 - 1) goto LAB_18095b0e0;
    if (__this_00 == (KITChopGo_o *)0x0) goto LAB_18095b0e8;
    KITChopGo__ShowKnifeFoodVo
              (__this_00,(pKVar3->fields).slicerCtrl,
               ((pSVar4->fields)._items)->m_Items[(longlong)(int)uVar1 + -1],(MethodInfo *)0x0);
  }
  if (DAT_1826c4fc1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc1 = '\x01';
  }
  pSVar4 = (__this->fields).VegesId;
  if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
    uVar1 = (pSVar4->fields)._size;
    if (uVar1 - 1 < uVar1) {
      foodID = ((pSVar4->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
      FUN_18000a780();
      KITChopPlayer__HideHandWithFood(__this,foodID,false,(MethodInfo *)0x0);
      return;
    }
LAB_18095b0e0:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
LAB_18095b0e8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$DelVeges @ 18095b0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__DelVeges(KITChopPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t foodID;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fc1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc1 = '\x01';
  }
  pSVar2 = (__this->fields).VegesId;
  if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  foodID = ((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
  FUN_18000a780();
  KITChopPlayer__HideHandWithFood(__this,foodID,false,(MethodInfo *)0x0);
  return;
}


// ==== KITChopPlayer$$touckFood @ 18095b1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__touckFood(KITChopPlayer_o *__this,int32_t foodID,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  KITChopGameManager_o *pKVar2;
  RZKITChopUIPanel_o *pRVar3;
  
  if (DAT_1826c4fec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fec = '\x01';
  }
  if (((__this->fields).isAnimator == false) && ((__this->fields).tarFoodCom != foodID)) {
    pSVar1 = (__this->fields).VegesId;
    if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095b372;
    if ((pSVar1->fields)._size < 1) {
      if (foodID == -1) {
        pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
        if ((pKVar2 == (KITChopGameManager_o *)0x0) ||
           (pRVar3 = (pKVar2->fields).UIPanel, pRVar3 == (RZKITChopUIPanel_o *)0x0))
        goto LAB_18095b372;
        RZKITChopUIPanel__HidePickUpTips(pRVar3,(MethodInfo *)0x0);
      }
      else {
        pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
        if ((pKVar2 == (KITChopGameManager_o *)0x0) ||
           (pRVar3 = (pKVar2->fields).UIPanel, pRVar3 == (RZKITChopUIPanel_o *)0x0))
        goto LAB_18095b372;
        RZKITChopUIPanel__ShowPickUpTips(pRVar3,(MethodInfo *)0x0);
      }
    }
    else if (foodID == -1) {
      pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
      if ((pKVar2 == (KITChopGameManager_o *)0x0) ||
         (pRVar3 = (pKVar2->fields).UIPanel, pRVar3 == (RZKITChopUIPanel_o *)0x0))
      goto LAB_18095b372;
      RZKITChopUIPanel__HidePutDownTips(pRVar3,(MethodInfo *)0x0);
    }
    else {
      pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
      if ((pKVar2 == (KITChopGameManager_o *)0x0) ||
         (pRVar3 = (pKVar2->fields).UIPanel, pRVar3 == (RZKITChopUIPanel_o *)0x0))
      goto LAB_18095b372;
      RZKITChopUIPanel__ShowPutDownTips(pRVar3,(MethodInfo *)0x0);
      pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
      if ((pKVar2 == (KITChopGameManager_o *)0x0) ||
         (pRVar3 = (pKVar2->fields).UIPanel, pRVar3 == (RZKITChopUIPanel_o *)0x0))
      goto LAB_18095b372;
      RZKITChopUIPanel__HidePickUpTips(pRVar3,(MethodInfo *)0x0);
    }
    if ((__this->fields).tarFoodCom != foodID) {
      (__this->fields).tarFoodCom = foodID;
      pKVar2 = KITChopGameManager_TypeInfo->static_fields->SP;
      if ((pKVar2 == (KITChopGameManager_o *)0x0) ||
         (pRVar3 = (pKVar2->fields).UIPanel, pRVar3 == (RZKITChopUIPanel_o *)0x0)) {
LAB_18095b372:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      RZKITChopUIPanel__ShowCurrentChooseFood(pRVar3,foodID + -1,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== KITChopPlayer$$GetIsPutDown @ 18095b380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool KITChopPlayer__GetIsPutDown(KITChopPlayer_o *__this,KITChopWork_o *com,MethodInfo *method)

{
  uint uVar1;
  KITChopGameManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  KITChopData_o *pKVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5027 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5027 = '\x01';
  }
  __this_00 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (__this_00 != (KITChopGameManager_o *)0x0) {
    pKVar4 = KITChopGameManager__get_Data(__this_00,(MethodInfo *)0x0);
    if (pKVar4 != (KITChopData_o *)0x0) {
      pSVar2 = (pKVar4->fields).kitFoodCfgs;
      pSVar3 = (__this->fields).VegesId;
      if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
        uVar1 = (pSVar3->fields)._size;
        if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (pSVar2 != (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) {
          lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar2,((pSVar3->fields)._items)->m_Items[(longlong)(int)uVar1 + -1],
                             Method_System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>_get_Item__
                            );
          if ((lVar5 != 0) && (com != (KITChopWork_o *)0x0)) {
            return *(int *)(lVar5 + 0x24) == (com->fields).foodstate;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$touchWork @ 18095b470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__touchWork(KITChopPlayer_o *__this,KITChopWork_o *com,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  KITChopGameManager_o *pKVar3;
  RZKITChopUIPanel_o *pRVar4;
  KITChopWork_o *pKVar5;
  char cVar6;
  KITChopData_o *pKVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fa7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa7 = '\x01';
  }
  if ((__this->fields).isAnimator != false) {
    return;
  }
  if ((__this->fields).isUpdate != false) {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(com);
    if (cVar6 != '\0') {
      if (com == (KITChopWork_o *)0x0) goto LAB_18095b89f;
      if ((com->fields).isOccupied == false) {
        pSVar2 = (__this->fields).VegesId;
        if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095b89f;
        if (0 < (pSVar2->fields)._size) {
          if (DAT_1826c5027 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cca0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cca4 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c5027 = '\x01';
          }
          pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
          if ((pKVar3 == (KITChopGameManager_o *)0x0) ||
             (pKVar7 = KITChopGameManager__get_Data(pKVar3,(MethodInfo *)0x0),
             pKVar7 == (KITChopData_o *)0x0)) goto LAB_18095b89f;
          pSVar2 = (__this->fields).VegesId;
          if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095b89f;
          uVar1 = (pSVar2->fields)._size;
          if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (((pKVar7->fields).kitFoodCfgs ==
               (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) ||
             (lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (), lVar8 == 0)) goto LAB_18095b89f;
          if (*(int *)(lVar8 + 0x24) == (com->fields).foodstate) {
            pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
            if ((pKVar3 == (KITChopGameManager_o *)0x0) ||
               (pRVar4 = (pKVar3->fields).UIPanel, pRVar4 == (RZKITChopUIPanel_o *)0x0))
            goto LAB_18095b89f;
            RZKITChopUIPanel__ShowPutDownTips(pRVar4,(MethodInfo *)0x0);
            goto LAB_18095b7ec;
          }
        }
      }
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(com);
    if (cVar6 != '\0') {
      if (com == (KITChopWork_o *)0x0) goto LAB_18095b89f;
      if ((com->fields).isOccupied != false) {
        pSVar2 = (__this->fields).VegesId;
        if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095b89f;
        if ((pSVar2->fields)._size < 1) {
          pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
          if ((pKVar3 == (KITChopGameManager_o *)0x0) ||
             (pRVar4 = (pKVar3->fields).UIPanel, pRVar4 == (RZKITChopUIPanel_o *)0x0))
          goto LAB_18095b89f;
          RZKITChopUIPanel__ShowCutUpTips(pRVar4,(MethodInfo *)0x0);
          goto LAB_18095b7ec;
        }
      }
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(com);
    if (cVar6 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(com);
      if (cVar6 != '\0') {
        pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
        if ((pKVar3 == (KITChopGameManager_o *)0x0) ||
           (pRVar4 = (pKVar3->fields).UIPanel, pRVar4 == (RZKITChopUIPanel_o *)0x0))
        goto LAB_18095b89f;
        RZKITChopUIPanel__HideCutUpTips(pRVar4,(MethodInfo *)0x0);
        pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
        if ((pKVar3 == (KITChopGameManager_o *)0x0) ||
           (pRVar4 = (pKVar3->fields).UIPanel, pRVar4 == (RZKITChopUIPanel_o *)0x0))
        goto LAB_18095b89f;
        RZKITChopUIPanel__HidePutDownTips(pRVar4,(MethodInfo *)0x0);
        pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
        if (pKVar3 == (KITChopGameManager_o *)0x0) goto LAB_18095b89f;
        pRVar4 = (pKVar3->fields).UIPanel;
        pKVar5 = (__this->fields).tarWorkCom;
        if ((pKVar5 == (KITChopWork_o *)0x0) || (pRVar4 == (RZKITChopUIPanel_o *)0x0))
        goto LAB_18095b89f;
        RZKITChopUIPanel__HideFollowChop(pRVar4,(pKVar5->fields).foodstate + -1,(MethodInfo *)0x0);
      }
    }
  }
LAB_18095b7ec:
  pKVar5 = (__this->fields).tarWorkCom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(com,pKVar5);
  if (cVar6 != '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(com,0);
    if (cVar6 != '\0') {
      pKVar3 = KITChopGameManager_TypeInfo->static_fields->SP;
      if (((pKVar3 == (KITChopGameManager_o *)0x0) ||
          (pRVar4 = (pKVar3->fields).UIPanel, com == (KITChopWork_o *)0x0)) ||
         (pRVar4 == (RZKITChopUIPanel_o *)0x0)) {
LAB_18095b89f:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      RZKITChopUIPanel___showFollowChop(pRVar4,(com->fields).foodstate + -1,(MethodInfo *)0x0);
    }
    (__this->fields).tarWorkCom = com;
  }
  return;
}


// ==== KITChopPlayer$$Start @ 18095b8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__Start(KITChopPlayer_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__KITVegeVo__o *pSVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_KITVegeVo__o *pSVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c5054 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cce8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5054 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_KITVegeVo>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields).LeftDicVegesVo = pSVar2;
    pSVar2 = (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_KITVegeVo>_TypeInfo);
    if (pSVar2 != (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>__ctor__ + 0x18) +
                 0xc0);
      (*(code *)*puVar1)(pSVar2,0,0,puVar1);
      (__this->fields).RightDicVegesVo = pSVar2;
      pSVar6 = (__this->fields).LeftVegesVo;
      if (pSVar6 != (System_Collections_Generic_List_KITVegeVo__o *)0x0) {
        lVar8 = 0x20;
        while( true ) {
          if ((pSVar6->fields)._size <= (int)uVar7) {
            return;
          }
          pSVar2 = (__this->fields).LeftDicVegesVo;
          if (pSVar6 == (System_Collections_Generic_List_KITVegeVo__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) {
LAB_18095bbb9:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
          if ((lVar4 == 0) ||
             (pSVar2 == (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0)) break;
          puVar1 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>_Add__ + 0x18)
                      + 0xc0) + 0x90);
          (*(code *)*puVar1)(pSVar2,*(undefined4 *)(lVar4 + 0x18),lVar4,2,puVar1);
          pSVar6 = (__this->fields).LeftVegesVo;
          if (pSVar6 == (System_Collections_Generic_List_KITVegeVo__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18095bbb9;
          lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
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
          if (lVar4 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,0);
          pSVar2 = (__this->fields).RightDicVegesVo;
          pSVar6 = (__this->fields).RightVegesVo;
          if (pSVar6 == (System_Collections_Generic_List_KITVegeVo__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18095bbb9;
          lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
          if ((lVar4 == 0) ||
             (pSVar2 == (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0)) break;
          puVar1 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>_Add__ + 0x18)
                      + 0xc0) + 0x90);
          (*(code *)*puVar1)(pSVar2,*(undefined4 *)(lVar4 + 0x18),lVar4,2,puVar1);
          pSVar6 = (__this->fields).RightVegesVo;
          if (pSVar6 == (System_Collections_Generic_List_KITVegeVo__o *)0x0) break;
          if ((uint)(pSVar6->fields)._size <= uVar7) goto LAB_18095bbb9;
          lVar4 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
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
          if (lVar4 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,0);
          uVar7 = uVar7 + 1;
          lVar8 = lVar8 + 8;
          pSVar6 = (__this->fields).LeftVegesVo;
          if (pSVar6 == (System_Collections_Generic_List_KITVegeVo__o *)0x0) break;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$InitPlayer @ 18095bc30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__InitPlayer(KITChopPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *pRVar1;
  undefined8 *puVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  UnityEngine_Animator_o *pUVar6;
  UnityEngine_CharacterController_o *pUVar7;
  KITChopPlayer_o *pKVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f7c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f7c = '\x01';
  }
  (__this->fields).tarFoodCom = -1;
  (__this->fields).isCut = false;
  (__this->fields).isAnimator = false;
  (__this->fields).isChop = false;
  pRVar1 = (RZKITPlayerCtrl_o *)FUN_18011e230(RZKITPlayerCtrl_TypeInfo);
  if (DAT_1826c556b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556b = '\x01';
  }
  (pRVar1->fields).moveSpeed = 5.5;
  (pRVar1->fields).normalizeSpeed = 0.66;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar9 = *puVar2;
  (pRVar1->fields).moveDir.fields.x = (float)(int)uVar9;
  (pRVar1->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar9 >> 0x20);
  (pRVar1->fields).moveDir.fields.z = *(float *)(puVar2 + 1);
  (__this->fields).playerCtrl = pRVar1;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
  if (DAT_1826c551f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bcfc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551f = '\x01';
  }
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
  (pUVar5->fields).m_InvokeArray = (System_Object_array *)0x0;
  UnityEngine_Events_UnityEventBase___ctor(pUVar5,0);
  (pRVar1->fields).kitEvent = pUVar5;
  (pRVar1->fields).PlayerPrefab = pUVar4;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    pUVar6 = (UnityEngine_Animator_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar4,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    (pRVar1->fields).animator = pUVar6;
    pUVar4 = (pRVar1->fields).PlayerPrefab;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pUVar7 = (UnityEngine_CharacterController_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar4,Method_UnityEngine_GameObject_GetComponent<CharacterController>__);
      (pRVar1->fields).character = pUVar7;
      pUVar4 = (pRVar1->fields).PlayerPrefab;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        pKVar8 = (KITChopPlayer_o *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar4,Method_UnityEngine_GameObject_GetComponent<KITChopPlayer>__);
        (pRVar1->fields).player = pKVar8;
        (pRVar1->fields).tween = (DG_Tweening_Tween_o *)0x0;
        (pRVar1->fields).isUpdate = true;
        (pRVar1->fields).isTake = false;
        (pRVar1->fields).isPlane = false;
        (pRVar1->fields).isTakeLoaing = false;
        (pRVar1->fields).isPlaneLoaing = false;
        pUVar7 = (pRVar1->fields).character;
        if (pUVar7 != (UnityEngine_CharacterController_o *)0x0) {
          if (DAT_1826d31b0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::set_enabled(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Collider::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d31b0 = pcVar3;
          }
          (*DAT_1826d31b0)(pUVar7,1);
          pRVar1 = (__this->fields).playerCtrl;
          if (pRVar1 != (RZKITPlayerCtrl_o *)0x0) {
            RZKITPlayerCtrl__SetPlayState(pRVar1,1,(MethodInfo *)0x0);
            (__this->fields).isUpdate = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$Update @ 18095bf20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__Update(KITChopPlayer_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITPlayerCtrl_o *pRVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f91 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f91 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar1 == (KITChopGameManager_o *)0x0) goto LAB_18095bffb;
    if ((pKVar1->fields).enable != false) {
      KITChopPlayer__OnCtrl(__this,(MethodInfo *)0x0);
      pRVar2 = (__this->fields).playerCtrl;
      if (pRVar2 == (RZKITPlayerCtrl_o *)0x0) goto LAB_18095bffb;
      RZKITPlayerCtrl__HandleCharacterMovement(pRVar2,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isAnimator == false) {
    return;
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 != (KITChopGameManager_o *)0x0) {
    if ((pKVar1->fields).enable == false) {
      return;
    }
    pRVar2 = (__this->fields).playerCtrl;
    if (pRVar2 != (RZKITPlayerCtrl_o *)0x0) {
      RZKITPlayerCtrl__AnimatorCtrl(pRVar2,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18095bffb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$Loading @ 18095c010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__Loading(KITChopPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *__this_00;
  
  if ((__this->fields).isUpdate == false) {
    return;
  }
  KITChopPlayer__OnCtrl(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).playerCtrl;
  if (__this_00 == (RZKITPlayerCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITPlayerCtrl__HandleCharacterMovement(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChopPlayer$$OnCtrl @ 18095c050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__OnCtrl(KITChopPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  KITChopWork_o *pKVar4;
  KITChopGameManager_o *pKVar5;
  RZKITPlayerCtrl_o *pRVar6;
  KITKnifeCtrl_o *pKVar7;
  RZKITChopUIPanel_o *pRVar8;
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar9;
  UnityEngine_UI_Button_o *pUVar10;
  KITChopGo_o *__this_00;
  KITMainCamera_o *pKVar11;
  UnityEngine_Transform_o *target;
  char cVar12;
  code *pcVar13;
  KITChopData_o *pKVar14;
  longlong lVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  undefined8 uVar17;
  intptr_t *piVar18;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fd3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccc0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fd3 = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826d4a60 = pcVar13;
  }
  cVar12 = (*DAT_1826d4a60)(0x66);
  if (cVar12 != '\0') {
    pSVar3 = (__this->fields).VegesId;
    if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095c7b8;
    if ((pSVar3->fields)._size < 1) {
LAB_18095c23f:
      pSVar3 = (__this->fields).VegesId;
      if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095c7b8;
      if ((pSVar3->fields)._size == (__this->fields).maxegenum) {
        if ((__this->fields).tarFoodCom == -1) goto LAB_18095c38c;
        pKVar4 = (__this->fields).tarWorkCom;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar12 = UnityEngine_Object__op_Equality(pKVar4);
        if (cVar12 != '\0') {
          (__this->fields).isUpdate = false;
          pRVar6 = (__this->fields).playerCtrl;
          if (pRVar6 == (RZKITPlayerCtrl_o *)0x0) goto LAB_18095c7b8;
          RZKITPlayerCtrl__OnStop(pRVar6,(MethodInfo *)0x0);
          pUVar16 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar18 = Method_KITChopPlayer_PlayPutDownToCabinetAnimaEnd__;
          goto LAB_18095c213;
        }
      }
      if ((__this->fields).tarFoodCom != -1) {
        if (DAT_1826c5006 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd00 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5006 = '\x01';
        }
        pSVar3 = (__this->fields).VegesId;
        if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095c7b8;
        if ((pSVar3->fields)._size < (__this->fields).maxegenum) {
          (__this->fields).isUpdate = false;
          pRVar6 = (__this->fields).playerCtrl;
          if (pRVar6 == (RZKITPlayerCtrl_o *)0x0) goto LAB_18095c7b8;
          RZKITPlayerCtrl__OnStop(pRVar6,(MethodInfo *)0x0);
          pUVar16 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar18 = Method_KITChopPlayer_PlayPickUpAnimaEnd__;
          (pUVar16->fields).super.super.method_ptr = *Method_KITChopPlayer_PlayPickUpAnimaEnd__;
          (pUVar16->fields).super.super.method = (intptr_t)piVar18;
          (pUVar16->fields).super.super.m_target = (Il2CppObject *)__this;
          pRVar6 = (__this->fields).playerCtrl;
          if (pRVar6 == (RZKITPlayerCtrl_o *)0x0) goto LAB_18095c7b8;
          RZKITPlayerCtrl__Anima_ShowTake(pRVar6,pUVar16,(MethodInfo *)0x0);
          goto LAB_18095c388;
        }
      }
    }
    else {
      pKVar4 = (__this->fields).tarWorkCom;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar12 = UnityEngine_Object__op_Inequality(pKVar4);
      if (cVar12 == '\0') goto LAB_18095c23f;
      pKVar4 = (__this->fields).tarWorkCom;
      if (pKVar4 == (KITChopWork_o *)0x0) goto LAB_18095c7b8;
      if (((pKVar4->fields).isOccupied != false) || ((__this->fields).tarFoodCom != -1))
      goto LAB_18095c23f;
      pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
      if ((pKVar5 == (KITChopGameManager_o *)0x0) ||
         (pKVar14 = KITChopGameManager__get_Data(pKVar5,(MethodInfo *)0x0),
         pKVar14 == (KITChopData_o *)0x0)) goto LAB_18095c7b8;
      pSVar3 = (__this->fields).VegesId;
      if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18095c7b8;
      uVar1 = (pSVar3->fields)._size;
      if (uVar1 <= uVar1 - 1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (((pKVar14->fields).kitFoodCfgs ==
           (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) ||
         (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item()
         , lVar15 == 0)) goto LAB_18095c7b8;
      if (*(int *)(lVar15 + 0x24) != (pKVar4->fields).foodstate) goto LAB_18095c23f;
      (__this->fields).isChop = true;
      (__this->fields).isUpdate = false;
      pRVar6 = (__this->fields).playerCtrl;
      if (pRVar6 == (RZKITPlayerCtrl_o *)0x0) goto LAB_18095c7b8;
      RZKITPlayerCtrl__OnStop(pRVar6,(MethodInfo *)0x0);
      pUVar16 = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar18 = Method_KITChopPlayer_PlayPutDownToBoardAnimaEnd__;
LAB_18095c213:
      (pUVar16->fields).super.super.method_ptr = *piVar18;
      (pUVar16->fields).super.super.method = (intptr_t)piVar18;
      (pUVar16->fields).super.super.m_target = (Il2CppObject *)__this;
      pRVar6 = (__this->fields).playerCtrl;
      if (pRVar6 == (RZKITPlayerCtrl_o *)0x0) goto LAB_18095c7b8;
      RZKITPlayerCtrl__Anima_ShowPlane(pRVar6,pUVar16,(MethodInfo *)0x0);
LAB_18095c388:
      (__this->fields).isAnimator = true;
    }
  }
LAB_18095c38c:
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar13 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826d4a60 = pcVar13;
  }
  cVar12 = (*DAT_1826d4a60)(0x20);
  if (cVar12 != '\0') {
    pKVar4 = (__this->fields).tarWorkCom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar12 = UnityEngine_Object__op_Inequality(pKVar4,0,0);
    if (cVar12 != '\0') {
      pKVar4 = (__this->fields).tarWorkCom;
      if (pKVar4 != (KITChopWork_o *)0x0) {
        if ((pKVar4->fields).isOccupied == false) {
          return;
        }
        pSVar3 = (__this->fields).VegesId;
        if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
          if (0 < (pSVar3->fields)._size) {
            return;
          }
          (__this->fields).isUpdate = false;
          pRVar6 = (__this->fields).playerCtrl;
          if (pRVar6 != (RZKITPlayerCtrl_o *)0x0) {
            RZKITPlayerCtrl__OnStop(pRVar6,(MethodInfo *)0x0);
            pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
            pKVar4 = (__this->fields).tarWorkCom;
            if (((pKVar4 != (KITChopWork_o *)0x0) &&
                (pKVar7 = (pKVar4->fields).knifeCtrl, pKVar7 != (KITKnifeCtrl_o *)0x0)) &&
               (iVar2 = (pKVar7->fields).foodId, pKVar5 != (KITChopGameManager_o *)0x0)) {
              if (DAT_1826c5034 == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbc0 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cbc4 + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c5034 = '\x01';
              }
              pRVar8 = (pKVar5->fields).UIPanel;
              pKVar14 = KITChopGameManager__get_Data(pKVar5,(MethodInfo *)0x0);
              if (((pKVar14 != (KITChopData_o *)0x0) &&
                  (pSVar9 = (pKVar14->fields).kitFoodCfgs,
                  pSVar9 != (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0)) &&
                 ((lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar9,iVar2), lVar15 != 0 &&
                  (pRVar8 != (RZKITChopUIPanel_o *)0x0)))) {
                RZKITChopUIPanel__ShowStartCutTips
                          (pRVar8,*(int32_t *)(lVar15 + 0x20),(MethodInfo *)0x0);
                pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                if ((pKVar5 != (KITChopGameManager_o *)0x0) &&
                   (pRVar8 = (pKVar5->fields).UIPanel, pRVar8 != (RZKITChopUIPanel_o *)0x0)) {
                  if (DAT_1826d5aab == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bbc0 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d5aab = '\x01';
                  }
                  pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                  if (pKVar5 != (KITChopGameManager_o *)0x0) {
                    (pKVar5->fields).unStop = false;
                    pUVar10 = (pRVar8->fields).CloseBtn;
                    if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar13 == (code *)0x0) {
                          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826cda70 = pcVar13;
                      }
                      lVar15 = (*DAT_1826cda70)(pUVar10);
                      if (lVar15 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar13 == (code *)0x0) {
                            uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826ccce0 = pcVar13;
                        }
                        (*DAT_1826ccce0)(lVar15);
                        pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                        if ((pKVar5 != (KITChopGameManager_o *)0x0) &&
                           (pRVar8 = (pKVar5->fields).UIPanel, pRVar8 != (RZKITChopUIPanel_o *)0x0))
                        {
                          RZKITChopUIPanel__HideCutUpTips(pRVar8,(MethodInfo *)0x0);
                          pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                          if (pKVar5 != (KITChopGameManager_o *)0x0) {
                            pRVar8 = (pKVar5->fields).UIPanel;
                            pKVar4 = (__this->fields).tarWorkCom;
                            if ((pKVar4 != (KITChopWork_o *)0x0) &&
                               (pRVar8 != (RZKITChopUIPanel_o *)0x0)) {
                              RZKITChopUIPanel__HideFollowChop
                                        (pRVar8,(pKVar4->fields).foodstate + -1,(MethodInfo *)0x0);
                              pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                              if (pKVar5 != (KITChopGameManager_o *)0x0) {
                                __this_00 = (pKVar5->fields).chopGo;
                                pKVar4 = (__this->fields).tarWorkCom;
                                if ((pKVar4 != (KITChopWork_o *)0x0) &&
                                   (__this_00 != (KITChopGo_o *)0x0)) {
                                  KITChopGo__CreateKnifeFoodVo
                                            (__this_00,(pKVar4->fields).slicerCtrl,(MethodInfo *)0x0
                                            );
                                  pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                                  if ((pKVar5 != (KITChopGameManager_o *)0x0) &&
                                     (pKVar11 = (pKVar5->fields).MainCamera,
                                     pKVar11 != (KITMainCamera_o *)0x0)) {
                                    KITMainCamera__SetStartPos(pKVar11,(MethodInfo *)0x0);
                                    pKVar5 = KITChopGameManager_TypeInfo->static_fields->SP;
                                    if (pKVar5 != (KITChopGameManager_o *)0x0) {
                                      pKVar11 = (pKVar5->fields).MainCamera;
                                      pKVar4 = (__this->fields).tarWorkCom;
                                      if (pKVar4 != (KITChopWork_o *)0x0) {
                                        target = (pKVar4->fields).CameraPos;
                                        pUVar16 = (UnityEngine_Events_UnityAction_o *)
                                                  FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        piVar18 = Method_KITChopWork_StartWork__;
                                        (pUVar16->fields).super.super.method_ptr =
                                             *Method_KITChopWork_StartWork__;
                                        (pUVar16->fields).super.super.method = (intptr_t)piVar18;
                                        (pUVar16->fields).super.super.m_target =
                                             (Il2CppObject *)pKVar4;
                                        if (pKVar11 != (KITMainCamera_o *)0x0) {
                                          KITMainCamera__StartMove
                                                    (pKVar11,target,pUVar16,(MethodInfo *)0x0);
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
LAB_18095c7b8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== KITChopPlayer$$PlayPutDownToCabinetAnimaEnd @ 18095c810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__PlayPutDownToCabinetAnimaEnd(KITChopPlayer_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *__this_00;
  RZKITPlayerCtrl_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5068 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5068 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (__this_00 = (pKVar1->fields).UIPanel, __this_00 != (RZKITChopUIPanel_o *)0x0)) {
    RZKITChopUIPanel__HidePutDownTips(__this_00,(MethodInfo *)0x0);
    (__this->fields).isUpdate = true;
    __this_01 = (__this->fields).playerCtrl;
    if (__this_01 != (RZKITPlayerCtrl_o *)0x0) {
      RZKITPlayerCtrl__OnContinue(__this_01,(MethodInfo *)0x0);
      (__this->fields).isAnimator = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$PlayPutDownToBoardAnimaEnd @ 18095c8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__PlayPutDownToBoardAnimaEnd(KITChopPlayer_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *__this_00;
  KITChopWork_o *pKVar2;
  RZKITPlayerCtrl_o *pRVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f79 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f79 = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (__this_00 = (pKVar1->fields).UIPanel, __this_00 != (RZKITChopUIPanel_o *)0x0)) {
    RZKITChopUIPanel__HidePutDownTips(__this_00,(MethodInfo *)0x0);
    pKVar2 = (__this->fields).tarWorkCom;
    if (pKVar2 != (KITChopWork_o *)0x0) {
      (pKVar2->fields).isOccupied = true;
      (__this->fields).isCut = true;
      (__this->fields).isAnimator = false;
      (__this->fields).isUpdate = true;
      pRVar3 = (__this->fields).playerCtrl;
      if (pRVar3 != (RZKITPlayerCtrl_o *)0x0) {
        RZKITPlayerCtrl__OnContinue(pRVar3,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).VegesId;
        if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((pSVar4->fields)._size < 1) {
            return;
          }
          pRVar3 = (__this->fields).playerCtrl;
          if (pRVar3 != (RZKITPlayerCtrl_o *)0x0) {
            if (DAT_1826c54f1 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd18 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd1c + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c54f1 = '\x01';
            }
            (pRVar3->fields).curstate = 4;
            pUVar5 = (pRVar3->fields).animator;
            if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__Play(pUVar5,STR_carryIdle_26ddca8,0,0,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$OnActive @ 18095ca40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__OnActive(KITChopPlayer_o *__this,MethodInfo *method)

{
  int32_t foodID;
  System_Collections_Generic_List_int__o *pSVar1;
  
  foodID = (__this->fields).tarFoodCom;
  if (DAT_1826c5045 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5045 = '\x01';
  }
  KITChopPlayer__ShowHandWithFood(__this,foodID,false,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).VegesId;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_180003cf0(pSVar1,foodID);
  return;
}


// ==== KITChopPlayer$$OnUnActive @ 18095cae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__OnUnActive(KITChopPlayer_o *__this,MethodInfo *method)

{
  KITChopPlayer__HideVeges(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITChopPlayer$$PlayPickUpAnimaEnd @ 18095caf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__PlayPickUpAnimaEnd(KITChopPlayer_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  RZKITChopUIPanel_o *__this_00;
  RZKITPlayerCtrl_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fbb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fbb = '\x01';
  }
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if ((pKVar1 != (KITChopGameManager_o *)0x0) &&
     (__this_00 = (pKVar1->fields).UIPanel, __this_00 != (RZKITChopUIPanel_o *)0x0)) {
    RZKITChopUIPanel__HidePickUpTips(__this_00,(MethodInfo *)0x0);
    (__this->fields).isUpdate = true;
    __this_01 = (__this->fields).playerCtrl;
    if (__this_01 != (RZKITPlayerCtrl_o *)0x0) {
      RZKITPlayerCtrl__OnContinue(__this_01,(MethodInfo *)0x0);
      (__this->fields).isAnimator = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopPlayer$$BoxColliderBertexPositionsArray @ 18095cba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
KITChopPlayer__BoxColliderBertexPositionsArray(KITChopPlayer_o *__this,MethodInfo *method)

{
  uint uVar1;
  byte bVar2;
  UnityEngine_Collider_o *pUVar3;
  bool bVar4;
  float fVar5;
  uint uVar6;
  UnityEngine_Vector3_array *pUVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  uint *puVar11;
  float *pfVar12;
  undefined8 uVar13;
  UnityEngine_Collider_o *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  if (DAT_1826c501f == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cc94 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c501f = '\x01';
  }
  pUVar3 = (__this->fields).TriggerColiider;
  if (pUVar3 == (UnityEngine_Collider_o *)0x0) {
    FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,0x16);
  }
  else {
    bVar2 = (UnityEngine_BoxCollider_TypeInfo->_2).typeHierarchyDepth;
    if (((pUVar3->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pUVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)UnityEngine_BoxCollider_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    pUVar14 = (UnityEngine_Collider_o *)0x0;
    if (bVar4) {
      pUVar14 = pUVar3;
    }
    pUVar7 = (UnityEngine_Vector3_array *)FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,0x16);
    if (pUVar14 != (UnityEngine_Collider_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar9 = (*DAT_1826cdc30)(pUVar14);
      local_c8 = 0;
      local_c0 = 0.0;
      if (DAT_1826d2de8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2de8 = pcVar8;
      }
      (*DAT_1826d2de8)(pUVar14,&local_c8);
      local_a8 = 0;
      local_a0 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2e68 = pcVar8;
      }
      (*DAT_1826d2e68)(pUVar14,&local_a8);
      local_b8 = 0;
      local_b0 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2e68 = pcVar8;
      }
      (*DAT_1826d2e68)(pUVar14,&local_b8);
      local_98 = 0;
      local_90 = 0.0;
      if (DAT_1826d2e68 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d2e68 = pcVar8;
      }
      (*DAT_1826d2e68)(pUVar14,&local_98);
      uVar6 = DAT_182367740;
      fVar17 = (float)(local_b8._4_4_ ^ DAT_182367740);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar5 = DAT_182365e44;
      fVar15 = local_90 * DAT_182365e44 + local_c0;
      if (lVar9 != 0) {
        local_a8 = CONCAT44(fVar17 * DAT_182365e44 + local_c8._4_4_,
                            (float)local_a8 * DAT_182365e44 + (float)local_c8);
        local_c8 = 0;
        local_c0 = 0.0;
        local_a0 = fVar15;
        if (DAT_1826cac28 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar13 = FUN_180116240(
                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cac28 = pcVar8;
        }
        (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
        if (pUVar7 != (UnityEngine_Vector3_array *)0x0) {
          if ((int)pUVar7->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pUVar7->m_Items[0].fields.x = (float)local_c8;
          pUVar7->m_Items[0].fields.y = local_c8._4_4_;
          pUVar7->m_Items[0].fields.z = local_c0;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(pUVar14);
          local_c8 = 0;
          local_c0 = 0.0;
          if (DAT_1826d2de8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2de8 = pcVar8;
          }
          (*DAT_1826d2de8)(pUVar14,&local_c8);
          local_98 = 0;
          local_90 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2e68 = pcVar8;
          }
          (*DAT_1826d2e68)(pUVar14,&local_98);
          local_a8 = 0;
          local_a0 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2e68 = pcVar8;
          }
          (*DAT_1826d2e68)(pUVar14,&local_a8);
          local_b8 = 0;
          local_b0 = 0.0;
          if (DAT_1826d2e68 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar13 = FUN_180116240(
                                    "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826d2e68 = pcVar8;
          }
          (*DAT_1826d2e68)(pUVar14,&local_b8);
          fVar17 = local_b0 * fVar5 + local_c0;
          if (lVar9 != 0) {
            local_98 = CONCAT44((float)((uint)local_a8._4_4_ ^ uVar6) * fVar5 + local_c8._4_4_,
                                (float)((uint)(float)local_98 ^ uVar6) * fVar5 + (float)local_c8);
            local_c8 = 0;
            local_c0 = 0.0;
            local_90 = fVar17;
            if (DAT_1826cac28 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cac28 = pcVar8;
            }
            (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
            if ((uint)pUVar7->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pUVar7->m_Items[1].fields.x = (float)local_c8;
            pUVar7->m_Items[1].fields.y = local_c8._4_4_;
            pUVar7->m_Items[1].fields.z = local_c0;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cdc30 = pcVar8;
            }
            lVar9 = (*DAT_1826cdc30)(pUVar14);
            local_c8 = 0;
            local_c0 = 0.0;
            if (DAT_1826d2de8 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2de8 = pcVar8;
            }
            (*DAT_1826d2de8)(pUVar14,&local_c8);
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2e68 = pcVar8;
            }
            (*DAT_1826d2e68)(pUVar14,&local_98);
            local_a8 = 0;
            local_a0 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2e68 = pcVar8;
            }
            (*DAT_1826d2e68)(pUVar14,&local_a8);
            local_b8 = 0;
            local_b0 = 0.0;
            if (DAT_1826d2e68 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d2e68 = pcVar8;
            }
            (*DAT_1826d2e68)(pUVar14,&local_b8);
            fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
            if (lVar9 != 0) {
              local_98 = CONCAT44((float)((uint)local_a8._4_4_ ^ uVar6) * fVar5 + local_c8._4_4_,
                                  (float)((uint)(float)local_98 ^ uVar6) * fVar5 + (float)local_c8);
              local_c8 = 0;
              local_c0 = 0.0;
              local_90 = fVar17;
              if (DAT_1826cac28 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cac28 = pcVar8;
              }
              (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
              if ((uint)pUVar7->max_length < 3) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pUVar7->m_Items[2].fields.x = (float)local_c8;
              pUVar7->m_Items[2].fields.y = local_c8._4_4_;
              pUVar7->m_Items[2].fields.z = local_c0;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdc30 = pcVar8;
              }
              lVar9 = (*DAT_1826cdc30)(pUVar14);
              local_c8 = 0;
              local_c0 = 0.0;
              if (DAT_1826d2de8 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2de8 = pcVar8;
              }
              (*DAT_1826d2de8)(pUVar14,&local_c8);
              local_98 = 0;
              local_90 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2e68 = pcVar8;
              }
              (*DAT_1826d2e68)(pUVar14,&local_98);
              local_a8 = 0;
              local_a0 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2e68 = pcVar8;
              }
              (*DAT_1826d2e68)(pUVar14,&local_a8);
              local_b8 = 0;
              local_b0 = 0.0;
              if (DAT_1826d2e68 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar13 = FUN_180116240(
                                        "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826d2e68 = pcVar8;
              }
              (*DAT_1826d2e68)(pUVar14,&local_b8);
              fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
              if (lVar9 != 0) {
                local_98 = CONCAT44((float)((uint)local_a8._4_4_ ^ uVar6) * fVar5 + local_c8._4_4_,
                                    (float)local_98 * fVar5 + (float)local_c8);
                local_c8 = 0;
                local_c0 = 0.0;
                local_90 = fVar17;
                if (DAT_1826cac28 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cac28 = pcVar8;
                }
                (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                if ((uint)pUVar7->max_length < 4) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                pUVar7->m_Items[3].fields.x = (float)local_c8;
                pUVar7->m_Items[3].fields.y = local_c8._4_4_;
                pUVar7->m_Items[3].fields.z = local_c0;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar9 = (*DAT_1826cdc30)(pUVar14);
                local_c8 = 0;
                local_c0 = 0.0;
                if (DAT_1826d2de8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2de8 = pcVar8;
                }
                (*DAT_1826d2de8)(pUVar14,&local_c8);
                local_98 = 0;
                local_90 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2e68 = pcVar8;
                }
                (*DAT_1826d2e68)(pUVar14,&local_98);
                local_a8 = 0;
                local_a0 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2e68 = pcVar8;
                }
                (*DAT_1826d2e68)(pUVar14,&local_a8);
                local_b8 = 0;
                local_b0 = 0.0;
                if (DAT_1826d2e68 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar13 = FUN_180116240(
                                          "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826d2e68 = pcVar8;
                }
                (*DAT_1826d2e68)(pUVar14,&local_b8);
                fVar17 = local_b0 * fVar5 + local_c0;
                if (lVar9 != 0) {
                  local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                      (float)local_98 * fVar5 + (float)local_c8);
                  local_c8 = 0;
                  local_c0 = 0.0;
                  local_90 = fVar17;
                  if (DAT_1826cac28 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cac28 = pcVar8;
                  }
                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                  if ((uint)pUVar7->max_length < 5) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pUVar7->m_Items[4].fields.x = (float)local_c8;
                  pUVar7->m_Items[4].fields.y = local_c8._4_4_;
                  pUVar7->m_Items[4].fields.z = local_c0;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cdc30 = pcVar8;
                  }
                  lVar9 = (*DAT_1826cdc30)(pUVar14);
                  local_c8 = 0;
                  local_c0 = 0.0;
                  if (DAT_1826d2de8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2de8 = pcVar8;
                  }
                  (*DAT_1826d2de8)(pUVar14,&local_c8);
                  local_98 = 0;
                  local_90 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2e68 = pcVar8;
                  }
                  (*DAT_1826d2e68)(pUVar14,&local_98);
                  local_a8 = 0;
                  local_a0 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2e68 = pcVar8;
                  }
                  (*DAT_1826d2e68)(pUVar14,&local_a8);
                  local_b8 = 0;
                  local_b0 = 0.0;
                  if (DAT_1826d2e68 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar8 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d2e68 = pcVar8;
                  }
                  (*DAT_1826d2e68)(pUVar14,&local_b8);
                  fVar17 = local_b0 * fVar5 + local_c0;
                  if (lVar9 != 0) {
                    local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                        (float)((uint)(float)local_98 ^ uVar6) * fVar5 +
                                        (float)local_c8);
                    local_c8 = 0;
                    local_c0 = 0.0;
                    local_90 = fVar17;
                    if (DAT_1826cac28 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cac28 = pcVar8;
                    }
                    (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                    if ((uint)pUVar7->max_length < 6) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    pUVar7->m_Items[5].fields.x = (float)local_c8;
                    pUVar7->m_Items[5].fields.y = local_c8._4_4_;
                    pUVar7->m_Items[5].fields.z = local_c0;
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cdc30 = pcVar8;
                    }
                    lVar9 = (*DAT_1826cdc30)(pUVar14);
                    local_c8 = 0;
                    local_c0 = 0.0;
                    if (DAT_1826d2de8 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2de8 = pcVar8;
                    }
                    (*DAT_1826d2de8)(pUVar14,&local_c8);
                    local_98 = 0;
                    local_90 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2e68 = pcVar8;
                    }
                    (*DAT_1826d2e68)(pUVar14,&local_98);
                    local_a8 = 0;
                    local_a0 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2e68 = pcVar8;
                    }
                    (*DAT_1826d2e68)(pUVar14,&local_a8);
                    local_b8 = 0;
                    local_b0 = 0.0;
                    if (DAT_1826d2e68 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826d2e68 = pcVar8;
                    }
                    (*DAT_1826d2e68)(pUVar14,&local_b8);
                    fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
                    if (lVar9 != 0) {
                      local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                          (float)((uint)(float)local_98 ^ uVar6) * fVar5 +
                                          (float)local_c8);
                      local_c8 = 0;
                      local_c0 = 0.0;
                      local_90 = fVar17;
                      if (DAT_1826cac28 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cac28 = pcVar8;
                      }
                      (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                      if ((uint)pUVar7->max_length < 7) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pUVar7->m_Items[6].fields.x = (float)local_c8;
                      pUVar7->m_Items[6].fields.y = local_c8._4_4_;
                      pUVar7->m_Items[6].fields.z = local_c0;
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cdc30 = pcVar8;
                      }
                      lVar9 = (*DAT_1826cdc30)(pUVar14);
                      local_c8 = 0;
                      local_c0 = 0.0;
                      if (DAT_1826d2de8 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2de8 = pcVar8;
                      }
                      (*DAT_1826d2de8)(pUVar14,&local_c8);
                      local_98 = 0;
                      local_90 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2e68 = pcVar8;
                      }
                      (*DAT_1826d2e68)(pUVar14,&local_98);
                      local_a8 = 0;
                      local_a0 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2e68 = pcVar8;
                      }
                      (*DAT_1826d2e68)(pUVar14,&local_a8);
                      local_b8 = 0;
                      local_b0 = 0.0;
                      if (DAT_1826d2e68 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar13 = FUN_180116240(
                                                "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826d2e68 = pcVar8;
                      }
                      (*DAT_1826d2e68)(pUVar14,&local_b8);
                      fVar17 = (float)((uint)local_b0 ^ uVar6) * fVar5 + local_c0;
                      if (lVar9 != 0) {
                        local_98 = CONCAT44(local_a8._4_4_ * fVar5 + local_c8._4_4_,
                                            (float)local_98 * fVar5 + (float)local_c8);
                        local_c8 = 0;
                        local_c0 = 0.0;
                        local_90 = fVar17;
                        if (DAT_1826cac28 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cac28 = pcVar8;
                        }
                        (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                        if ((uint)pUVar7->max_length < 8) {
                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar13,0);
                        }
                        pUVar7->m_Items[7].fields.x = (float)local_c8;
                        pUVar7->m_Items[7].fields.y = local_c8._4_4_;
                        pUVar7->m_Items[7].fields.z = local_c0;
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cdc30 = pcVar8;
                        }
                        lVar9 = (*DAT_1826cdc30)(pUVar14);
                        local_c8 = 0;
                        local_c0 = 0.0;
                        if (DAT_1826d2de8 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826d2de8 = pcVar8;
                        }
                        (*DAT_1826d2de8)(pUVar14,&local_c8);
                        local_98 = 0;
                        local_90 = 0.0;
                        if (DAT_1826d2e68 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar8 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826d2e68 = pcVar8;
                        }
                        (*DAT_1826d2e68)(pUVar14,&local_98);
                        fVar17 = local_90 * fVar5 + local_c0;
                        if (lVar9 != 0) {
                          local_a8 = CONCAT44(local_c8._4_4_ + 0.0,(float)local_c8 + 0.0);
                          local_c8 = 0;
                          local_c0 = 0.0;
                          local_a0 = fVar17;
                          if (DAT_1826cac28 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826cac28 = pcVar8;
                          }
                          (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                          if ((uint)pUVar7->max_length < 9) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          pUVar7->m_Items[8].fields.x = (float)local_c8;
                          pUVar7->m_Items[8].fields.y = local_c8._4_4_;
                          pUVar7->m_Items[8].fields.z = local_c0;
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826cdc30 = pcVar8;
                          }
                          lVar9 = (*DAT_1826cdc30)(pUVar14);
                          local_c8 = 0;
                          local_c0 = 0.0;
                          if (DAT_1826d2de8 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826d2de8 = pcVar8;
                          }
                          (*DAT_1826d2de8)(pUVar14,&local_c8);
                          local_98 = 0;
                          local_90 = 0.0;
                          if (DAT_1826d2e68 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar8 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826d2e68 = pcVar8;
                          }
                          (*DAT_1826d2e68)(pUVar14,&local_98);
                          fVar17 = local_c0 + 0.0;
                          if (lVar9 != 0) {
                            local_a8 = CONCAT44(local_c8._4_4_ + 0.0,
                                                (float)((uint)(float)local_98 ^ uVar6) * fVar5 +
                                                (float)local_c8);
                            local_c8 = 0;
                            local_c0 = 0.0;
                            local_a0 = fVar17;
                            if (DAT_1826cac28 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cac28 = pcVar8;
                            }
                            (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                            if ((uint)pUVar7->max_length < 10) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            pUVar7->m_Items[9].fields.x = (float)local_c8;
                            pUVar7->m_Items[9].fields.y = local_c8._4_4_;
                            pUVar7->m_Items[9].fields.z = local_c0;
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cdc30 = pcVar8;
                            }
                            lVar9 = (*DAT_1826cdc30)(pUVar14);
                            local_c8 = 0;
                            local_c0 = 0.0;
                            if (DAT_1826d2de8 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826d2de8 = pcVar8;
                            }
                            (*DAT_1826d2de8)(pUVar14,&local_c8);
                            local_98 = 0;
                            local_90 = 0.0;
                            if (DAT_1826d2e68 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826d2e68 = pcVar8;
                            }
                            (*DAT_1826d2e68)(pUVar14,&local_98);
                            fVar17 = (float)((uint)local_90 ^ uVar6) * fVar5 + local_c0;
                            if (lVar9 != 0) {
                              local_a8 = CONCAT44(local_c8._4_4_ + 0.0,(float)local_c8 + 0.0);
                              local_c8 = 0;
                              local_c0 = 0.0;
                              local_a0 = fVar17;
                              if (DAT_1826cac28 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826cac28 = pcVar8;
                              }
                              (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                              if ((uint)pUVar7->max_length < 0xb) {
                                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar13,0);
                              }
                              pUVar7->m_Items[10].fields.x = (float)local_c8;
                              pUVar7->m_Items[10].fields.y = local_c8._4_4_;
                              pUVar7->m_Items[10].fields.z = local_c0;
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826cdc30 = pcVar8;
                              }
                              lVar9 = (*DAT_1826cdc30)(pUVar14);
                              local_c8 = 0;
                              local_c0 = 0.0;
                              if (DAT_1826d2de8 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826d2de8 = pcVar8;
                              }
                              (*DAT_1826d2de8)(pUVar14,&local_c8);
                              local_98 = 0;
                              local_90 = 0.0;
                              if (DAT_1826d2e68 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar8 == (code *)0x0) {
                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826d2e68 = pcVar8;
                              }
                              (*DAT_1826d2e68)(pUVar14,&local_98);
                              fVar17 = local_c0 + 0.0;
                              if (lVar9 != 0) {
                                local_a8 = CONCAT44(local_c8._4_4_ + 0.0,
                                                    (float)local_98 * fVar5 + (float)local_c8);
                                local_c8 = 0;
                                local_c0 = 0.0;
                                local_a0 = fVar17;
                                if (DAT_1826cac28 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826cac28 = pcVar8;
                                }
                                (*DAT_1826cac28)(lVar9,&local_a8,&local_c8);
                                if ((uint)pUVar7->max_length < 0xc) {
                                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar13,0);
                                }
                                pUVar7->m_Items[0xb].fields.x = (float)local_c8;
                                pUVar7->m_Items[0xb].fields.y = local_c8._4_4_;
                                pUVar7->m_Items[0xb].fields.z = local_c0;
                                lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                  (pUVar14,0);
                                local_c8 = 0;
                                local_c0 = 0.0;
                                if (DAT_1826d2de8 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826d2de8 = pcVar8;
                                }
                                (*DAT_1826d2de8)(pUVar14,&local_c8);
                                local_98 = 0;
                                local_90 = 0.0;
                                if (DAT_1826d2e68 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826d2e68 = pcVar8;
                                }
                                (*DAT_1826d2e68)(pUVar14,&local_98);
                                local_a8 = 0;
                                local_a0 = 0.0;
                                if (DAT_1826d2e68 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826d2e68 = pcVar8;
                                }
                                (*DAT_1826d2e68)(pUVar14,&local_a8);
                                fVar17 = DAT_182365d18;
                                fVar15 = local_a0 * fVar5 + local_c0;
                                if (lVar9 != 0) {
                                  local_98 = CONCAT44(local_c8._4_4_ + 0.0,
                                                      (float)local_98 * DAT_182365d18 +
                                                      (float)local_c8);
                                  local_c8 = 0;
                                  local_c0 = 0.0;
                                  local_90 = fVar15;
                                  if (DAT_1826cac28 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826cac28 = pcVar8;
                                  }
                                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                  if ((uint)pUVar7->max_length < 0xd) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  pUVar7->m_Items[0xc].fields.x = (float)local_c8;
                                  pUVar7->m_Items[0xc].fields.y = local_c8._4_4_;
                                  pUVar7->m_Items[0xc].fields.z = local_c0;
                                  lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                    (pUVar14,0);
                                  local_c8 = 0;
                                  local_c0 = 0.0;
                                  if (DAT_1826d2de8 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826d2de8 = pcVar8;
                                  }
                                  (*DAT_1826d2de8)(pUVar14,&local_c8);
                                  local_98 = 0;
                                  local_90 = 0.0;
                                  if (DAT_1826d2e68 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826d2e68 = pcVar8;
                                  }
                                  (*DAT_1826d2e68)(pUVar14,&local_98);
                                  local_a8 = 0;
                                  local_a0 = 0.0;
                                  if (DAT_1826d2e68 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                    if (pcVar8 == (code *)0x0) {
                                      uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar13,0);
                                    }
                                    DAT_1826d2e68 = pcVar8;
                                  }
                                  (*DAT_1826d2e68)(pUVar14,&local_a8);
                                  fVar16 = local_a0 * fVar5 + local_c0;
                                  fVar15 = local_90;
                                  if (lVar9 != 0) {
                                    local_98 = CONCAT44(local_c8._4_4_ + 0.0,
                                                        (float)((uint)(float)local_98 ^ uVar6) *
                                                        fVar17 + (float)local_c8);
                                    local_c8 = 0;
                                    local_c0 = 0.0;
                                    local_90 = fVar16;
                                    if (DAT_1826cac28 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826cac28 = pcVar8;
                                    }
                                    (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                    if ((uint)pUVar7->max_length < 0xe) {
                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar13,0);
                                    }
                                    pUVar7->m_Items[0xd].fields.x = (float)local_c8;
                                    pUVar7->m_Items[0xd].fields.y = local_c8._4_4_;
                                    pUVar7->m_Items[0xd].fields.z = local_c0;
                                    lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                      (pUVar14,0);
                                    local_c8 = 0;
                                    local_c0 = 0.0;
                                    if (DAT_1826d2de8 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_center_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826d2de8 = pcVar8;
                                    }
                                    (*DAT_1826d2de8)(pUVar14,&local_c8);
                                    local_98 = 0;
                                    local_90 = 0.0;
                                    if (DAT_1826d2e68 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826d2e68 = pcVar8;
                                    }
                                    (*DAT_1826d2e68)(pUVar14,&local_98);
                                    local_a8 = 0;
                                    local_a0 = 0.0;
                                    if (DAT_1826d2e68 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar13 = FUN_180116240(
                                                  "UnityEngine.BoxCollider::get_size_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar13,0);
                                      }
                                      DAT_1826d2e68 = pcVar8;
                                    }
                                    (*DAT_1826d2e68)(pUVar14,&local_a8);
                                    fVar17 = DAT_182365d78;
                                    fVar16 = local_a0 * fVar5 + local_c0;
                                    fVar15 = local_90;
                                    if (lVar9 != 0) {
                                      local_98 = CONCAT44(local_c8._4_4_ + 0.0,
                                                          (float)local_98 * DAT_182365d78 +
                                                          (float)local_c8);
                                      local_c8 = 0;
                                      local_c0 = 0.0;
                                      local_90 = fVar16;
                                      if (DAT_1826cac28 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar8 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cac28 = pcVar8;
                                      }
                                      (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                      if ((uint)pUVar7->max_length < 0xf) {
                                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar13,0);
                                      }
                                      pUVar7->m_Items[0xe].fields.x = (float)local_c8;
                                      pUVar7->m_Items[0xe].fields.y = local_c8._4_4_;
                                      pUVar7->m_Items[0xe].fields.z = local_c0;
                                      lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                        (pUVar14,0);
                                      puVar10 = (undefined8 *)
                                                UnityEngine_BoxCollider__get_center
                                                          (&local_98,pUVar14,0);
                                      uVar13 = *puVar10;
                                      local_a0 = *(float *)(puVar10 + 1);
                                      puVar11 = (uint *)UnityEngine_BoxCollider__get_size
                                                                  (&local_b8,pUVar14,0);
                                      uVar1 = *puVar11;
                                      puVar10 = (undefined8 *)
                                                UnityEngine_BoxCollider__get_size
                                                          (&local_88,pUVar14,0);
                                      local_98 = *puVar10;
                                      local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                      fVar15 = *(float *)(puVar10 + 1);
                                      if (lVar9 != 0) {
                                        local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20) + 0.0
                                                            ,(float)(uVar1 ^ uVar6) * fVar17 +
                                                             (float)uVar13);
                                        local_c8 = 0;
                                        local_c0 = 0.0;
                                        if (DAT_1826cac28 == (code *)0x0) {
                                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                          if (pcVar8 == (code *)0x0) {
                                            uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar13,0);
                                          }
                                          DAT_1826cac28 = pcVar8;
                                        }
                                        (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                        if ((uint)pUVar7->max_length < 0x10) {
                                          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar13,0);
                                        }
                                        pUVar7->m_Items[0xf].fields.x = (float)local_c8;
                                        pUVar7->m_Items[0xf].fields.y = local_c8._4_4_;
                                        pUVar7->m_Items[0xf].fields.z = local_c0;
                                        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                          (pUVar14,0);
                                        puVar10 = (undefined8 *)
                                                  UnityEngine_BoxCollider__get_center
                                                            (&local_88,pUVar14,0);
                                        uVar13 = *puVar10;
                                        local_a0 = *(float *)(puVar10 + 1);
                                        pfVar12 = (float *)UnityEngine_BoxCollider__get_size
                                                                     (&local_98,pUVar14,0);
                                        fVar17 = *pfVar12;
                                        puVar10 = (undefined8 *)
                                                  UnityEngine_BoxCollider__get_size
                                                            (&local_b8,pUVar14,0);
                                        fVar16 = DAT_182365db4;
                                        local_98 = *puVar10;
                                        local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                        fVar15 = *(float *)(puVar10 + 1);
                                        if (lVar9 != 0) {
                                          local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20) +
                                                              0.0,fVar17 * DAT_182365db4 +
                                                                  (float)uVar13);
                                          local_c8 = 0;
                                          local_c0 = 0.0;
                                          if (DAT_1826cac28 == (code *)0x0) {
                                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                            if (pcVar8 == (code *)0x0) {
                                              uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar13,0);
                                            }
                                            DAT_1826cac28 = pcVar8;
                                          }
                                          (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                          if ((uint)pUVar7->max_length < 0x11) {
                                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar13,0);
                                          }
                                          pUVar7->m_Items[0x10].fields.x = (float)local_c8;
                                          pUVar7->m_Items[0x10].fields.y = local_c8._4_4_;
                                          pUVar7->m_Items[0x10].fields.z = local_c0;
                                          lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                          puVar10 = (undefined8 *)
                                                    UnityEngine_BoxCollider__get_center
                                                              (&local_88,pUVar14,0);
                                          uVar13 = *puVar10;
                                          local_a0 = *(float *)(puVar10 + 1);
                                          puVar11 = (uint *)UnityEngine_BoxCollider__get_size
                                                                      (&local_98,pUVar14,0);
                                          uVar1 = *puVar11;
                                          puVar10 = (undefined8 *)
                                                    UnityEngine_BoxCollider__get_size
                                                              (&local_b8,pUVar14,0);
                                          local_98 = *puVar10;
                                          local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                          fVar15 = *(float *)(puVar10 + 1);
                                          if (lVar9 != 0) {
                                            local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20) +
                                                                0.0,(float)(uVar1 ^ uVar6) * fVar16
                                                                    + (float)uVar13);
                                            local_c8 = 0;
                                            local_c0 = 0.0;
                                            if (DAT_1826cac28 == (code *)0x0) {
                                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                              if (pcVar8 == (code *)0x0) {
                                                uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar13,0);
                                              }
                                              DAT_1826cac28 = pcVar8;
                                            }
                                            (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                            if ((uint)pUVar7->max_length < 0x12) {
                                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar13,0);
                                            }
                                            pUVar7->m_Items[0x11].fields.x = (float)local_c8;
                                            pUVar7->m_Items[0x11].fields.y = local_c8._4_4_;
                                            pUVar7->m_Items[0x11].fields.z = local_c0;
                                            lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                            puVar10 = (undefined8 *)
                                                      UnityEngine_BoxCollider__get_center
                                                                (&local_88,pUVar14,0);
                                            uVar13 = *puVar10;
                                            local_a0 = *(float *)(puVar10 + 1);
                                            pfVar12 = (float *)UnityEngine_BoxCollider__get_size
                                                                         (&local_98,pUVar14,0);
                                            fVar17 = *pfVar12;
                                            puVar10 = (undefined8 *)
                                                      UnityEngine_BoxCollider__get_size
                                                                (&local_b8,pUVar14,0);
                                            fVar16 = DAT_182365df8;
                                            local_98 = *puVar10;
                                            local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                            fVar15 = *(float *)(puVar10 + 1);
                                            if (lVar9 != 0) {
                                              local_98 = CONCAT44((float)((ulonglong)uVar13 >> 0x20)
                                                                  + 0.0,fVar17 * DAT_182365df8 +
                                                                        (float)uVar13);
                                              local_c8 = 0;
                                              local_c0 = 0.0;
                                              if (DAT_1826cac28 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                }
                                                DAT_1826cac28 = pcVar8;
                                              }
                                              (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                              if ((uint)pUVar7->max_length < 0x13) {
                                                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar13,0);
                                              }
                                              pUVar7->m_Items[0x12].fields.x = (float)local_c8;
                                              pUVar7->m_Items[0x12].fields.y = local_c8._4_4_;
                                              pUVar7->m_Items[0x12].fields.z = local_c0;
                                              lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                              puVar10 = (undefined8 *)
                                                        UnityEngine_BoxCollider__get_center
                                                                  (&local_88,pUVar14,0);
                                              uVar13 = *puVar10;
                                              local_a0 = *(float *)(puVar10 + 1);
                                              puVar11 = (uint *)UnityEngine_BoxCollider__get_size
                                                                          (&local_98,pUVar14,0);
                                              uVar1 = *puVar11;
                                              puVar10 = (undefined8 *)
                                                        UnityEngine_BoxCollider__get_size
                                                                  (&local_b8,pUVar14,0);
                                              local_98 = *puVar10;
                                              local_90 = *(float *)(puVar10 + 1) * fVar5 + local_a0;
                                              fVar15 = *(float *)(puVar10 + 1);
                                              if (lVar9 != 0) {
                                                local_98 = CONCAT44((float)((ulonglong)uVar13 >>
                                                                           0x20) + 0.0,
                                                                    (float)(uVar1 ^ uVar6) * fVar16
                                                                    + (float)uVar13);
                                                local_c8 = 0;
                                                local_c0 = 0.0;
                                                if (DAT_1826cac28 == (code *)0x0) {
                                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac28 = pcVar8;
                                                }
                                                (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                                if ((uint)pUVar7->max_length < 0x14) {
                                                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar13,0);
                                                }
                                                pUVar7->m_Items[0x13].fields.x = (float)local_c8;
                                                pUVar7->m_Items[0x13].fields.y = local_c8._4_4_;
                                                pUVar7->m_Items[0x13].fields.z = local_c0;
                                                lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                                puVar10 = (undefined8 *)
                                                          UnityEngine_BoxCollider__get_center
                                                                    (&local_88,pUVar14,0);
                                                uVar13 = *puVar10;
                                                local_a0 = *(float *)(puVar10 + 1);
                                                pfVar12 = (float *)UnityEngine_BoxCollider__get_size
                                                                             (&local_98,pUVar14,0);
                                                fVar17 = *pfVar12;
                                                puVar10 = (undefined8 *)
                                                          UnityEngine_BoxCollider__get_size
                                                                    (&local_b8,pUVar14,0);
                                                local_98 = *puVar10;
                                                local_90 = *(float *)(puVar10 + 1) * fVar5 +
                                                           local_a0;
                                                fVar15 = *(float *)(puVar10 + 1);
                                                if (lVar9 != 0) {
                                                  local_98 = CONCAT44((float)((ulonglong)uVar13 >>
                                                                             0x20) + 0.0,
                                                                      fVar17 * fVar5 + (float)uVar13
                                                                     );
                                                  local_c8 = 0;
                                                  local_c0 = 0.0;
                                                  if (DAT_1826cac28 == (code *)0x0) {
                                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac28 = pcVar8;
                                                  }
                                                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                                  if ((uint)pUVar7->max_length < 0x15) {
                                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar13,0);
                                                  }
                                                  pUVar7->m_Items[0x14].fields.x = (float)local_c8;
                                                  pUVar7->m_Items[0x14].fields.y = local_c8._4_4_;
                                                  pUVar7->m_Items[0x14].fields.z = local_c0;
                                                  lVar9 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar14,0);
                                                  puVar10 = (undefined8 *)
                                                            UnityEngine_BoxCollider__get_center
                                                                      (&local_88,pUVar14,0);
                                                  uVar13 = *puVar10;
                                                  local_a0 = *(float *)(puVar10 + 1);
                                                  puVar11 = (uint *)
                                                  UnityEngine_BoxCollider__get_size
                                                            (&local_98,pUVar14,0);
                                                  uVar1 = *puVar11;
                                                  puVar10 = (undefined8 *)
                                                            UnityEngine_BoxCollider__get_size
                                                                      (&local_b8,pUVar14,0);
                                                  local_98 = *puVar10;
                                                  local_90 = *(float *)(puVar10 + 1) * fVar5 +
                                                             local_a0;
                                                  fVar15 = *(float *)(puVar10 + 1);
                                                  if (lVar9 != 0) {
                                                    local_98 = CONCAT44((float)((ulonglong)uVar13 >>
                                                                               0x20) + 0.0,
                                                                        (float)(uVar1 ^ uVar6) *
                                                                        fVar5 + (float)uVar13);
                                                    local_c8 = 0;
                                                    local_c0 = 0.0;
                                                    if (DAT_1826cac28 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac28 = pcVar8;
                                                  }
                                                  (*DAT_1826cac28)(lVar9,&local_98,&local_c8);
                                                  if ((uint)pUVar7->max_length < 0x16) {
                                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar13,0);
                                                  }
                                                  pUVar7->m_Items[0x15].fields.x = (float)local_c8;
                                                  pUVar7->m_Items[0x15].fields.y = local_c8._4_4_;
                                                  pUVar7->m_Items[0x15].fields.z = local_c0;
                                                  return pUVar7;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  local_90 = fVar15;
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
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


// ==== KITChopPlayer$$ShowHandWithFood @ 18095f390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__ShowHandWithFood
               (KITChopPlayer_o *__this,int32_t foodID,bool isLeft,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__KITVegeVo__o *pSVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fa4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa4 = '\x01';
  }
  if (isLeft) {
    pSVar1 = (__this->fields).LeftDicVegesVo;
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0)
    goto LAB_18095f557;
    lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,foodID,
                       Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>_get_Item__);
    if (lVar2 == 0) goto LAB_18095f557;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar2 = (*DAT_1826cda70)(lVar2);
    if (lVar2 == 0) goto LAB_18095f557;
    if (DAT_1826ccce0 != (code *)0x0) goto LAB_18095f512;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    pSVar1 = (__this->fields).RightDicVegesVo;
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0) {
LAB_18095f557:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,foodID,
                       Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>_get_Item__);
    if (lVar2 == 0) goto LAB_18095f557;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar2 = (*DAT_1826cda70)(lVar2);
    if (lVar2 == 0) goto LAB_18095f557;
    if (DAT_1826ccce0 != (code *)0x0) goto LAB_18095f512;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826ccce0 = pcVar3;
LAB_18095f512:
                    /* WARNING: Could not recover jumptable at 0x00018095f526. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,1);
  return;
}


// ==== KITChopPlayer$$HideHandWithFood @ 18095f590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__HideHandWithFood
               (KITChopPlayer_o *__this,int32_t foodID,bool isLeft,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__KITVegeVo__o *pSVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f99 = '\x01';
  }
  if (isLeft) {
    pSVar1 = (__this->fields).LeftDicVegesVo;
    if ((pSVar1 == (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0) ||
       (lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,foodID,
                           Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>_get_Item__),
       lVar2 == 0)) goto LAB_18095f757;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar2 = (*DAT_1826cda70)(lVar2);
    if (lVar2 == 0) goto LAB_18095f757;
    if (DAT_1826ccce0 != (code *)0x0) goto LAB_18095f712;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  else {
    pSVar1 = (__this->fields).RightDicVegesVo;
    if ((pSVar1 == (System_Collections_Generic_Dictionary_int__KITVegeVo__o *)0x0) ||
       (lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar1,foodID,
                           Method_System_Collections_Generic_Dictionary<int,_KITVegeVo>_get_Item__),
       lVar2 == 0)) {
LAB_18095f757:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar2 = (*DAT_1826cda70)(lVar2);
    if (lVar2 == 0) goto LAB_18095f757;
    if (DAT_1826ccce0 != (code *)0x0) goto LAB_18095f712;
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
  }
  DAT_1826ccce0 = pcVar3;
LAB_18095f712:
                    /* WARNING: Could not recover jumptable at 0x00018095f726. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,0);
  return;
}


// ==== KITChopPlayer$$AllStop @ 18095f790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__AllStop(KITChopPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).playerCtrl;
  (__this->fields).isUpdate = false;
  if ((pRVar1 == (RZKITPlayerCtrl_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00018095f7da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar2,0);
  return;
}


// ==== KITChopPlayer$$AllContinue @ 18095f800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__AllContinue(KITChopPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).playerCtrl;
  (__this->fields).isUpdate = true;
  if ((pRVar1 == (RZKITPlayerCtrl_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).animator, pUVar2 == (UnityEngine_Animator_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00018095f84a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar2,1);
  return;
}


// ==== KITChopPlayer$$OnStop @ 18095f870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__OnStop(KITChopPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *__this_00;
  
  (__this->fields).isUpdate = false;
  __this_00 = (__this->fields).playerCtrl;
  if (__this_00 == (RZKITPlayerCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITPlayerCtrl__OnStop(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChopPlayer$$OnContinue @ 18095f8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__OnContinue(KITChopPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *__this_00;
  
  (__this->fields).isUpdate = true;
  __this_00 = (__this->fields).playerCtrl;
  if (__this_00 == (RZKITPlayerCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITPlayerCtrl__OnContinue(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== KITChopPlayer$$KnifeOver @ 18095f8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer__KnifeOver(KITChopPlayer_o *__this,MethodInfo *method)

{
  KITChopWork_o *pKVar1;
  
  pKVar1 = (__this->fields).tarWorkCom;
  if (pKVar1 == (KITChopWork_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pKVar1->fields).isOccupied = false;
  return;
}


// ==== KITChopPlayer$$.ctor @ 18095f8f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopPlayer___ctor(KITChopPlayer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ffc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ccfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ffc = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar1);
  (__this->fields).VegesId = pSVar1;
  (__this->fields).maxegenum = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


