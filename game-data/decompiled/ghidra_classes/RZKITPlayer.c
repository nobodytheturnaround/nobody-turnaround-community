// ==== RZKITPlayer$$InitPlayer @ 180a09450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__InitPlayer(RZKITPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  System_Collections_Generic_List_KITMoveCom__o *pSVar6;
  System_Collections_Generic_List_KITWorkCom__o *pSVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar9 = 0;
  if (DAT_1826c5518 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5518 = '\x01';
  }
  RZKITPlayer__DisplayVegeVo(__this,(MethodInfo *)0x0);
  do {
    pUVar1 = (__this->fields).DISH;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_180a09706:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    pUVar1 = (__this->fields).DISH;
    if (iVar2 <= iVar9) {
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar1);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,0);
          pSVar5 = (System_Collections_Generic_List_int__o *)
                   FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(pSVar5);
          (__this->fields).getFoodsId = pSVar5;
          pSVar6 = (System_Collections_Generic_List_KITMoveCom__o *)
                   FUN_18011e230(System_Collections_Generic_List<KITMoveCom>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (pSVar6,Method_System_Collections_Generic_List<KITMoveCom>__ctor__);
          (__this->fields).tgrMoveCom = pSVar6;
          pSVar7 = (System_Collections_Generic_List_KITWorkCom__o *)
                   FUN_18011e230(System_Collections_Generic_List<KITWorkCom>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar7);
          (__this->fields).tgrWorkCom = pSVar7;
          RZKITPlayer__Interrupt(__this,(MethodInfo *)0x0);
          (__this->fields).isUpdate = true;
          return;
        }
      }
      goto LAB_180a09706;
    }
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180a09706;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 == 0) goto LAB_180a09706;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cac48 = pcVar3;
    }
    lVar4 = (*DAT_1826cac48)(lVar4);
    if (lVar4 == 0) goto LAB_180a09706;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(lVar4);
    if (lVar4 == 0) goto LAB_180a09706;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4);
    iVar9 = iVar9 + 1;
  } while( true );
}


