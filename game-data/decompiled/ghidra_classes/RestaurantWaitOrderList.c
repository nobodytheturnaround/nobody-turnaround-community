// ==== RestaurantWaitOrderList.<UpdateMeg>d__7$$MoveNext @ 18023d600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList_<UpdateMeg>d__7__MoveNext
               (RestaurantWaitOrderList__UpdateMeg_d__7_o *__this,MethodInfo *method)

{
  FUN_181dd3a80(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantWaitOrderList$$Show @ 181dd2da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList__Show(RestaurantWaitOrderList_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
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
    (*DAT_1826ccce0)(lVar3);
    pUVar1 = (__this->fields).orderItemPre;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1);
      RestaurantWaitOrderList__UpdateMeg(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWaitOrderList$$UpdateMeg @ 181dd2eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList__UpdateMeg(RestaurantWaitOrderList_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  RestaurantWaitOrderList_o *local_10;
  
  if (DAT_1826d5af3 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af3 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dd2f63;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dd2f63:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9ef50(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantWaitOrderList_<UpdateMeg>d__7>__
               );
  return;
}


// ==== RestaurantWaitOrderList$$RemoveTipShow @ 181dd2fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList__RemoveTipShow
               (RestaurantWaitOrderList_o *__this,int32_t num,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  plVar9 = (longlong *)0x0;
  if (DAT_1826d5b24 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b24 = '\x01';
  }
  lVar3 = FUN_18011e230(RestaurantWaitOrderList_<>c__DisplayClass8_0_TypeInfo);
  pUVar1 = (__this->fields).removeTip;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  uVar5 = (*DAT_1826cdc30)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar6 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,uVar5,Method_UnityEngine_Object_Instantiate<Transform>__);
  if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x10) = lVar6, lVar6 != 0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar6 = (*DAT_1826cda70)(lVar6);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar6,1);
      lVar6 = *(longlong *)(lVar3 + 0x10);
      if (lVar6 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          plVar7 = (longlong *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_GameObject_GetComponent<Text>__);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar5 = System_Number__FormatInt32(-num,0,uVar5,0);
          if (plVar7 != (longlong *)0x0) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar5,*(undefined8 *)(*plVar7 + 0x5e8));
            lVar6 = *(longlong *)(lVar3 + 0x10);
            pUVar1 = (__this->fields).removeTip;
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              local_48 = 0;
              local_40 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cade8 = pcVar4;
              }
              (*DAT_1826cade8)(pUVar1,&local_48);
              if (lVar6 != 0) {
                local_38 = local_48;
                local_30 = CONCAT44(local_30._4_4_,local_40);
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cb220 = pcVar4;
                }
                (*DAT_1826cb220)(lVar6,&local_38);
                uVar5 = *(undefined8 *)(lVar3 + 0x10);
                pUVar1 = (__this->fields).removeTip;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  local_48 = 0;
                  local_40 = 0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cade8 = pcVar4;
                  }
                  (*DAT_1826cade8)(pUVar1,&local_48);
                  lVar6 = DG_Tweening_ShortcutExtensions__DOLocalMoveY
                                    (uVar5,local_48._4_4_ + DAT_182366708,DAT_182365edc,0,0);
                  if (lVar6 != 0) {
                    uVar5 = *(undefined8 *)(lVar6 + 0x80);
                    lVar8 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                    puVar2 = 
                    Method_RestaurantWaitOrderList_<>c__DisplayClass8_0_<RemoveTipShow>b__0__;
                    *(undefined8 *)(lVar8 + 0x10) =
                         *Method_RestaurantWaitOrderList_<>c__DisplayClass8_0_<RemoveTipShow>b__0__;
                    *(undefined8 **)(lVar8 + 0x28) = puVar2;
                    *(longlong *)(lVar8 + 0x20) = lVar3;
                    plVar7 = (longlong *)System_Delegate__Combine(uVar5,lVar8,0);
                    if (plVar7 != (longlong *)0x0) {
                      if ((DG_Tweening_TweenCallback_c *)*plVar7 ==
                          DG_Tweening_TweenCallback_TypeInfo) {
                        plVar9 = plVar7;
                      }
                      if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bf90(plVar7);
                      }
                    }
                    *(longlong **)(lVar6 + 0x80) = plVar9;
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


