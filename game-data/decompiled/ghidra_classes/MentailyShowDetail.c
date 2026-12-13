// ==== MentailyShowDetail.<>c$$.cctor @ 18074f290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail_<>c___cctor(MethodInfo *method)

{
  MentailyShowDetail___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c43e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53148 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5314c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c43e3 = '\x01';
  }
  pMVar1 = (MentailyShowDetail___c_o *)FUN_18011e230(MentailyShowDetail_<>c_TypeInfo);
  MentailyShowDetail_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MentailyShowDetail.<>c$$<Start>b__17_2 @ 18074f310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail_<>c__<Start>b__17_2(MentailyShowDetail___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c443c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x513ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c443c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x57,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MentailyShowDetail$$Awake @ 180861a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__Awake(MentailyShowDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32508 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3250c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49cd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_MentailyShowDetail_NoticeAttitudeChangeValue__;
    (pCallback->fields).super.super.method_ptr =
         *Method_MentailyShowDetail_NoticeAttitudeChangeValue__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x1398,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MentailyShowDetail$$Start @ 180861b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__Start(MentailyShowDetail_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Action_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49e7 = '\x01';
  }
  pIVar1 = (__this->fields).handle;
  if (pIVar1 != (IPointerHandler_o *)0x0) {
    (pIVar1->fields).EnterAction = (System_Action_o *)0x0;
    pIVar1 = (__this->fields).handle;
    pSVar4 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar3 = Method_MentailyShowDetail_<Start>b__17_0__;
    (pSVar4->fields).super.super.method_ptr = *Method_MentailyShowDetail_<Start>b__17_0__;
    (pSVar4->fields).super.super.method = (intptr_t)piVar3;
    (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pIVar1 != (IPointerHandler_o *)0x0) {
      (pIVar1->fields).EnterAction = pSVar4;
      pIVar1 = (__this->fields).handle;
      if (pIVar1 != (IPointerHandler_o *)0x0) {
        (pIVar1->fields).ExitAction = (System_Action_o *)0x0;
        pIVar1 = (__this->fields).handle;
        pSVar4 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_MentailyShowDetail_<Start>b__17_1__;
        (pSVar4->fields).super.super.method_ptr = *Method_MentailyShowDetail_<Start>b__17_1__;
        (pSVar4->fields).super.super.method = (intptr_t)piVar3;
        (pSVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pIVar1 != (IPointerHandler_o *)0x0) {
          (pIVar1->fields).ExitAction = pSVar4;
          pIVar1 = (__this->fields).handle;
          if (pIVar1 != (IPointerHandler_o *)0x0) {
            (pIVar1->fields).DownAction = (System_Action_o *)0x0;
            pIVar1 = (__this->fields).handle;
            if ((((MentailyShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((MentailyShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar4 = MentailyShowDetail_<>c_TypeInfo->static_fields->__9__17_2;
            if (pSVar4 == (System_Action_o *)0x0) {
              if ((((MentailyShowDetail_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((MentailyShowDetail_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar2 = (Il2CppObject *)MentailyShowDetail_<>c_TypeInfo->static_fields->__9;
              pSVar4 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar3 = Method_MentailyShowDetail_<>c_<Start>b__17_2__;
              (pSVar4->fields).super.super.method_ptr =
                   *Method_MentailyShowDetail_<>c_<Start>b__17_2__;
              (pSVar4->fields).super.super.method = (intptr_t)piVar3;
              (pSVar4->fields).super.super.m_target = pIVar2;
              MentailyShowDetail_<>c_TypeInfo->static_fields->__9__17_2 = pSVar4;
            }
            if (pIVar1 != (IPointerHandler_o *)0x0) {
              (pIVar1->fields).DownAction = pSVar4;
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


// ==== MentailyShowDetail$$OnDestroy @ 180861ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__OnDestroy(MentailyShowDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32524 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49c5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_MentailyShowDetail_NoticeAttitudeChangeValue__;
    (pCallback->fields).super.super.method_ptr =
         *Method_MentailyShowDetail_NoticeAttitudeChangeValue__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x1398,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MentailyShowDetail$$NoticeAttitudeChangeValue @ 180861df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__NoticeAttitudeChangeValue
               (MentailyShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  AttitudeSystem_o *__this_00;
  int32_t iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a33 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32518 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3251c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a33 = '\x01';
  }
  pUVar1 = (__this->fields).ShowGoodAndBadTransform;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862325;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(pUVar1);
  if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_good_270e6e0,0), lVar6 == 0))
  goto LAB_180862325;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(lVar6);
  if (lVar6 == 0) goto LAB_180862325;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,0);
  pUVar1 = (__this->fields).ShowGoodAndBadTransform;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862325;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(pUVar1);
  if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_bad_270e760,0), lVar6 == 0))
  goto LAB_180862325;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(lVar6);
  if (lVar6 == 0) goto LAB_180862325;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6,0);
  pUVar1 = (__this->fields).ShowGoodAndBadTransform;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862325;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(pUVar1);
  if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_No_270e4a8,0), lVar6 == 0))
  goto LAB_180862325;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar5;
  }
  lVar6 = (*DAT_1826cda70)(lVar6);
  if (lVar6 == 0) goto LAB_180862325;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
  (*DAT_1826ccce0)(lVar6);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0))
  goto LAB_180862325;
  iVar4 = AttitudeSystem__GetAttitudeChangeValue(__this_00,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).ShowGoodAndBadTransform;
  if (0 < iVar4) {
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar1);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_good_270e6e0,0), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
                    /* WARNING: Could not recover jumptable at 0x0001808622f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar6,1);
          return;
        }
      }
    }
    goto LAB_180862325;
  }
  if (iVar4 < 0) {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862325;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar1);
    if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_bad_270e760,0), lVar6 == 0))
    goto LAB_180862325;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      goto LAB_180862203;
    }
  }
  else {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862325;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar1);
    if ((lVar6 == 0) || (lVar6 = UnityEngine_Transform__Find(lVar6,STR_No_270e4a8,0), lVar6 == 0))
    goto LAB_180862325;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
LAB_180862203:
      DAT_1826cda70 = pcVar5;
    }
  }
  lVar6 = (*DAT_1826cda70)(lVar6);
  if (lVar6 != 0) {
    UnityEngine_GameObject__SetActive(lVar6,1,0);
    return;
  }
LAB_180862325:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MentailyShowDetail$$ShowHealthy @ 180862470

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__ShowHealthy(MentailyShowDetail_o *__this,int32_t helthy,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_Dictionary_int__string__o *pSVar6;
  PlayerConf_o *pPVar7;
  undefined8 *puVar8;
  FrameWork_DataManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar9;
  ResTools_o *__this_01;
  BuffSystem_o *pBVar10;
  undefined8 uVar11;
  intptr_t *piVar12;
  int iVar13;
  code *pcVar14;
  undefined8 uVar15;
  longlong lVar16;
  UnityEngine_Color_o *pUVar17;
  longlong *plVar18;
  Il2CppObject *pIVar19;
  System_String_o *pSVar20;
  bodyStateConfig_o *pbVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  System_String_o *pSVar24;
  System_Action_Sprite__o *action;
  PlayerDeBuffInfo_o *pPVar25;
  AttitudeSystem_o *pAVar26;
  int32_t iVar27;
  float fVar28;
  float fVar29;
  float S;
  undefined4 local_res10 [2];
  UnityEngine_Color_Fields local_78;
  undefined8 local_68;
  
  if (DAT_1826c4a40 == '\0') {
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = 0.0;
    local_78.a = 0.0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3252c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a40 = '\x01';
  }
  fVar29 = (float)helthy / DAT_1823666f8;
  pUVar1 = (__this->fields).AttitudeTiao;
  if ((__this->fields).inithealth == 0) {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862dd2;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar16 = (*DAT_1826cdc30)(pUVar1);
    S = DAT_182365f50;
    fVar28 = (DAT_182365f50 - fVar29) * _DAT_182366ac0;
    if (lVar16 == 0) goto LAB_180862dd2;
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = fVar28;
    UnityEngine_Transform__set_localEulerAngles(lVar16,&local_78,0);
    pUVar1 = (__this->fields).AttitudeAraw;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862dd2;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar16 = (*DAT_1826cdc30)(pUVar1);
    if (lVar16 == 0) goto LAB_180862dd2;
    local_78.r = 0.0;
    local_78.g = 0.0;
    UnityEngine_Transform__set_localEulerAngles(lVar16,&local_78,0);
  }
  else {
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862dd2;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    uVar15 = (*DAT_1826cdc30)(pUVar1);
    S = DAT_182365f50;
    fVar28 = (DAT_182365f50 - fVar29) * _DAT_182366ac0;
    local_78.r = 0.0;
    local_78.g = 0.0;
    local_78.b = fVar28;
    lVar16 = DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar15,&local_78,DAT_182365e74,0,0);
    if ((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar16 + 0xb4) = 1;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
    pUVar1 = (__this->fields).AttitudeAraw;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180862dd2;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    uVar15 = (*DAT_1826cdc30)(pUVar1);
    local_78.r = 0.0;
    local_78.g = 0.0;
    lVar16 = DG_Tweening_ShortcutExtensions__DOLocalRotate(uVar15,&local_78,DAT_182365e74,0,0);
    if ((lVar16 != 0) && (*(char *)(lVar16 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar16 + 0xb4) = 1;
      *(undefined8 *)(lVar16 + 0xb8) = 0;
    }
  }
  pUVar17 = UnityEngine_Color__HSVToRGB
                      ((UnityEngine_Color_o *)&local_78,(fVar29 * DAT_18236670c) / DAT_1823667a8,S,
                       DAT_182365e74,true,(MethodInfo *)0x0);
  uVar15._0_4_ = (pUVar17->fields).r;
  uVar15._4_4_ = (pUVar17->fields).g;
  uVar11._0_4_ = (pUVar17->fields).b;
  uVar11._4_4_ = (pUVar17->fields).a;
  pUVar1 = (__this->fields).AttitudeTiao;
  if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
     (plVar18 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__),
     plVar18 == (longlong *)0x0)) goto LAB_180862dd2;
  local_78._0_8_ = uVar15;
  local_78._8_8_ = uVar11;
  (**(code **)(*plVar18 + 0x2a0))(plVar18);
  (__this->fields).inithealth = helthy;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180862dd2;
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (helthy < 0x50) {
    if (0x3b < helthy) {
      (__this->fields).bodystateid = 0x15;
      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
         (pAVar26 = (pFVar3->fields).GetattitudeSystem, pAVar26 == (AttitudeSystem_o *)0x0))
      goto LAB_180862dd2;
      iVar27 = 1;
      goto LAB_180862b4a;
    }
    if (helthy - 0x28U < 0x14) {
      (__this->fields).bodystateid = 0x16;
      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
         (pAVar26 = (pFVar3->fields).GetattitudeSystem, pAVar26 == (AttitudeSystem_o *)0x0))
      goto LAB_180862dd2;
      iVar27 = 2;
      goto LAB_180862b4a;
    }
    if (helthy - 0x14U < 0x14) {
      (__this->fields).bodystateid = 0x17;
      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
         (pAVar26 = (pFVar3->fields).GetattitudeSystem, pAVar26 == (AttitudeSystem_o *)0x0))
      goto LAB_180862dd2;
      AttitudeSystem__set_PlayerAttitudeType(pAVar26,3,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0 ||
          (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))))
      goto LAB_180862dd2;
      pPVar5 = (pPVar4->fields).model;
      if (pPVar5 != (PlayerDataModel_o *)0x0) {
        pSVar6 = (pPVar5->fields).GameRecordDic;
        if (pSVar6 == (System_Collections_Generic_Dictionary_int__string__o *)0x0)
        goto LAB_180862dd2;
        iVar13 = (*(code *)**(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (
                                 Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                 + 0x18) + 0xc0) + 0x88))(pSVar6,0xd);
        if (iVar13 < 0) {
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if (pSVar23 == (System_Object_array *)0x0) goto LAB_180862dd2;
          if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(STR__0___1___2706d98,(((pSVar23->obj).klass)->_1).element_class
                                    ), lVar16 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((int)pSVar23->max_length == 0) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar23->m_Items[0] = STR__0___1___2706d98;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
          goto LAB_180862dd2;
          local_res10[0] = FUN_18149a4a0(&(pPVar7->fields).NowTime,2);
          pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar19 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar19,(((pSVar23->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((uint)pSVar23->max_length < 2) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar23->m_Items[1] = pIVar19;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar7 = (pFVar3->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0))
          goto LAB_180862dd2;
          local_res10[0] = FUN_18149a4a0(&(pPVar7->fields).NowTime,3);
          pIVar19 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar19 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(pIVar19,(((pSVar23->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          if ((uint)pSVar23->max_length < 3) {
            uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar15,0);
          }
          pSVar23->m_Items[2] = pIVar19;
          if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_180862dd2;
          pSVar20 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
          pSVar24 = STR__270fd88;
          if (pSVar20 != (System_String_o *)0x0) {
            pSVar24 = pSVar20;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar3 = (pFVar2->fields).m_PlayerManager,
               pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0))
             || ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
                 (pSVar6 = (pPVar5->fields).GameRecordDic,
                 pSVar6 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
          goto LAB_180862dd2;
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18) +
                      0xc0) + 0x90);
          (*(code *)*puVar8)(pSVar6,0xd,pSVar24,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                              + 0x18) >> 8),2),puVar8);
        }
      }
    }
    else if (helthy < 0x14) {
      (__this->fields).bodystateid = 0x18;
      if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
         (pAVar26 = (pFVar3->fields).GetattitudeSystem, pAVar26 == (AttitudeSystem_o *)0x0))
      goto LAB_180862dd2;
      iVar27 = 4;
      goto LAB_180862b4a;
    }
  }
  else {
    (__this->fields).bodystateid = 0x14;
    if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
       (pAVar26 = (pFVar3->fields).GetattitudeSystem, pAVar26 == (AttitudeSystem_o *)0x0))
    goto LAB_180862dd2;
    iVar27 = 0;
LAB_180862b4a:
    AttitudeSystem__set_PlayerAttitudeType(pAVar26,iVar27,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_DataManager, __this_00 != (FrameWork_DataManager_o *)0x0)) {
    pbVar21 = FrameWork_DataManager__GetbodyConfigByID
                        (__this_00,(__this->fields).bodystateid,(MethodInfo *)0x0);
    pUVar9 = (__this->fields).attitudeName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pbVar21 != (bodyStateConfig_o *)0x0) &&
       (pSVar24 = (pbVar21->fields).title, pSVar23 != (System_Object_array *)0x0)) {
      if ((pSVar24 != (System_String_o *)0x0) &&
         (lVar16 = FUN_18011e180(pSVar24,(((pSVar23->obj).klass)->_1).element_class), lVar16 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar23->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar23->m_Items[0] = (Il2CppObject *)pSVar24;
      if ((pLVar22 != (LanguageTools_o *)0x0) &&
         (pSVar24 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
         pUVar9 != (UnityEngine_UI_Text_o *)0x0)) {
        (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                  (pUVar9,pSVar24,(pUVar9->klass->vtable)._75_set_text.method);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar2->fields).m_ResTools;
          pSVar24 = (pbVar21->fields).iconString;
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar12 = Method_MentailyShowDetail_<ShowHealthy>b__20_0__;
          (action->fields).super.super.method_ptr =
               *Method_MentailyShowDetail_<ShowHealthy>b__20_0__;
          (action->fields).super.super.method = (intptr_t)piVar12;
          (action->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_01 != (ResTools_o *)0x0) {
            ResTools__LoadSprite(__this_01,pSVar24,action,(MethodInfo *)0x0);
            if (helthy < 1) {
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar3 = (pFVar2->fields).m_PlayerManager,
                  pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                 (pBVar10 = (pFVar3->fields).PlayerBuffSystem, pBVar10 == (BuffSystem_o *)0x0))
              goto LAB_180862dd2;
              pPVar25 = BuffSystem__isHoldDebuff(pBVar10,0x21,(MethodInfo *)0x0);
              if (pPVar25 == (PlayerDeBuffInfo_o *)0x0) {
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar3 = (pFVar2->fields).m_PlayerManager,
                    pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pBVar10 = (pFVar3->fields).PlayerBuffSystem, pBVar10 == (BuffSystem_o *)0x0))
                goto LAB_180862dd2;
                pPVar25 = BuffSystem__isHoldDebuff(pBVar10,0x20,(MethodInfo *)0x0);
                if (pPVar25 == (PlayerDeBuffInfo_o *)0x0) {
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar3 = (pFVar2->fields).m_PlayerManager,
                     pFVar3 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180862dd2;
                  pBVar10 = (pFVar3->fields).PlayerBuffSystem;
                  if ((pFVar3->fields)._curState < 0x10) {
                    if (pBVar10 == (BuffSystem_o *)0x0) goto LAB_180862dd2;
                    iVar27 = 0x20;
                  }
                  else {
                    if (pBVar10 == (BuffSystem_o *)0x0) goto LAB_180862dd2;
                    iVar27 = 0x21;
                  }
                  BuffSystem__AddNewDebuff(pBVar10,iVar27,true,(MethodInfo *)0x0);
                }
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_180862dd2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MentailyShowDetail$$<Start>b__17_1 @ 180862eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__<Start>b__17_1(MentailyShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).TipsObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180862eed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== MentailyShowDetail$$CheckTriggerTips @ 180862f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__CheckTriggerTips(MentailyShowDetail_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  AttitudeSystem_o *pAVar7;
  FrameWork_DataManager_o *pFVar8;
  ChangeAttitude_o *pCVar9;
  BuffSystem_o *pBVar10;
  longlong lVar11;
  PlayerConf_o *pPVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  char cVar22;
  uint uVar23;
  int iVar24;
  code *pcVar25;
  undefined8 uVar26;
  LanguageTools_o *pLVar27;
  System_Object_array *pSVar28;
  longlong lVar29;
  System_String_o *pSVar30;
  System_String_o *pSVar31;
  bodyStateConfig_o *pbVar32;
  longlong lVar33;
  System_ValueTuple_EmotionState__int__o SVar34;
  System_Collections_Generic_List_string__o *pSVar35;
  longlong *plVar36;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *pSVar37;
  Il2CppObject *pIVar38;
  undefined8 uVar39;
  longlong lVar40;
  uint uVar41;
  float fVar42;
  MentailyShowDetail_o *local_res8;
  uint local_res18 [2];
  int local_res20 [2];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  System_Collections_Generic_List_PlayerDeBuffInfo__o *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  PlayerConf_o *local_e8;
  System_Collections_Generic_List_ChangeAttitude__o *local_e0;
  
  local_res8 = __this;
  if (DAT_1826c49ee == '\0') {
    local_130 = 0;
    uStack_128 = 0;
    local_120 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32510 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32514 + DAT_1826bf490),&local_130);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49ee = '\x01';
  }
  pUVar3 = (__this->fields).TipsObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar25 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar25 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826ccce0 = pcVar25;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pUVar4 = (__this->fields).attitudeTxt;
    iVar2 = (__this->fields).inithealth;
    uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    System_Number__FormatInt32(iVar2,0,uVar26,0);
    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4);
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
        pFVar6 = (pFVar5->fields).m_PlayerManager;
        if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
          pAVar7 = (pFVar6->fields).GetattitudeSystem;
          if (pAVar7 != (AttitudeSystem_o *)0x0) {
            uVar23 = AttitudeSystem__GetAttitudeChangeValue(pAVar7,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).totalTxt;
            if ((int)uVar23 < 1) {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar28 == (System_Object_array *)0x0) goto LAB_1808647d5;
              if ((STR____270e860 != (Il2CppObject *)0x0) &&
                 (lVar29 = FUN_18011e180(STR____270e860,(((pSVar28->obj).klass)->_1).element_class),
                 lVar29 == 0)) {
                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              if ((int)pSVar28->max_length == 0) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              pSVar28->m_Items[0] = STR____270e860;
              if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_1808647d5;
              pSVar30 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
              local_res18[0] = uVar23;
              uVar26 = FUN_18011de60(int_TypeInfo,local_res18);
              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar28 == (System_Object_array *)0x0) goto LAB_1808647d5;
              if ((STR____2708f28 != (Il2CppObject *)0x0) &&
                 (lVar29 = FUN_18011e180(STR____2708f28,(((pSVar28->obj).klass)->_1).element_class),
                 lVar29 == 0)) {
                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              if ((int)pSVar28->max_length == 0) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              pSVar28->m_Items[0] = STR____2708f28;
              if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_1808647d5;
              pSVar31 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
              uVar39 = STR__0___color_red__1___color____2__270e950;
            }
            else {
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar28 == (System_Object_array *)0x0) goto LAB_1808647d5;
              if ((STR____270e860 != (Il2CppObject *)0x0) &&
                 (lVar29 = FUN_18011e180(STR____270e860,(((pSVar28->obj).klass)->_1).element_class),
                 lVar29 == 0)) {
                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              if ((int)pSVar28->max_length == 0) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              pSVar28->m_Items[0] = STR____270e860;
              if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_1808647d5;
              pSVar30 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
              local_res18[0] = uVar23;
              uVar26 = FUN_18011de60(int_TypeInfo,local_res18);
              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar28 == (System_Object_array *)0x0) goto LAB_1808647d5;
              if ((STR____2708f28 != (Il2CppObject *)0x0) &&
                 (lVar29 = FUN_18011e180(STR____2708f28,(((pSVar28->obj).klass)->_1).element_class),
                 lVar29 == 0)) {
                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              if ((int)pSVar28->max_length == 0) {
                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar26,0);
              }
              pSVar28->m_Items[0] = STR____2708f28;
              if (pLVar27 == (LanguageTools_o *)0x0) goto LAB_1808647d5;
              pSVar31 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
              uVar39 = STR__0___color_green___1___color____2__270e780;
            }
            local_130 = 0;
            uStack_128 = 0;
            local_120 = 0;
            uStack_118 = 0;
            FUN_181695030(&local_130,pSVar30,uVar26,pSVar31);
            local_108 = (undefined4)local_130;
            uStack_104 = local_130._4_4_;
            uStack_100 = (undefined4)uStack_128;
            uStack_fc = uStack_128._4_4_;
            local_f8 = (undefined4)local_120;
            uStack_f4 = local_120._4_4_;
            uStack_f0 = (undefined4)uStack_118;
            uStack_ec = uStack_118._4_4_;
            uVar26 = System_String__FormatHelper(0,uVar39,&local_108,0);
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar26);
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                pFVar8 = (pFVar5->fields).m_DataManager;
                if (pFVar8 != (FrameWork_DataManager_o *)0x0) {
                  pbVar32 = FrameWork_DataManager__GetbodyConfigByID
                                      (pFVar8,(__this->fields).bodystateid,(MethodInfo *)0x0);
                  pUVar4 = (__this->fields).DescTxt;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pbVar32 != (bodyStateConfig_o *)0x0) {
                    pSVar30 = (pbVar32->fields).title;
                    if (pSVar28 != (System_Object_array *)0x0) {
                      if ((pSVar30 != (System_String_o *)0x0) &&
                         (lVar29 = FUN_18011e180(pSVar30,(((pSVar28->obj).klass)->_1).element_class)
                         , lVar29 == 0)) {
                        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar26,0);
                      }
                      if ((int)pSVar28->max_length == 0) {
                        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar26,0);
                      }
                      pSVar28->m_Items[0] = (Il2CppObject *)pSVar30;
                      if (pLVar27 != (LanguageTools_o *)0x0) {
                        pSVar31 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
                        pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar28 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pSVar30 = (pbVar32->fields).tips;
                        if (pSVar28 != (System_Object_array *)0x0) {
                          if ((pSVar30 != (System_String_o *)0x0) &&
                             (lVar29 = FUN_18011e180(pSVar30,(((pSVar28->obj).klass)->_1).
                                                             element_class), lVar29 == 0)) {
                            uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          if ((int)pSVar28->max_length == 0) {
                            uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar26,0);
                          }
                          pSVar28->m_Items[0] = (Il2CppObject *)pSVar30;
                          if (pLVar27 != (LanguageTools_o *)0x0) {
                            pSVar30 = LanguageTools__GetLanguage(pLVar27,pSVar28,(MethodInfo *)0x0);
                            uVar26 = System_String__Concat(pSVar31,STR___26dba48,pSVar30,0);
                            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar4,uVar26,(pUVar4->klass->vtable)._75_set_text.method);
                              pSVar35 = (__this->fields).haostr;
                              if (pSVar35 != (System_Collections_Generic_List_string__o *)0x0) {
                                iVar24 = (pSVar35->fields)._size;
                                if (0 < iVar24) {
                                  System_Array__Clear((pSVar35->fields)._items,0,iVar24,0);
                                  (pSVar35->fields)._size = 0;
                                }
                                piVar1 = &(pSVar35->fields)._version;
                                *piVar1 = *piVar1 + 1;
                                pSVar35 = (__this->fields).huaistr;
                                if (pSVar35 != (System_Collections_Generic_List_string__o *)0x0) {
                                  iVar24 = (pSVar35->fields)._size;
                                  if (0 < iVar24) {
                                    System_Array__Clear((pSVar35->fields)._items,0,iVar24,0);
                                    (pSVar35->fields)._size = 0;
                                  }
                                  piVar1 = &(pSVar35->fields)._version;
                                  *piVar1 = *piVar1 + 1;
                                  fVar21 = DAT_1823666f8;
                                  fVar20 = DAT_1823666ec;
                                  fVar19 = DAT_1823666e4;
                                  fVar18 = DAT_1823666c4;
                                  fVar17 = DAT_1823666b0;
                                  fVar16 = DAT_182366690;
                                  fVar15 = DAT_182366684;
                                  fVar14 = DAT_1823665fc;
                                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                    pFVar6 = (pFVar5->fields).m_PlayerManager;
                                    if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
                                      local_e8 = (pFVar6->fields).PlayerConf;
                                      pAVar7 = (pFVar6->fields).GetattitudeSystem;
                                      if (pAVar7 != (AttitudeSystem_o *)0x0) {
                                        local_e0 = (pAVar7->fields).ChangeAttitudeList;
                                        local_res18[0] = 0;
                                        if (local_e0 !=
                                            (System_Collections_Generic_List_ChangeAttitude__o *)0x0
                                           ) {
                                          lVar29 = 0;
                                          while( true ) {
                                            pIVar38 = STR______2734248;
                                            pSVar30 = STR__270fd88;
                                            uVar41 = 0;
                                            lVar40 = 0x20;
                                            uVar23 = (local_e0->fields)._size;
                                            if ((int)uVar23 <= (int)local_res18[0]) break;
                                            if (uVar23 <= local_res18[0]) goto LAB_18086477d;
                                            pCVar9 = ((local_e0->fields)._items)->m_Items[lVar29];
                                            if (pCVar9 == (ChangeAttitude_o *)0x0)
                                            goto LAB_1808647d5;
                                            iVar24 = (pCVar9->fields).type;
                                            if (iVar24 == 1) {
                                              if (local_e8 == (PlayerConf_o *)0x0)
                                              goto LAB_1808647d5;
                                              fVar42 = (local_e8->fields)._stamina;
                                              if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0)
                                                 && ((OptionValue_TypeInfo->_2).cctor_finished == 0)
                                                 ) {
                                                FUN_180125050();
                                              }
                                              fVar42 = (float)(int)fVar42;
                                              if (fVar42 <= (OptionValue_TypeInfo->static_fields->
                                                            staminRange5).fields.y) {
                                                pIVar38 = STR______270e650;
                                              }
                                              else {
                                                if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0
                                                    ) && ((OptionValue_TypeInfo->_2).cctor_finished
                                                          == 0)) {
                                                  FUN_180125050();
                                                }
                                                if (fVar42 <= (OptionValue_TypeInfo->static_fields->
                                                              staminRange4).fields.y) {
                                                  pIVar38 = STR______270e948;
                                                }
                                                else {
                                                  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) !=
                                                       0) && ((OptionValue_TypeInfo->_2).
                                                              cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  if (fVar42 <= (OptionValue_TypeInfo->static_fields
                                                                ->staminRange3).fields.y) {
                                                    pIVar38 = STR______270e738;
                                                  }
                                                  else {
                                                    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2)
                                                         != 0) &&
                                                       ((OptionValue_TypeInfo->_2).cctor_finished ==
                                                        0)) {
                                                      FUN_180125050();
                                                    }
                                                    pIVar38 = STR______270e960;
                                                    if ((OptionValue_TypeInfo->static_fields->
                                                        staminRange2).fields.y < fVar42) {
                                                      pIVar38 = STR______270e708;
                                                    }
                                                  }
                                                }
                                              }
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar28 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar28 == (System_Object_array *)0x0)
                                              goto LAB_1808647d5;
                                              if ((pIVar38 != (Il2CppObject *)0x0) &&
                                                 (lVar40 = FUN_18011e180(pIVar38,(((pSVar28->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                 lVar40 == 0)) {
                                                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar26,0);
                                              }
                                              if ((int)pSVar28->max_length == 0) {
                                                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar26,0);
                                              }
                                              pSVar28->m_Items[0] = pIVar38;
                                              if (pLVar27 == (LanguageTools_o *)0x0)
                                              goto LAB_1808647d5;
                                              pSVar30 = LanguageTools__GetLanguage
                                                                  (pLVar27,pSVar28,(MethodInfo *)0x0
                                                                  );
                                              iVar24 = (pCVar9->fields).Value;
                                              if (0 < iVar24) {
LAB_18086393e:
                                                local_res20[0] = iVar24;
                                                goto LAB_180863944;
                                              }
                                              if (-1 < iVar24) goto LAB_180863996;
LAB_1808642bd:
                                              local_res20[0] = iVar24;
LAB_1808642c3:
                                              uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
LAB_1808642dc:
                                              uVar26 = System_String__Format
                                                                 (
                                                  STR__color_red__0___color____1__270e838,uVar26,
                                                  pSVar30,0);
                                              pSVar35 = (__this->fields).huaistr;
LAB_180863973:
                                              if (pSVar35 ==
                                                  (System_Collections_Generic_List_string__o *)0x0)
                                              goto LAB_1808647d5;
                                              System_Collections_Generic_List<lossItemInfo>__Add
                                                        (pSVar35,uVar26,
                                                                                                                  
                                                  Method_System_Collections_Generic_List<string>_Add__
                                                  );
                                            }
                                            else {
                                              if (iVar24 == 2) {
                                                if (local_e8 != (PlayerConf_o *)0x0) {
                                                  fVar42 = (local_e8->fields)._food;
                                                  if ((fVar42 < fVar20) || (fVar21 < fVar42)) {
                                                    if ((fVar42 < fVar18) || (fVar20 <= fVar42)) {
                                                      if ((fVar42 < fVar16) || (fVar18 <= fVar42)) {
                                                        if ((fVar42 < fVar14) || (fVar16 <= fVar42))
                                                        {
                                                          if ((0.0 <= fVar42) && (fVar42 < fVar14))
                                                          {
                                                            pSVar30 = STR_________270e458;
                                                          }
                                                        }
                                                        else {
                                                          pSVar30 = STR_________270e830;
                                                        }
                                                      }
                                                      else {
                                                        pSVar30 = STR________270e5c0;
                                                      }
                                                    }
                                                  }
                                                  else {
                                                    pSVar30 = STR________270e710;
                                                  }
                                                  if ((pSVar30 != (System_String_o *)0x0) &&
                                                     ((pSVar30->fields).m_stringLength != 0)) {
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar27 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar28 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar28 == (System_Object_array *)0x0)
                                                    goto LAB_1808647d5;
                                                    lVar40 = FUN_18011e180(pSVar30,(((pSVar28->obj).
                                                                                    klass)->_1).
                                                                                   element_class);
                                                    if (lVar40 == 0) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
LAB_180863ea0:
                                                    pSVar28->m_Items[0] = (Il2CppObject *)pSVar30;
                                                    if (pLVar27 == (LanguageTools_o *)0x0)
                                                    goto LAB_1808647d5;
                                                    pSVar30 = LanguageTools__GetLanguage
                                                                        (pLVar27,pSVar28,
                                                                         (MethodInfo *)0x0);
                                                  }
LAB_180863ec9:
                                                  iVar24 = (pCVar9->fields).Value;
                                                  if (iVar24 < 1) {
                                                    if (-1 < iVar24) goto LAB_180863996;
                                                    local_res20[0] = iVar24;
                                                    goto LAB_1808642c3;
                                                  }
LAB_180863ee2:
                                                  local_res20[0] = iVar24;
LAB_180863944:
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
LAB_18086395d:
                                                  uVar26 = System_String__Format
                                                                     (
                                                  STR__color_green___0___color____1__270e5b0,uVar26,
                                                  pSVar30,0);
                                                  pSVar35 = (__this->fields).haostr;
                                                  goto LAB_180863973;
                                                }
                                                goto LAB_1808647d5;
                                              }
                                              if (iVar24 == 4) {
                                                if (local_e8 == (PlayerConf_o *)0x0)
                                                goto LAB_1808647d5;
                                                fVar42 = PlayerConf__get_Clean
                                                                   (local_e8,(MethodInfo *)0x0);
                                                if ((fVar42 < fVar20) || (fVar21 < fVar42)) {
                                                  if ((fVar42 < fVar19) || (fVar20 <= fVar42)) {
                                                    if ((fVar42 < fVar17) || (fVar19 <= fVar42)) {
                                                      if ((fVar42 < fVar15) || (fVar17 <= fVar42)) {
                                                        if ((0.0 <= fVar42) && (fVar42 < fVar15)) {
                                                          pSVar30 = STR________270e6a8;
                                                        }
                                                      }
                                                      else {
                                                        pSVar30 = STR________270e580;
                                                      }
                                                    }
                                                    else {
                                                      pSVar30 = STR________270e630;
                                                    }
                                                  }
                                                  else {
                                                    pSVar30 = STR__270fd88;
                                                  }
                                                }
                                                else {
                                                  pSVar30 = STR________270e4f0;
                                                }
                                                if ((pSVar30 != (System_String_o *)0x0) &&
                                                   ((pSVar30->fields).m_stringLength != 0)) {
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 == (System_Object_array *)0x0)
                                                  goto LAB_1808647d5;
                                                  lVar40 = FUN_18011e180(pSVar30,(((pSVar28->obj).
                                                                                  klass)->_1).
                                                                                 element_class);
                                                  if (lVar40 == 0) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if ((int)pSVar28->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar28->m_Items[0] = (Il2CppObject *)pSVar30;
                                                  if (pLVar27 == (LanguageTools_o *)0x0)
                                                  goto LAB_1808647d5;
                                                  pSVar30 = LanguageTools__GetLanguage
                                                                      (pLVar27,pSVar28,
                                                                       (MethodInfo *)0x0);
                                                }
                                                iVar24 = (pCVar9->fields).Value;
                                                if (iVar24 < 1) {
                                                  if (iVar24 < 0) {
                                                    local_res20[0] = iVar24;
                                                    goto LAB_1808642c3;
                                                  }
                                                  goto LAB_180863996;
                                                }
                                                goto LAB_180863ee2;
                                              }
                                              if (iVar24 == 5) {
                                                if (local_e8 != (PlayerConf_o *)0x0) {
                                                  fVar42 = (local_e8->fields)._hygiene;
                                                  if (fVar20 <= fVar42) {
                                                    pSVar30 = STR________270e768;
                                                  }
                                                  else if ((fVar42 < fVar19) || (fVar20 <= fVar42))
                                                  {
                                                    if ((fVar42 < fVar17) || (fVar19 <= fVar42)) {
                                                      if ((fVar42 < fVar15) || (fVar17 <= fVar42)) {
                                                        if ((0.0 <= fVar42) && (fVar42 < fVar15)) {
                                                          pSVar30 = STR________270e680;
                                                        }
                                                      }
                                                      else {
                                                        pSVar30 = STR________270e5b8;
                                                      }
                                                    }
                                                    else {
                                                      pSVar30 = STR________270e6c8;
                                                    }
                                                  }
                                                  if ((pSVar30 == (System_String_o *)0x0) ||
                                                     ((pSVar30->fields).m_stringLength == 0))
                                                  goto LAB_180863ec9;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    lVar40 = FUN_18011e180(pSVar30,(((pSVar28->obj).
                                                                                    klass)->_1).
                                                                                   element_class);
                                                    if (lVar40 == 0) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    goto LAB_180863ea0;
                                                  }
                                                }
                                                goto LAB_1808647d5;
                                              }
                                              if (iVar24 == 6) {
                                                iVar24 = (pCVar9->fields).Value;
                                                if (iVar24 < 1) {
                                                  if (-1 < iVar24) goto LAB_180863996;
                                                  local_res20[0] = iVar24;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    if ((STR______270e700 != (Il2CppObject *)0x0) &&
                                                       (lVar40 = FUN_18011e180(STR______270e700,
                                                                               (((pSVar28->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar40 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pIVar38 = STR______270e700;
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    goto LAB_180863a51;
                                                  }
                                                }
                                                else {
                                                  local_res20[0] = iVar24;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    if ((STR______270e638 != (Il2CppObject *)0x0) &&
                                                       (lVar40 = FUN_18011e180(STR______270e638,
                                                                               (((pSVar28->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar40 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pIVar38 = STR______270e638;
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
LAB_180863b0a:
                                                    pSVar28->m_Items[0] = pIVar38;
                                                    if (pLVar27 != (LanguageTools_o *)0x0) {
                                                      pSVar30 = LanguageTools__GetLanguage
                                                                          (pLVar27,pSVar28,
                                                                           (MethodInfo *)0x0);
                                                      goto LAB_18086395d;
                                                    }
                                                  }
                                                }
                                                goto LAB_1808647d5;
                                              }
                                              if (iVar24 == 9) {
                                                iVar24 = (pCVar9->fields).Value;
                                                if (iVar24 < 0) {
                                                  local_res20[0] = iVar24;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    if ((STR______270e598 != (Il2CppObject *)0x0) &&
                                                       (lVar40 = FUN_18011e180(STR______270e598,
                                                                               (((pSVar28->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar40 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pIVar38 = STR______270e598;
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
LAB_180863a51:
                                                    pSVar28->m_Items[0] = pIVar38;
                                                    if (pLVar27 != (LanguageTools_o *)0x0) {
                                                      pSVar30 = LanguageTools__GetLanguage
                                                                          (pLVar27,pSVar28,
                                                                           (MethodInfo *)0x0);
                                                      goto LAB_1808642dc;
                                                    }
                                                  }
                                                  goto LAB_1808647d5;
                                                }
                                              }
                                              else if (iVar24 == 8) {
                                                iVar24 = (pCVar9->fields).Value;
                                                if (iVar24 < 0) {
                                                  local_res20[0] = iVar24;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    if ((STR______270e4e0 != (Il2CppObject *)0x0) &&
                                                       (lVar40 = FUN_18011e180(STR______270e4e0,
                                                                               (((pSVar28->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar40 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pIVar38 = STR______270e4e0;
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    goto LAB_180863a51;
                                                  }
                                                  goto LAB_1808647d5;
                                                }
                                              }
                                              else if (iVar24 == 7) {
                                                iVar24 = (pCVar9->fields).Value;
                                                if (0 < iVar24) {
                                                  local_res20[0] = iVar24;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    if ((STR______270e6d0 != (Il2CppObject *)0x0) &&
                                                       (lVar40 = FUN_18011e180(STR______270e6d0,
                                                                               (((pSVar28->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar40 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pIVar38 = STR______270e6d0;
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    goto LAB_180863b0a;
                                                  }
                                                  goto LAB_1808647d5;
                                                }
                                                if (iVar24 < 0) {
                                                  local_res20[0] = iVar24;
                                                  uVar26 = FUN_18011de60(int_TypeInfo,local_res20);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar28 != (System_Object_array *)0x0) {
                                                    if ((STR____Low_270e868 != (Il2CppObject *)0x0)
                                                       && (lVar40 = FUN_18011e180(STR____Low_270e868
                                                                                  ,(((pSVar28->obj).
                                                                                    klass)->_1).
                                                                                   element_class),
                                                          lVar40 == 0)) {
                                                      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    pIVar38 = STR____Low_270e868;
                                                    if ((int)pSVar28->max_length == 0) {
                                                      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar26,0);
                                                    }
                                                    goto LAB_180863a51;
                                                  }
                                                  goto LAB_1808647d5;
                                                }
                                              }
                                              else if (iVar24 == 0) {
                                                SVar34 = EmotionSystem__GetEmotionState
                                                                   (DAT_182366964,(MethodInfo *)0x0)
                                                ;
                                                iVar24 = SVar34.fields.Item1;
                                                if (iVar24 == 0) {
                                                  pIVar38 = STR______270e588;
                                                }
                                                else if (iVar24 == 1) {
                                                  pIVar38 = STR______270e608;
                                                }
                                                else if (iVar24 == 2) {
                                                  pIVar38 = STR______270e9d8;
                                                }
                                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) !=
                                                     0) && ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar28 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                if (pSVar28 == (System_Object_array *)0x0)
                                                goto LAB_1808647d5;
                                                if ((pIVar38 != (Il2CppObject *)0x0) &&
                                                   (lVar40 = FUN_18011e180(pIVar38,(((pSVar28->obj).
                                                                                    klass)->_1).
                                                                                   element_class),
                                                   lVar40 == 0)) {
                                                  uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar26,0);
                                                }
                                                if ((int)pSVar28->max_length == 0) {
                                                  uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar26,0);
                                                }
                                                pSVar28->m_Items[0] = pIVar38;
                                                if (pLVar27 == (LanguageTools_o *)0x0)
                                                goto LAB_1808647d5;
                                                pSVar30 = LanguageTools__GetLanguage
                                                                    (pLVar27,pSVar28,
                                                                     (MethodInfo *)0x0);
                                                iVar24 = (pCVar9->fields).Value;
                                                if (iVar24 < 0) goto LAB_1808642bd;
                                                if (0 < iVar24) goto LAB_18086393e;
                                              }
                                              else if ((iVar24 == 3) &&
                                                      ((pCVar9->fields).Value != 0)) {
                                                pFVar5 = FrameWork_GameManager_TypeInfo->
                                                         static_fields->Instance;
                                                if (pFVar5 == (FrameWork_GameManager_o *)0x0)
                                                goto LAB_1808647d5;
                                                pFVar6 = (pFVar5->fields).m_PlayerManager;
                                                if (pFVar6 == (FrameWork_PlayerManager_o *)0x0)
                                                goto LAB_1808647d5;
                                                pBVar10 = (pFVar6->fields).PlayerBuffSystem;
                                                if (pBVar10 == (BuffSystem_o *)0x0)
                                                goto LAB_1808647d5;
                                                pSVar37 = (pBVar10->fields).CurBuffList;
                                                local_110 = pSVar37;
                                                if (pSVar37 ==
                                                    (
                                                  System_Collections_Generic_List_PlayerDeBuffInfo__o
                                                  *)0x0) goto LAB_1808647d5;
                                                for (; uVar23 = (pSVar37->fields)._size,
                                                    (int)uVar41 < (int)uVar23; uVar41 = uVar41 + 1)
                                                {
                                                  if (uVar23 <= uVar41) goto LAB_18086477d;
                                                  lVar11 = *(longlong *)
                                                            ((longlong)
                                                             ((pSVar37->fields)._items)->m_Items +
                                                            lVar40 + -0x20);
                                                  if (lVar11 == 0) goto LAB_1808647d5;
                                                  if (*(int *)(lVar11 + 0x1c) == 2) {
                                                    local_res20[0] = *(int *)(lVar11 + 0x20);
                                                    if (local_res20[0] < 1) {
                                                      uVar26 = FUN_18011de60(int_TypeInfo,
                                                                             local_res20);
                                                      uVar26 = System_String__Concat
                                                                         (STR__color_red__2733ba0,
                                                                          uVar26,
                                                  STR___color__26dafe0,0);
                                                  }
                                                  else {
                                                    uVar26 = FUN_18011de60(int_TypeInfo,local_res20)
                                                    ;
                                                    uVar26 = System_String__Format
                                                                       (
                                                  STR__color_green___0___color__270e6a0,uVar26);
                                                  }
                                                  pFVar5 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                                                     (pFVar8 = (pFVar5->fields).m_DataManager,
                                                     pFVar8 == (FrameWork_DataManager_o *)0x0))
                                                  goto LAB_1808647d5;
                                                  pbVar32 = FrameWork_DataManager__GetbodyConfigByID
                                                                      (pFVar8,*(int32_t *)
                                                                               (lVar11 + 0x10),
                                                                       (MethodInfo *)0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar27 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar28 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if ((pbVar32 == (bodyStateConfig_o *)0x0) ||
                                                     (pSVar30 = (pbVar32->fields).title,
                                                     pSVar28 == (System_Object_array *)0x0))
                                                  goto LAB_1808647d5;
                                                  if ((pSVar30 != (System_String_o *)0x0) &&
                                                     (lVar33 = FUN_18011e180(pSVar30,(((pSVar28->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar33 == 0)) {
                                                    uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  if ((int)pSVar28->max_length == 0) {
                                                    uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar26,0);
                                                  }
                                                  pSVar28->m_Items[0] = (Il2CppObject *)pSVar30;
                                                  if (pLVar27 == (LanguageTools_o *)0x0)
                                                  goto LAB_1808647d5;
                                                  pSVar30 = LanguageTools__GetLanguage
                                                                      (pLVar27,pSVar28,
                                                                       (MethodInfo *)0x0);
                                                  uVar26 = System_String__Concat
                                                                     (uVar26,STR_____272e7e0,pSVar30
                                                                     );
                                                  __this = local_res8;
                                                  if (*(int *)(lVar11 + 0x20) < 1) {
                                                    pSVar35 = (local_res8->fields).huaistr;
                                                  }
                                                  else {
                                                    pSVar35 = (local_res8->fields).haostr;
                                                  }
                                                  if (pSVar35 ==
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) goto LAB_1808647d5;
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar35,uVar26);
                                                  pSVar37 = local_110;
                                                  }
                                                  lVar40 = lVar40 + 8;
                                                }
                                              }
                                            }
LAB_180863996:
                                            local_res18[0] = local_res18[0] + 1;
                                            lVar29 = lVar29 + 1;
                                          }
                                          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if ((((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                               (pFVar6 = (pFVar5->fields).m_PlayerManager,
                                               pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                                              (pPVar12 = (pFVar6->fields).PlayerConf,
                                              pPVar12 != (PlayerConf_o *)0x0)) &&
                                             (pSVar13 = (pPVar12->fields).unlabellist,
                                             pSVar13 !=
                                             (System_Collections_Generic_List_int__o *)0x0)) {
                                            cVar22 = FUN_180002540(pSVar13,0x3f6);
                                            if (cVar22 != '\0') {
                                              local_res8 = (MentailyShowDetail_o *)
                                                           CONCAT44(local_res8._4_4_,1);
                                              uVar26 = FUN_18011de60(int_TypeInfo,&local_res8);
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar27 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar28 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar28 == (System_Object_array *)0x0)
                                              goto LAB_1808647d5;
                                              if ((STR______270e8d0 != (Il2CppObject *)0x0) &&
                                                 (lVar29 = FUN_18011e180(STR______270e8d0,
                                                                         (((pSVar28->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar29 == 0)) {
                                                uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar26,0);
                                              }
                                              if ((int)pSVar28->max_length == 0) {
                                                uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar26,0);
                                              }
                                              pSVar28->m_Items[0] = STR______270e8d0;
                                              if (pLVar27 == (LanguageTools_o *)0x0)
                                              goto LAB_1808647d5;
                                              pSVar30 = LanguageTools__GetLanguage
                                                                  (pLVar27,pSVar28,(MethodInfo *)0x0
                                                                  );
                                              uVar39 = STR__color_green___0___color____1__270e5b0;
                                              local_130 = 0;
                                              uStack_128 = 0;
                                              local_120 = 0;
                                              uStack_118 = 0;
                                              FUN_181694f60(&local_130,uVar26,pSVar30);
                                              local_108 = (undefined4)local_130;
                                              uStack_104 = local_130._4_4_;
                                              uStack_100 = (undefined4)uStack_128;
                                              uStack_fc = uStack_128._4_4_;
                                              local_f8 = (undefined4)local_120;
                                              uStack_f4 = local_120._4_4_;
                                              uStack_f0 = (undefined4)uStack_118;
                                              uStack_ec = uStack_118._4_4_;
                                              uVar26 = System_String__FormatHelper
                                                                 (0,uVar39,&local_108,0);
                                              pSVar35 = (__this->fields).haostr;
                                              if (pSVar35 ==
                                                  (System_Collections_Generic_List_string__o *)0x0)
                                              goto LAB_1808647d5;
                                              System_Collections_Generic_List<lossItemInfo>__Add
                                                        (pSVar35,uVar26,
                                                                                                                  
                                                  Method_System_Collections_Generic_List<string>_Add__
                                                  );
                                            }
                                            pUVar4 = (__this->fields).FavorableFactorsTxt;
                                            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                              (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar4,STR__270fd88,
                                                         (pUVar4->klass->vtable)._75_set_text.method
                                                        );
                                              pSVar35 = (__this->fields).haostr;
                                              if (pSVar35 !=
                                                  (System_Collections_Generic_List_string__o *)0x0)
                                              {
                                                lVar29 = lVar40;
                                                uVar23 = uVar41;
                                                do {
                                                  pUVar4 = (__this->fields).FavorableFactorsTxt;
                                                  if ((pSVar35->fields)._size <= (int)uVar23) {
                                                    if ((pUVar4 != (UnityEngine_UI_Text_o *)0x0) &&
                                                       (plVar36 = (longlong *)
                                                                                                                                    
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar4,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar36 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar36 + 0x270))
                                                              (plVar36,*(undefined8 *)
                                                                        (*plVar36 + 0x278));
                                                    pUVar4 = (__this->fields).AdverseFactorsTxt;
                                                    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar4->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar4,STR__270fd88,
                                                                   (pUVar4->klass->vtable).
                                                                   _75_set_text.method);
                                                      pSVar35 = (__this->fields).huaistr;
                                                      goto joined_r0x0001808645fa;
                                                    }
                                                  }
                                                  break;
                                                  }
                                                  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) break;
                                                  uVar26 = (*(pUVar4->klass->vtable)._74_get_text.
                                                             methodPtr)(pUVar4,(pUVar4->klass->
                                                                               vtable)._74_get_text.
                                                                               method);
                                                  pSVar35 = (__this->fields).haostr;
                                                  if (pSVar35 ==
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) break;
                                                  if ((uint)(pSVar35->fields)._size <= uVar23)
                                                  goto LAB_18086477d;
                                                  uVar26 = System_String__Concat
                                                                     (uVar26,STR____270e998,
                                                                      *(undefined8 *)
                                                                       ((longlong)
                                                                        ((pSVar35->fields)._items)->
                                                                        m_Items + lVar29 + -0x20),0)
                                                  ;
                                                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar4,uVar26,
                                                             (pUVar4->klass->vtable)._75_set_text.
                                                             method);
                                                  pSVar35 = (__this->fields).haostr;
                                                  if (pSVar35 ==
                                                      (System_Collections_Generic_List_string__o *)
                                                      0x0) break;
                                                  if (uVar23 != (pSVar35->fields)._size - 1U) {
                                                    pUVar4 = (__this->fields).FavorableFactorsTxt;
                                                    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0)
                                                    break;
                                                    uVar26 = (*(pUVar4->klass->vtable)._74_get_text.
                                                               methodPtr)(pUVar4,(pUVar4->klass->
                                                                                 vtable).
                                                  _74_get_text.method);
                                                  uVar26 = System_String__Concat
                                                                     (uVar26,STR___270a5d0,0);
                                                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar4,uVar26,
                                                             (pUVar4->klass->vtable)._75_set_text.
                                                             method);
                                                  }
                                                  uVar23 = uVar23 + 1;
                                                  lVar29 = lVar29 + 8;
                                                  pSVar35 = (__this->fields).haostr;
                                                } while (pSVar35 !=
                                                         (System_Collections_Generic_List_string__o
                                                          *)0x0);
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
LAB_1808647d5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
joined_r0x0001808645fa:
  if (pSVar35 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1808647d5;
  pUVar4 = (__this->fields).AdverseFactorsTxt;
  if ((pSVar35->fields)._size <= (int)uVar41) {
    if ((pUVar4 != (UnityEngine_UI_Text_o *)0x0) &&
       (plVar36 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (pUVar4,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar36 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180864776. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar36 + 0x270))(plVar36,*(undefined8 *)(*plVar36 + 0x278));
      return;
    }
    goto LAB_1808647d5;
  }
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808647d5;
  uVar26 = (*(pUVar4->klass->vtable)._74_get_text.methodPtr)
                     (pUVar4,(pUVar4->klass->vtable)._74_get_text.method);
  pSVar35 = (__this->fields).huaistr;
  if (pSVar35 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1808647d5;
  if ((uint)(pSVar35->fields)._size <= uVar41) {
LAB_18086477d:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  uVar26 = System_String__Concat
                     (uVar26,STR____270e998,
                      *(undefined8 *)
                       ((longlong)((pSVar35->fields)._items)->m_Items + lVar40 + -0x20),0);
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
            (pUVar4,uVar26,(pUVar4->klass->vtable)._75_set_text.method);
  pSVar35 = (__this->fields).huaistr;
  if (pSVar35 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1808647d5;
  if (uVar41 != (pSVar35->fields)._size - 1U) {
    pUVar4 = (__this->fields).AdverseFactorsTxt;
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808647d5;
    uVar26 = (*(pUVar4->klass->vtable)._74_get_text.methodPtr)
                       (pUVar4,(pUVar4->klass->vtable)._74_get_text.method);
    uVar26 = System_String__Concat(uVar26,STR___270a5d0,0);
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,uVar26,(pUVar4->klass->vtable)._75_set_text.method);
  }
  uVar41 = uVar41 + 1;
  lVar40 = lVar40 + 8;
  pSVar35 = (__this->fields).huaistr;
  goto joined_r0x0001808645fa;
}


// ==== MentailyShowDetail$$.ctor @ 180864a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail___ctor(MentailyShowDetail_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32540 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32544 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a1a = '\x01';
  }
  (__this->fields).bodystateid = -1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).haostr = pSVar1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).huaistr = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== MentailyShowDetail$$<Start>b__17_0 @ 180864ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__<Start>b__17_0(MentailyShowDetail_o *__this,MethodInfo *method)

{
  MentailyShowDetail__CheckTriggerTips(__this,(MethodInfo *)0x0);
  return;
}


// ==== MentailyShowDetail$$<ShowHealthy>b__20_0 @ 180864af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MentailyShowDetail__<ShowHealthy>b__20_0
               (MentailyShowDetail_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c49dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x32538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3253c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c49dc = '\x01';
  }
  pUVar1 = (__this->fields).attitudeImage;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).attitudeImage;
    if (DAT_1826c4ced == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23278 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2327c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4ced = '\x01';
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar2 != '\0') {
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_overrideSprite(pUVar1,s,0);
    }
  }
  return;
}