// ==== RZKITPlayer$$Interrupt @ 180a097a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__Interrupt(RZKITPlayer_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_KITMoveCom__o *pSVar3;
  System_Collections_Generic_List_KITWorkCom__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c54f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f9 = '\x01';
  }
  pSVar3 = (__this->fields).tgrMoveCom;
  if (pSVar3 != (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar4 = (__this->fields).tgrWorkCom;
    if (pSVar4 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this->fields).tgrmove = (KITMoveCom_o *)0x0;
      (__this->fields).tgrcom = (KITWorkCom_o *)0x0;
      (__this->fields).curState = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$OnContinue @ 180a09880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__OnContinue(RZKITPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayerCtrl_o *__this_00;
  
  RZKITPlayer__Interrupt(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).playerCtrl;
  (__this->fields).isUpdate = true;
  if (__this_00 == (RZKITPlayerCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITPlayerCtrl__OnContinue(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZKITPlayer$$StartWork @ 180a098b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__StartWork(RZKITPlayer_o *__this,MethodInfo *method)

{
  KITWorkCom_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  __this_00 = (__this->fields).tgrcom;
  if (__this_00 != (KITWorkCom_o *)0x0) {
    KITWorkCom__StartWork(__this_00,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(__this);
    if (lVar2 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a09928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$CollisionNPC @ 180a09960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__CollisionNPC(RZKITPlayer_o *__this,MethodInfo *method)

{
  KITMoveCom_o *pKVar1;
  RZKITPlayerCtrl_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5531 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5531 = '\x01';
  }
  pKVar1 = (__this->fields).tgrmove;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__op_Inequality(pKVar1,0,0);
  __this_00 = (__this->fields).playerCtrl;
  if (__this_00 == (RZKITPlayerCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKITPlayerCtrl__OnStop(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== RZKITPlayer$$Update @ 180a09a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__Update(RZKITPlayer_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *pRVar1;
  RZKITPlayerCtrl_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c555f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c555f = '\x01';
  }
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
    if ((pRVar1->fields).isEnable == false) {
      return;
    }
    __this_00 = (__this->fields).playerCtrl;
    if (__this_00 != (RZKITPlayerCtrl_o *)0x0) {
      RZKITPlayerCtrl__HandleCharacterMovement(__this_00,(MethodInfo *)0x0);
      RZKITPlayer__Ctrl(__this,(MethodInfo *)0x0);
      RZKITPlayer__TriggerObject(__this,(MethodInfo *)0x0);
      RZKITPlayer__TriggerMoveObj(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$Loading @ 180a09af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__Loading(RZKITPlayer_o *__this,MethodInfo *method)

{
  RZKITPlayer__Ctrl(__this,(MethodInfo *)0x0);
  RZKITPlayer__TriggerObject(__this,(MethodInfo *)0x0);
  RZKITPlayer__TriggerMoveObj(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZKITPlayer$$Ctrl @ 180a09b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__Ctrl(RZKITPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  KITWorkCom_o *pKVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  RZKITPlayerCtrl_o *pRVar4;
  KITMainCamera_o *pKVar5;
  KITMoveCom_o *pKVar6;
  intptr_t *piVar7;
  char cVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c550d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c550d = '\x01';
  }
  pKVar2 = (__this->fields).tgrcom;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pKVar2,0);
  if (cVar8 != '\0') {
    pKVar2 = (__this->fields).tgrcom;
    if (pKVar2 == (KITWorkCom_o *)0x0) goto LAB_180a09df3;
    pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if (pRVar3 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_180a09df3;
    if ((pKVar2->fields).CurState == (pRVar3->fields).WorkState) {
      if ((__this->fields).curState != 2) {
        return;
      }
      cVar8 = UnityEngine_Input__GetKeyDown(0x66);
      if (cVar8 == '\0') {
        return;
      }
      pUVar9 = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_RZKITPlayer_JudgePlace__;
      (pUVar9->fields).super.super.method_ptr = *Method_RZKITPlayer_JudgePlace__;
      (pUVar9->fields).super.super.method = (intptr_t)piVar7;
      (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
      pRVar4 = (__this->fields).playerCtrl;
      if (pRVar4 != (RZKITPlayerCtrl_o *)0x0) {
        RZKITPlayerCtrl__Anima_ShowPlane(pRVar4,pUVar9,(MethodInfo *)0x0);
        pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
        if ((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) &&
           (pKVar5 = (pRVar3->fields).MainCamera, pKVar5 != (KITMainCamera_o *)0x0)) {
          (pKVar5->fields).isFollow = false;
          return;
        }
      }
      goto LAB_180a09df3;
    }
  }
  pKVar6 = (__this->fields).tgrmove;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pKVar6,0,0);
  if (cVar8 == '\0') {
    return;
  }
  pKVar6 = (__this->fields).tgrmove;
  if (pKVar6 != (KITMoveCom_o *)0x0) {
    if (DAT_1826c4f9a == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce80 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce84 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4f9a = '\x01';
    }
    iVar1 = (pKVar6->fields).TakeState;
    if (iVar1 != 0) {
      pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_180a09df3;
      if ((pRVar3->fields).WorkState != iVar1) {
        return;
      }
    }
    iVar1 = (pKVar6->fields).PlaceState;
    if (iVar1 != 0) {
      pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 == (RZKitchen_RZKITGameManager_o *)0x0) goto LAB_180a09df3;
      if ((pRVar3->fields).WorkState != iVar1) {
        return;
      }
    }
    if ((pKVar6->fields).isEnable == false) {
      return;
    }
    if ((__this->fields).curState != 0) {
      return;
    }
    cVar8 = UnityEngine_Input__GetKeyDown(0x66);
    if (cVar8 == '\0') {
      return;
    }
    pKVar6 = (__this->fields).tgrmove;
    if (pKVar6 != (KITMoveCom_o *)0x0) {
      cVar8 = (*(pKVar6->klass->vtable)._7_OnTake.methodPtr)
                        (pKVar6,(pKVar6->klass->vtable)._7_OnTake.method);
      if (cVar8 == '\0') {
        return;
      }
      (__this->fields).curState = 3;
      pUVar9 = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar7 = Method_RZKITPlayer_JudgeTake__;
      (pUVar9->fields).super.super.method_ptr = *Method_RZKITPlayer_JudgeTake__;
      (pUVar9->fields).super.super.method = (intptr_t)piVar7;
      (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
      pRVar4 = (__this->fields).playerCtrl;
      if (pRVar4 != (RZKITPlayerCtrl_o *)0x0) {
        RZKITPlayerCtrl__Anima_ShowTake(pRVar4,pUVar9,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180a09df3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$JudgePlace @ 180a09e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__JudgePlace(RZKITPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  KITMoveCom_o *pKVar2;
  RZKitchen_RZKITGameManager_o *pRVar3;
  KITDishCtrl_o *pKVar4;
  UnityEngine_GameObject_array *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  RZKITPlayerCtrl_o *__this_00;
  KITMainCamera_o *pKVar7;
  KITWorkCom_o *pKVar8;
  intptr_t *piVar9;
  longlong lVar10;
  code *pcVar11;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar12;
  UnityEngine_Transform_o *pUVar13;
  uint uVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar14 = 0;
  if (DAT_1826c54f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c54f4 = '\x01';
  }
  pKVar2 = (__this->fields).tgrmove;
  if (pKVar2 == (KITMoveCom_o *)0x0) goto LAB_180a0a0d1;
  iVar1 = (pKVar2->fields).TakeState;
  if (iVar1 == 1) {
    pUVar13 = (__this->fields).SAUTE;
LAB_180a09fc9:
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_180a0a0d1;
    lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform();
    if (lVar10 == 0) goto LAB_180a0a0d1;
    lVar10 = UnityEngine_Transform__GetChild(lVar10,0,0);
    if (lVar10 == 0) goto LAB_180a0a0d1;
    lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar10);
    if (lVar10 == 0) goto LAB_180a0a0d1;
    UnityEngine_GameObject__SetActive(lVar10,0,0);
  }
  else if (iVar1 == 2) {
    RZKITPlayer__DisplayVegeVo(__this,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 == 3) {
      pUVar13 = (__this->fields).SPICE;
      goto LAB_180a09fc9;
    }
    if (iVar1 == 4) {
      pUVar13 = (__this->fields).DISH;
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar13,0)
        ;
        if (lVar10 != 0) {
          UnityEngine_GameObject__SetActive(lVar10,0,0);
          pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
          if ((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) &&
             (pKVar4 = (pRVar3->fields).dishCtrl, pKVar4 != (KITDishCtrl_o *)0x0)) {
            (pKVar4->fields).workCom = (__this->fields).tgrcom;
            while( true ) {
              pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
              if (((pRVar3 == (RZKitchen_RZKITGameManager_o *)0x0) ||
                  (pKVar4 = (pRVar3->fields).dishCtrl, pKVar4 == (KITDishCtrl_o *)0x0)) ||
                 (pUVar5 = (pKVar4->fields).dishs, pUVar5 == (UnityEngine_GameObject_array *)0x0))
              break;
              if ((int)pUVar5->max_length <= (int)uVar14) goto LAB_180a0a018;
              pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
              if (((pRVar3 == (RZKitchen_RZKITGameManager_o *)0x0) ||
                  (pKVar4 = (pRVar3->fields).dishCtrl, pKVar4 == (KITDishCtrl_o *)0x0)) ||
                 (pUVar5 = (pKVar4->fields).dishs, pUVar5 == (UnityEngine_GameObject_array *)0x0))
              break;
              if ((uint)pUVar5->max_length <= uVar14) {
                uVar12 = FUN_180115770(pUVar5,RZKitchen_RZKITGameManager_TypeInfo,uVar14);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              pUVar6 = pUVar5->m_Items[(int)uVar14];
              if (pUVar6 == (UnityEngine_GameObject_o *)0x0) break;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826ccce0 = pcVar11;
              }
              (*DAT_1826ccce0)(pUVar6,1);
              uVar14 = uVar14 + 1;
            }
          }
        }
      }
      goto LAB_180a0a0d1;
    }
  }
LAB_180a0a018:
  (__this->fields).isUpdate = false;
  __this_00 = (__this->fields).playerCtrl;
  if (__this_00 != (RZKITPlayerCtrl_o *)0x0) {
    RZKITPlayerCtrl__OnStop(__this_00,(MethodInfo *)0x0);
    action = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar9 = Method_RZKITPlayer_StartWork__;
    (action->fields).super.super.method_ptr = *Method_RZKITPlayer_StartWork__;
    (action->fields).super.super.method = (intptr_t)piVar9;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
    if ((pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) &&
       (pKVar7 = (pRVar3->fields).MainCamera, pKVar7 != (KITMainCamera_o *)0x0)) {
      KITMainCamera__SetStartPos(pKVar7,(MethodInfo *)0x0);
      pRVar3 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RZKitchen_RZKITGameManager_o *)0x0) {
        pKVar7 = (pRVar3->fields).MainCamera;
        pKVar8 = (__this->fields).tgrcom;
        if ((pKVar8 != (KITWorkCom_o *)0x0) && (pKVar7 != (KITMainCamera_o *)0x0)) {
          KITMainCamera__StartMove(pKVar7,(pKVar8->fields).CameraPos,action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180a0a0d1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$JudgeTake @ 180a0a0f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__JudgeTake(RZKITPlayer_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  int32_t iVar3;
  KITMoveCom_o *pKVar4;
  void *pvVar5;
  CookFoodCfg_o *pCVar6;
  RZKitchen_RZKITGameManager_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar7;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar8;
  KITVegeVo_o *pKVar9;
  RZKitchenPanel_o *pRVar10;
  UIFollowCtrl_o *__this_01;
  bool bVar11;
  char cVar12;
  uint uVar13;
  longlong lVar14;
  code *pcVar15;
  KITData_o *pKVar16;
  undefined8 uVar17;
  KITVegeVo_array *pKVar18;
  UnityEngine_Transform_o *pUVar19;
  uint uVar20;
  KITMoveCom_o *pKVar21;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar20 = 0;
  if (DAT_1826c5547 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5547 = '\x01';
  }
  pKVar4 = (__this->fields).tgrmove;
  if (pKVar4 == (KITMoveCom_o *)0x0) goto LAB_180a0a73d;
  iVar2 = (pKVar4->fields).TakeState;
  if (iVar2 == 1) {
    bVar1 = (KITSauteTable_TypeInfo->_2).typeHierarchyDepth;
    if ((((pKVar4->klass->_2).typeHierarchyDepth < bVar1) ||
        ((pKVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)KITSauteTable_TypeInfo)) || (pKVar4[1].monitor == (void *)0x0))
    goto LAB_180a0a73d;
    UnityEngine_GameObject__SetActive(pKVar4[1].monitor,0,0);
    pUVar19 = (__this->fields).SAUTE;
  }
  else {
    if (iVar2 == 2) {
      bVar1 = (KITVegeTable_TypeInfo->_2).typeHierarchyDepth;
      if (((pKVar4->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pKVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)KITVegeTable_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pKVar21 = (KITMoveCom_o *)0x0;
      if (bVar11) {
        pKVar21 = pKVar4;
      }
      if (pKVar21 != (KITMoveCom_o *)0x0) {
        if (DAT_1826c4fab == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d090 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d094 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4fab = '\x01';
        }
        if (pKVar21[1].monitor != (void *)0x0) {
          iVar2 = *(int *)((longlong)pKVar21[1].monitor + 0x18);
          if (iVar2 < 1) {
            (__this->fields).m_food = (CookFoodCfg_o *)0x0;
          }
          else {
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar15 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar15 == (code *)0x0) {
                uVar17 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cef00 = pcVar15;
            }
            uVar13 = (*DAT_1826cef00)(0,iVar2);
            pvVar5 = pKVar21[1].monitor;
            if (pvVar5 != (void *)0x0) {
              if (*(uint *)((longlong)pvVar5 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pKVar21[1].fields.super.super.super.super.m_CachedPtr =
                   *(intptr_t *)
                    (*(longlong *)((longlong)pvVar5 + 0x10) + 0x20 + (longlong)(int)uVar13 * 8);
              System_Collections_Generic_List<SerieData>__RemoveAt
                        (pvVar5,uVar13,
                         Method_System_Collections_Generic_List<CookFoodCfg>_RemoveAt__);
              if (pKVar21[1].monitor != (void *)0x0) {
                if (*(int *)((longlong)pKVar21[1].monitor + 0x18) < 1) {
                  (pKVar21->fields).isEnable = false;
                }
                pCVar6 = (CookFoodCfg_o *)pKVar21[1].fields.super.super.super.super.m_CachedPtr;
                (__this->fields).m_food = pCVar6;
                if ((pCVar6 != (CookFoodCfg_o *)0x0) &&
                   ((__this->fields).getFoodsId != (System_Collections_Generic_List_int__o *)0x0)) {
                  FUN_180003cf0();
                  __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                  if (__this_00 != (RZKitchen_RZKITGameManager_o *)0x0) {
                    iVar3 = (__this_00->fields).LevelID;
                    pSVar7 = (__this->fields).getFoodsId;
                    if (pSVar7 != (System_Collections_Generic_List_int__o *)0x0) {
                      iVar2 = (pSVar7->fields)._size;
                      pKVar16 = RZKitchen_RZKITGameManager__get_Data(__this_00,(MethodInfo *)0x0);
                      if ((((pKVar16 != (KITData_o *)0x0) &&
                           (pSVar8 = (pKVar16->fields).stageDatas,
                           pSVar8 != (System_Collections_Generic_Dictionary_int__CookStageCfg__o *)
                                     0x0)) &&
                          (lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                              (pSVar8,iVar3,
                                               Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                                              ), lVar14 != 0)) &&
                         (*(longlong *)(lVar14 + 0x58) != 0)) {
                        (__this->fields).curState =
                             (uint)(iVar2 == *(int *)(*(longlong *)(lVar14 + 0x58) + 0x18));
                        pCVar6 = (__this->fields).m_food;
                        if (pCVar6 != (CookFoodCfg_o *)0x0) {
                          iVar2 = (pCVar6->fields).foodId;
                          pKVar18 = (__this->fields).Veges;
                          if (pKVar18 != (KITVegeVo_array *)0x0) {
                            do {
                              if ((int)pKVar18->max_length <= (int)uVar20) {
                                return;
                              }
                              if (pKVar18 == (KITVegeVo_array *)0x0) break;
                              if ((uint)pKVar18->max_length <= uVar20) {
                                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar17,0);
                              }
                              pKVar9 = pKVar18->m_Items[(int)uVar20];
                              if (pKVar9 == (KITVegeVo_o *)0x0) break;
                              if (iVar2 == (pKVar9->fields).FoodID) {
                                lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (pKVar9,0);
                                if (lVar14 == 0) break;
                                UnityEngine_GameObject__SetActive(lVar14,1,0);
                              }
                              uVar20 = uVar20 + 1;
                              pKVar18 = (__this->fields).Veges;
                            } while (pKVar18 != (KITVegeVo_array *)0x0);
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
      goto LAB_180a0a73d;
    }
    if (iVar2 != 3) {
      if (iVar2 != 4) {
        return;
      }
      bVar1 = (KITDishTakeTable_TypeInfo->_2).typeHierarchyDepth;
      if (((pKVar4->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pKVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)KITDishTakeTable_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      pKVar21 = (KITMoveCom_o *)0x0;
      if (bVar11) {
        pKVar21 = pKVar4;
      }
      pUVar19 = (__this->fields).DISH;
      if (((pUVar19 != (UnityEngine_Transform_o *)0x0) &&
          (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar19,0), lVar14 != 0)) &&
         (UnityEngine_GameObject__SetActive(lVar14,1,0), pKVar21 != (KITMoveCom_o *)0x0)) {
        while (pvVar5 = pKVar21[1].monitor, pvVar5 != (void *)0x0) {
          if ((int)*(uint *)((longlong)pvVar5 + 0x18) <= (int)uVar20) goto LAB_180a0a719;
          if (*(uint *)((longlong)pvVar5 + 0x18) <= uVar20) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          lVar14 = *(longlong *)((longlong)pvVar5 + (longlong)(int)uVar20 * 8 + 0x20);
          if (lVar14 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar15 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar15;
          }
          (*DAT_1826ccce0)(lVar14,0);
          pUVar19 = (__this->fields).DISH;
          if (pUVar19 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar15 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cdc30 = pcVar15;
          }
          lVar14 = (*DAT_1826cdc30)(pUVar19);
          if (lVar14 == 0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar15 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cac48 = pcVar15;
          }
          lVar14 = (*DAT_1826cac48)(lVar14,uVar20);
          if (lVar14 == 0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar15 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cda70 = pcVar15;
          }
          lVar14 = (*DAT_1826cda70)(lVar14);
          if (lVar14 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar15 == (code *)0x0) {
              uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826ccce0 = pcVar15;
          }
          (*DAT_1826ccce0)(lVar14,1);
          uVar20 = uVar20 + 1;
        }
      }
      goto LAB_180a0a73d;
    }
    bVar1 = (KITSpiceTable_TypeInfo->_2).typeHierarchyDepth;
    if ((((pKVar4->klass->_2).typeHierarchyDepth < bVar1) ||
        ((pKVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)KITSpiceTable_TypeInfo)) || (pKVar4[1].monitor == (void *)0x0))
    goto LAB_180a0a73d;
    UnityEngine_GameObject__SetActive(pKVar4[1].monitor,0,0);
    pUVar19 = (__this->fields).SPICE;
  }
  if (((pUVar19 == (UnityEngine_Transform_o *)0x0) ||
      (lVar14 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar19,0),
      lVar14 == 0)) ||
     ((lVar14 = UnityEngine_Transform__GetChild(lVar14,0,0), lVar14 == 0 ||
      (lVar14 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar14,0),
      lVar14 == 0)))) {
LAB_180a0a73d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(lVar14,1,0);
  pRVar10 = RZKitchenPanel_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Inequality(pRVar10,0,0);
  if (cVar12 != '\0') {
    pRVar10 = RZKitchenPanel_TypeInfo->static_fields->SP;
    if ((pRVar10 == (RZKitchenPanel_o *)0x0) ||
       (__this_01 = (pRVar10->fields).followCtrl, __this_01 == (UIFollowCtrl_o *)0x0))
    goto LAB_180a0a73d;
    UIFollowCtrl__DestroyCom(__this_01,(MethodInfo *)0x0);
  }
LAB_180a0a719:
  (__this->fields).curState = 1;
  return;
}


// ==== RZKITPlayer$$DisplayVegeVo @ 180a0a7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__DisplayVegeVo(RZKITPlayer_o *__this,int32_t foodID,MethodInfo *method)

{
  KITVegeVo_o *pKVar1;
  longlong lVar2;
  undefined8 uVar3;
  uint uVar4;
  KITVegeVo_array *pKVar5;
  
  pKVar5 = (__this->fields).Veges;
  uVar4 = 0;
  if (pKVar5 != (KITVegeVo_array *)0x0) {
    do {
      if ((int)pKVar5->max_length <= (int)uVar4) {
        return;
      }
      if (pKVar5 == (KITVegeVo_array *)0x0) break;
      if ((uint)pKVar5->max_length <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pKVar1 = pKVar5->m_Items[(int)uVar4];
      if (pKVar1 == (KITVegeVo_o *)0x0) break;
      if (foodID == (pKVar1->fields).FoodID) {
        lVar2 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pKVar1,0);
        if (lVar2 == 0) break;
        UnityEngine_GameObject__SetActive(lVar2,1,0);
      }
      pKVar5 = (__this->fields).Veges;
      uVar4 = uVar4 + 1;
    } while (pKVar5 != (KITVegeVo_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$DisplayVegeVo @ 180a0a890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__DisplayVegeVo(RZKITPlayer_o *__this,MethodInfo *method)

{
  KITVegeVo_o *pKVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  KITVegeVo_array *pKVar5;
  uint uVar6;
  
  pKVar5 = (__this->fields).Veges;
  uVar6 = 0;
  if (pKVar5 != (KITVegeVo_array *)0x0) {
    do {
      if ((int)pKVar5->max_length <= (int)uVar6) {
        return;
      }
      if (pKVar5 == (KITVegeVo_array *)0x0) break;
      if ((uint)pKVar5->max_length <= uVar6) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pKVar1 = pKVar5->m_Items[(int)uVar6];
      if (pKVar1 == (KITVegeVo_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(pKVar1);
      if (lVar3 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,0);
      pKVar5 = (__this->fields).Veges;
      uVar6 = uVar6 + 1;
    } while (pKVar5 != (KITVegeVo_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$TriggerMoveObj @ 180a0a9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__TriggerMoveObj(RZKITPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_KITMoveCom__o *pSVar2;
  KITMoveCom_o *pKVar3;
  KITMoveCom_o *pKVar4;
  char cVar5;
  KITMoveCom_array *pKVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar12 = 0;
  if (DAT_1826c5550 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd7c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5550 = '\x01';
  }
  if ((__this->fields).curState == 1) {
    return;
  }
  pSVar2 = (__this->fields).tgrMoveCom;
  if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) goto LAB_180a0ae43;
  iVar1 = (pSVar2->fields)._size;
  if (iVar1 < 1) {
    (__this->fields).tgrmove = (KITMoveCom_o *)0x0;
    return;
  }
  if (iVar1 == 1) {
    pKVar3 = (__this->fields).tgrmove;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pKVar3,0,0);
    pSVar2 = (__this->fields).tgrMoveCom;
    if (cVar5 == '\0') {
      pKVar3 = (__this->fields).tgrmove;
      if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) goto LAB_180a0ae43;
      if ((pSVar2->fields)._size == 0) goto LAB_180a0ae3b;
      pKVar4 = ((pSVar2->fields)._items)->m_Items[0];
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pKVar3,pKVar4,0);
      if (cVar5 == '\0') goto LAB_180a0ab24;
      pSVar2 = (__this->fields).tgrMoveCom;
      if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) goto LAB_180a0ae43;
      if ((pSVar2->fields)._size == 0) goto LAB_180a0ae3b;
      pKVar6 = (pSVar2->fields)._items;
    }
    else {
      if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) goto LAB_180a0ae43;
      if ((pSVar2->fields)._size == 0) goto LAB_180a0ae3b;
      pKVar6 = (pSVar2->fields)._items;
    }
    (__this->fields).tgrmove = pKVar6->m_Items[0];
  }
LAB_180a0ab24:
  pSVar2 = (__this->fields).tgrMoveCom;
  if (pSVar2 != (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
    if ((pSVar2->fields)._size < 2) {
      return;
    }
    lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    if (lVar7 != 0) {
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(lVar7,&local_68);
      pSVar2 = (__this->fields).tgrMoveCom;
      if (pSVar2 != (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
        if ((pSVar2->fields)._size == 0) {
LAB_180a0ae3b:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pKVar3 = ((pSVar2->fields)._items)->m_Items[0];
        if ((pKVar3 != (KITMoveCom_o *)0x0) &&
           (lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pKVar3,0),
           lVar7 != 0)) {
          local_78 = 0;
          local_70 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cade8 = pcVar8;
          }
          (*DAT_1826cade8)(lVar7,&local_78);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_58 = local_78;
          local_50 = local_70;
          local_78 = local_68;
          local_70 = local_60;
          fVar13 = (float)UnityEngine_Vector3__Distance(&local_78,&local_58,0);
          pSVar2 = (__this->fields).tgrMoveCom;
          if (pSVar2 != (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
            uVar11 = (pSVar2->fields)._size - 1;
            if (0 < (int)uVar11) {
              lVar7 = (longlong)(int)uVar11 * 8 + 0x20;
              uVar12 = 0;
              do {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar9 = (*DAT_1826cdc30)(__this);
                if (lVar9 == 0) goto LAB_180a0ae43;
                local_78 = 0;
                local_70 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar8;
                }
                (*DAT_1826cade8)(lVar9,&local_78);
                pSVar2 = (__this->fields).tgrMoveCom;
                if (pSVar2 == (System_Collections_Generic_List_KITMoveCom__o *)0x0)
                goto LAB_180a0ae43;
                if ((uint)(pSVar2->fields)._size <= uVar11) goto LAB_180a0ae3b;
                lVar9 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar7 + -0x20);
                if (lVar9 == 0) goto LAB_180a0ae43;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar9 = (*DAT_1826cdc30)(lVar9);
                if (lVar9 == 0) goto LAB_180a0ae43;
                local_68 = 0;
                local_60 = 0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cade8 = pcVar8;
                }
                (*DAT_1826cade8)(lVar9,&local_68);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_58 = local_68;
                local_50 = local_60;
                local_48 = local_78;
                local_40 = CONCAT44(local_40._4_4_,local_70);
                fVar14 = (float)UnityEngine_Vector3__Distance(&local_48,&local_58,0);
                if (fVar14 < fVar13) {
                  fVar13 = fVar14;
                  uVar12 = uVar11;
                }
                uVar11 = uVar11 - 1;
                lVar7 = lVar7 + -8;
              } while (0 < (int)uVar11);
            }
            pSVar2 = (__this->fields).tgrMoveCom;
            if (pSVar2 != (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
              if (uVar12 < (uint)(pSVar2->fields)._size) {
                (__this->fields).tgrmove = ((pSVar2->fields)._items)->m_Items[(int)uVar12];
                return;
              }
              goto LAB_180a0ae3b;
            }
          }
        }
      }
    }
  }
LAB_180a0ae43:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$TriggerObject @ 180a0aee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__TriggerObject(RZKITPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_KITWorkCom__o *pSVar2;
  KITWorkCom_o *pKVar3;
  KITWorkCom_o *pKVar4;
  char cVar5;
  KITWorkCom_array *pKVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar12 = 0;
  if (DAT_1826c5540 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd84 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5540 = '\x01';
  }
  pSVar2 = (__this->fields).tgrWorkCom;
  if (pSVar2 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) goto LAB_180a0b3bf;
  iVar1 = (pSVar2->fields)._size;
  if (iVar1 < 1) {
    if ((__this->fields).curState == 2) {
      (__this->fields).curState = 1;
    }
    (__this->fields).tgrcom = (KITWorkCom_o *)0x0;
    return;
  }
  if (iVar1 == 1) {
    if ((__this->fields).curState == 1) {
      (__this->fields).curState = 2;
    }
    pKVar3 = (__this->fields).tgrcom;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pKVar3,0,0);
    pSVar2 = (__this->fields).tgrWorkCom;
    if (cVar5 == '\0') {
      pKVar3 = (__this->fields).tgrcom;
      if (pSVar2 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) goto LAB_180a0b3bf;
      if ((pSVar2->fields)._size == 0) goto LAB_180a0b3b7;
      pKVar4 = ((pSVar2->fields)._items)->m_Items[0];
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pKVar3,pKVar4,0);
      if (cVar5 == '\0') goto LAB_180a0b047;
      pSVar2 = (__this->fields).tgrWorkCom;
      if (pSVar2 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) goto LAB_180a0b3bf;
      if ((pSVar2->fields)._size == 0) goto LAB_180a0b3b7;
      pKVar6 = (pSVar2->fields)._items;
    }
    else {
      if (pSVar2 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) goto LAB_180a0b3bf;
      if ((pSVar2->fields)._size == 0) goto LAB_180a0b3b7;
      pKVar6 = (pSVar2->fields)._items;
    }
    (__this->fields).tgrcom = pKVar6->m_Items[0];
  }
LAB_180a0b047:
  pSVar2 = (__this->fields).tgrWorkCom;
  if (pSVar2 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
    if ((pSVar2->fields)._size < 2) {
      return;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(__this);
    if (lVar8 != 0) {
      local_68 = 0;
      local_60 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_68);
      pSVar2 = (__this->fields).tgrWorkCom;
      if (pSVar2 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
        if ((pSVar2->fields)._size == 0) {
LAB_180a0b3b7:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pKVar3 = ((pSVar2->fields)._items)->m_Items[0];
        if (pKVar3 != (KITWorkCom_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar7;
          }
          lVar8 = (*DAT_1826cdc30)(pKVar3);
          if (lVar8 != 0) {
            local_78 = 0;
            local_70 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cade8 = pcVar7;
            }
            (*DAT_1826cade8)(lVar8,&local_78);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_58 = local_78;
            local_50 = local_70;
            local_78 = local_68;
            local_70 = local_60;
            fVar13 = (float)UnityEngine_Vector3__Distance(&local_78,&local_58,0);
            pSVar2 = (__this->fields).tgrWorkCom;
            if (pSVar2 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
              uVar11 = (pSVar2->fields)._size - 1;
              if (0 < (int)uVar11) {
                lVar8 = (longlong)(int)uVar11 * 8 + 0x20;
                uVar12 = 0;
                do {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar9 = (*DAT_1826cdc30)(__this);
                  if (lVar9 == 0) goto LAB_180a0b3bf;
                  local_78 = 0;
                  local_70 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cade8 = pcVar7;
                  }
                  (*DAT_1826cade8)(lVar9,&local_78);
                  pSVar2 = (__this->fields).tgrWorkCom;
                  if (pSVar2 == (System_Collections_Generic_List_KITWorkCom__o *)0x0)
                  goto LAB_180a0b3bf;
                  if ((uint)(pSVar2->fields)._size <= uVar11) goto LAB_180a0b3b7;
                  lVar9 = *(longlong *)
                           ((longlong)((pSVar2->fields)._items)->m_Items + lVar8 + -0x20);
                  if (lVar9 == 0) goto LAB_180a0b3bf;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar9 = (*DAT_1826cdc30)(lVar9);
                  if (lVar9 == 0) goto LAB_180a0b3bf;
                  local_68 = 0;
                  local_60 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cade8 = pcVar7;
                  }
                  (*DAT_1826cade8)(lVar9,&local_68);
                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_58 = local_68;
                  local_50 = local_60;
                  local_48 = local_78;
                  local_40 = CONCAT44(local_40._4_4_,local_70);
                  fVar14 = (float)UnityEngine_Vector3__Distance(&local_48,&local_58,0);
                  if (fVar14 < fVar13) {
                    fVar13 = fVar14;
                    uVar12 = uVar11;
                  }
                  uVar11 = uVar11 - 1;
                  lVar8 = lVar8 + -8;
                } while (0 < (int)uVar11);
              }
              if ((__this->fields).curState == 1) {
                (__this->fields).curState = 2;
              }
              pSVar2 = (__this->fields).tgrWorkCom;
              if (pSVar2 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
                if (uVar12 < (uint)(pSVar2->fields)._size) {
                  (__this->fields).tgrcom = ((pSVar2->fields)._items)->m_Items[(int)uVar12];
                  return;
                }
                goto LAB_180a0b3b7;
              }
            }
          }
        }
      }
    }
  }
LAB_180a0b3bf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$AddMoveCom @ 180a0b480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__AddMoveCom(RZKITPlayer_o *__this,KITMoveCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_KITMoveCom__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c556a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556a = '\x01';
  }
  pSVar1 = (__this->fields).tgrMoveCom;
  if (pSVar1 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
LAB_180a0b529:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = System_Collections_Generic_List<Node>__Contains
                    (pSVar1,com,Method_System_Collections_Generic_List<KITMoveCom>_Contains__);
  if (cVar2 == '\0') {
    pSVar1 = (__this->fields).tgrMoveCom;
    if (pSVar1 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) goto LAB_180a0b529;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,com,Method_System_Collections_Generic_List<KITMoveCom>_Add__);
  }
  return;
}


// ==== RZKITPlayer$$DelMoveCom @ 180a0b530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__DelMoveCom(RZKITPlayer_o *__this,KITMoveCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_KITMoveCom__o *pSVar1;
  undefined8 *puVar2;
  KITMoveCom_o *pKVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5563 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5563 = '\x01';
  }
  if ((__this->fields).curState != 1) {
    pSVar1 = (__this->fields).tgrMoveCom;
    if (pSVar1 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) {
LAB_180a0b679:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar5 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,com,Method_System_Collections_Generic_List<KITMoveCom>_Contains__);
    lVar4 = Method_System_Collections_Generic_List<KITMoveCom>_Remove__;
    if (cVar5 != '\0') {
      pSVar1 = (__this->fields).tgrMoveCom;
      if (pSVar1 == (System_Collections_Generic_List_KITMoveCom__o *)0x0) goto LAB_180a0b679;
      puVar2 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<KITMoveCom>_Remove__ + 0x18)
                  + 0xc0) + 0x110);
      iVar6 = (*(code *)*puVar2)(pSVar1,com,puVar2);
      if (-1 < iVar6) {
        puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar4 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar2)(pSVar1,iVar6,puVar2);
      }
      pKVar3 = (__this->fields).tgrmove;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(pKVar3,com,0);
      if (cVar5 != '\0') {
        (__this->fields).tgrmove = (KITMoveCom_o *)0x0;
      }
    }
  }
  return;
}


// ==== RZKITPlayer$$AddWorkCom @ 180a0b680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__AddWorkCom(RZKITPlayer_o *__this,KITWorkCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_KITWorkCom__o *pSVar1;
  char cVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5515 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5515 = '\x01';
  }
  if (com != (KITWorkCom_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    pUVar4 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(com);
    (__this->fields).tgrOther = pUVar4;
    pSVar1 = (__this->fields).tgrWorkCom;
    if (pSVar1 != (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
      cVar2 = System_Collections_Generic_List<Node>__Contains
                        (pSVar1,com,Method_System_Collections_Generic_List<KITWorkCom>_Contains__);
      if (cVar2 == '\0') {
        pSVar1 = (__this->fields).tgrWorkCom;
        if (pSVar1 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) goto LAB_180a0b776;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar1,com,Method_System_Collections_Generic_List<KITWorkCom>_Add__);
      }
      return;
    }
  }
LAB_180a0b776:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZKITPlayer$$DelWorkCom @ 180a0b780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZKITPlayer__DelWorkCom(RZKITPlayer_o *__this,KITWorkCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_KITWorkCom__o *pSVar1;
  undefined8 *puVar2;
  UnityEngine_GameObject_o *pUVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5543 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bd54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5543 = '\x01';
  }
  pSVar1 = (__this->fields).tgrWorkCom;
  if (pSVar1 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) {
LAB_180a0b906:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar5 = System_Collections_Generic_List<Node>__Contains
                    (pSVar1,com,Method_System_Collections_Generic_List<KITWorkCom>_Contains__);
  lVar4 = Method_System_Collections_Generic_List<KITWorkCom>_Remove__;
  if (cVar5 != '\0') {
    pSVar1 = (__this->fields).tgrWorkCom;
    if (pSVar1 == (System_Collections_Generic_List_KITWorkCom__o *)0x0) goto LAB_180a0b906;
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<KITWorkCom>_Remove__ + 0x18) +
                0xc0) + 0x110);
    iVar6 = (*(code *)*puVar2)(pSVar1,com,puVar2);
    if (-1 < iVar6) {
      puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar4 + 0x18) + 0xc0) + 0x120);
      (*(code *)*puVar2)(pSVar1,iVar6,puVar2);
    }
    pUVar3 = (__this->fields).tgrOther;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
    if (cVar5 != '\0') {
      pUVar3 = (__this->fields).tgrOther;
      if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180a0b906;
      uVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar3,Method_UnityEngine_GameObject_GetComponent<KITWorkCom>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(uVar7,com,0);
      if (cVar5 != '\0') {
        (__this->fields).tgrOther = (UnityEngine_GameObject_o *)0x0;
      }
    }
  }
  return;
}