// ==== RestaurantWaitOrderList$$������� @ 181dd33f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList_________
               (RestaurantWaitOrderList_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b00 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b00 = '\x01';
  }
  if (go == (UnityEngine_GameObject_o *)0x0) {
LAB_181dd34f5:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cc9b8 = pcVar3;
  }
  cVar2 = (*DAT_1826cc9b8)(go);
  if (cVar2 != '\0') {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(go,0);
    pSVar1 = (__this->fields)._poolStack;
    if (pSVar1 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_181dd34f5;
    System_Collections_Generic_Stack<Node>__Push
              (pSVar1,go,Method_System_Collections_Generic_Stack<GameObject>_Push__);
  }
  return;
}


// ==== RestaurantWaitOrderList$$GetPool @ 181dd3520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
RestaurantWaitOrderList__GetPool(RestaurantWaitOrderList_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b2e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b2e = '\x01';
  }
  pSVar1 = (__this->fields)._poolStack;
  if (pSVar1 == (System_Collections_Generic_Stack_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar1->fields)._size) {
    pUVar3 = (UnityEngine_GameObject_o *)
             System_Collections_Generic_Stack<object>__Pop
                       (pSVar1,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
    return pUVar3;
  }
  pUVar3 = (__this->fields).orderItemPre;
  pUVar2 = (__this->fields).orderContent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar3 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     (pUVar3,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  return pUVar3;
}


// ==== RestaurantWaitOrderList$$Update @ 181dd3600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList__Update(RestaurantWaitOrderList_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  RestaurantWaitOrderList_o *pRStack_10;
  
  if (DAT_1826d5af3 == '\0') {
    uStack_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8e4 + DAT_1826bf490),&uStack_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af3 = '\x01';
  }
  uStack_34 = 0;
  pRStack_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dd2f63;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dd2f63:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_58._0_4_ = SUB84(plVar2,0);
  uStack_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  uStack_30 = (undefined4)uStack_58;
  uStack_2c = uStack_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_38 = 0xffffffff;
  uStack_58 = plVar2;
  FUN_181c9ef50(&uStack_58,&uStack_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantWaitOrderList_<UpdateMeg>d__7>__
               );
  return;
}


// ==== RestaurantWaitOrderList$$OnDestroy @ 181dd3610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList__OnDestroy(RestaurantWaitOrderList_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  char cVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_68;
  int iStack_60;
  undefined4 uStack_5c;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSStack_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1826d5b21 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8d4 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b21 = '\x01';
  }
  local_50 = (__this->fields).addSpriteDic;
  if (local_50 ==
      (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_88 = 0;
  uStack_80 = 0;
  uStack_70 = 2;
  uStack_90 = (ulonglong)(uint)(local_50->fields).version;
  local_78 = 0;
  uStack_48 = uStack_90;
  local_40 = 0;
  pSStack_38 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 2;
  uStack_24 = 0;
  local_98 = local_50;
  while( true ) {
    cVar4 = FUN_180c86f50(&local_50,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                         );
    pSVar3 = pSStack_38;
    lVar2 = 
    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__;
    if (cVar4 == '\0') break;
    if (pSStack_38 !=
        (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
      lVar1 = *(longlong *)
               (
               Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
               + 0x18);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      lVar2 = *(longlong *)(lVar2 + 0x18);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      iVar5 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(pSVar3,**(undefined8 **)(lVar1 + 0xc0));
      if (iVar5 == local_30) {
        uStack_5c = 0;
        local_68 = pSVar3;
        iStack_60 = local_30;
        if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_98 = local_68;
        uStack_90 = CONCAT44(uStack_5c,iStack_60);
        UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_98,0);
      }
    }
  }
  return;
}


// ==== RestaurantWaitOrderList$$.ctor @ 181dd37f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList___ctor(RestaurantWaitOrderList_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b69 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b69 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
               0xc0);
    pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
    (pSVar2->fields)._array = pUVar3;
    (__this->fields)._poolStack = pSVar2;
    pSVar4 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
             FUN_18011e230(
                          System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                          );
    if (pSVar4 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                  0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
                   + 0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar4,0,0,puVar1);
      (__this->fields).addSpriteDic = pSVar4;
      UnityEngine_Component___ctor(__this,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantWaitOrderList.<>c__DisplayClass7_0$$<UpdateMeg>b__0 @ 181dd38f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList_<>c__DisplayClass7_0__<UpdateMeg>b__0
               (RestaurantWaitOrderList___c__DisplayClass7_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b12 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b12 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RestaurantWaitOrderList.<>c__DisplayClass8_0$$<RemoveTipShow>b__0 @ 181dd3990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantWaitOrderList_<>c__DisplayClass8_0__<RemoveTipShow>b__0
               (RestaurantWaitOrderList___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b48 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b48 = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  uVar3 = (*DAT_1826cda70)(pUVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar3,0);
  return;
}


