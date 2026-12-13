// ==== RestaurantOrderList$$Show @ 1803fae00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOrderList__Show(RestaurantOrderList_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar2;
  code *pcVar3;
  longlong lVar4;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3048 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f42c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3048 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(lVar4,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_TimerManager;
      pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
      piVar2 = Method_RestaurantOrderList_<Show>b__3_0__;
      (pCallback->fields).super.super.method_ptr = *Method_RestaurantOrderList_<Show>b__3_0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar2;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
        FrameWork_TimerManager__AddTimer
                  (__this_00,STR_RestaurantOrderList_2737970,DAT_182365d18,pCallback,false,-1,true,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantOrderList$$UpdateMeg @ 1803faf90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOrderList__UpdateMeg(RestaurantOrderList_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  RestaurantSystem_o *pRVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_List_RestaurantOrderItem__o *pSVar6;
  UnityEngine_GameObject_o *pUVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong *plVar17;
  int iVar18;
  undefined4 local_res18 [4];
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c3036 == '\0') {
    local_70 = (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f434 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3036 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pRVar4 = (pFVar3->fields).restaurantSystem, pRVar4 != (RestaurantSystem_o *)0x0)) {
    (__this->fields)._orderList = (pRVar4->fields).orderList;
    iVar18 = 0;
    while (pUVar5 = (__this->fields).orderContent, pUVar5 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ca918 = pcVar11;
      }
      iVar10 = (*DAT_1826ca918)(pUVar5);
      fVar8 = DAT_1823668b8;
      if (iVar10 <= iVar18) {
        pSVar6 = (__this->fields)._orderList;
        if (pSVar6 != (System_Collections_Generic_List_RestaurantOrderItem__o *)0x0) {
          uStack_4c = (pSVar6->fields)._version;
          lStack_68 = (ulonglong)uStack_4c << 0x20;
          local_60 = 0;
          local_70._0_4_ = SUB84(pSVar6,0);
          local_70._4_4_ = (undefined4)((ulonglong)pSVar6 >> 0x20);
          local_58 = (undefined4)local_70;
          uStack_54 = local_70._4_4_;
          uStack_50 = 0;
          local_48 = 0;
          local_70 = pSVar6;
          while( true ) {
            do {
              cVar9 = FUN_180c27ae0(&local_58,
                                    Method_System_Collections_Generic_List_Enumerator<RestaurantOrderItem>_MoveNext__
                                   );
              lVar12 = local_48;
              if (cVar9 == '\0') {
                return;
              }
              if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
            } while (*(int *)(local_48 + 0x40) == 5);
            pUVar7 = (__this->fields).orderItemPre;
            pUVar5 = (__this->fields).orderContent;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar14 = UnityEngine_Object__Instantiate<object>
                               (pUVar7,pUVar5,Method_UnityEngine_Object_Instantiate<GameObject>__);
            uVar1 = *(undefined4 *)(lVar12 + 0x10);
            uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar13 = System_Number__FormatInt32(uVar1,0,uVar13,0);
            if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            UnityEngine_Object__set_name(lVar14,uVar13,0);
            UnityEngine_GameObject__SetActive(lVar14,1,0);
            lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar15 = UnityEngine_Transform__Find(lVar15,STR_Name_26d64b8,0);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar16 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
            uVar1 = *(undefined4 *)(lVar12 + 0x10);
            uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar13 = System_Number__FormatInt32(uVar1,0,uVar13,0);
            uVar13 = System_String__Format(STR__0_____26d5ec0,uVar13,0);
            if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar13,*(undefined8 *)(*plVar16 + 0x5e8));
            lVar15 = UnityEngine_GameObject__get_transform(lVar14,0);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar15 = UnityEngine_Transform__Find(lVar15,STR_State_26d6118,0);
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            plVar16 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
            local_res18[0] = *(undefined4 *)(lVar12 + 0x40);
            plVar17 = (longlong *)FUN_18011de60(RestaurantOrderState_TypeInfo,local_res18);
            if (plVar17 == (longlong *)0x0) break;
            uVar13 = (**(code **)(*plVar17 + 0x160))(plVar17,*(undefined8 *)(*plVar17 + 0x168));
            if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            (**(code **)(*plVar16 + 0x5e0))(plVar16,uVar13,*(undefined8 *)(*plVar16 + 0x5e8));
            if (*(float *)(lVar12 + 0x2c) == fVar8) {
              lVar12 = UnityEngine_GameObject__get_transform(lVar14,0);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar12 = UnityEngine_Transform__Find(lVar12,STR_Slider_26db7f0,0);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar12 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar12,0);
              if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              UnityEngine_GameObject__SetActive(lVar12,0,0);
            }
            else {
              lVar14 = UnityEngine_GameObject__get_transform(lVar14,0);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar14 = UnityEngine_Transform__Find(lVar14,STR_Slider_26db7f0,0);
              if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              plVar16 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar14,Method_UnityEngine_Component_GetComponent<Slider>__);
              if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0(0);
              }
              (**(code **)(*plVar16 + 0x420))
                        (plVar16,*(float *)(lVar12 + 0x28) / *(float *)(lVar12 + 0x2c),
                         *(undefined8 *)(*plVar16 + 0x428));
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        break;
      }
      pUVar5 = (__this->fields).orderContent;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cac48 = pcVar11;
      }
      lVar12 = (*DAT_1826cac48)(pUVar5);
      if (lVar12 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar11;
      }
      uVar13 = (*DAT_1826cda70)(lVar12);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar13);
      iVar18 = iVar18 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantOrderList$$Hide @ 1803fb500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOrderList__Hide(RestaurantOrderList_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826c300a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f424 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c300a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_TimerManager, __this_00 != (FrameWork_TimerManager_o *)0x0)) {
    FrameWork_TimerManager__RemoveTimer
              (__this_00,STR_RestaurantOrderList_2737970,false,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(__this);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001803fb5fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantOrderList$$<Show>b__3_0 @ 1803fb640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantOrderList__<Show>b__3_0(RestaurantOrderList_o *__this,MethodInfo *method)

{
  RestaurantOrderList__UpdateMeg(__this,(MethodInfo *)0x0);
  return;
}


