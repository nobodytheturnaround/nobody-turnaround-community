// ==== SmallGameStartPanel.<<ClickAutoFunction>b__56_1>d$$MoveNext @ 1800133d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<<ClickAutoFunction>b__56_1>d__MoveNext
               (SmallGameStartPanel___ClickAutoFunction_b__56_1_d_o *__this,MethodInfo *method)

{
  FUN_180498280(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallGameStartPanel.<<ClickAutoFunction>b__56_2>d$$MoveNext @ 1800133e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<<ClickAutoFunction>b__56_2>d__MoveNext
               (SmallGameStartPanel___ClickAutoFunction_b__56_2_d_o *__this,MethodInfo *method)

{
  FUN_180498830(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallGameStartPanel.<>c.<<ClickAutoFunction>b__56_3>d$$MoveNext @ 1800133f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c_<<ClickAutoFunction>b__56_3>d__MoveNext
               (SmallGameStartPanel___c___ClickAutoFunction_b__56_3_d_o *__this,MethodInfo *method)

{
  FUN_180499680(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0.<<ShowPanel>b__3>d$$MoveNext @ 180013400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0_<<ShowPanel>b__3>d__MoveNext
               (SmallGameStartPanel___c__DisplayClass54_0___ShowPanel_b__3_d_o *__this,
               MethodInfo *method)

{
  FUN_180499ce0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0.<<ShowPanel>b__4>d$$MoveNext @ 180013410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0_<<ShowPanel>b__4>d__MoveNext
               (SmallGameStartPanel___c__DisplayClass54_0___ShowPanel_b__4_d_o *__this,
               MethodInfo *method)

{
  FUN_18049a310(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallGameStartPanel.<OpenMachine>d__59$$MoveNext @ 180013420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<OpenMachine>d__59__MoveNext
               (SmallGameStartPanel__OpenMachine_d__59_o *__this,MethodInfo *method)

{
  FUN_18049aa90(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallGameStartPanel$$HidePanel @ 1804900b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__HidePanel(SmallGameStartPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_00;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34ae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4460c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ae = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).guideHandObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
  if (cVar7 != '\0') {
    pUVar3 = (__this->fields).guideHandObj;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar3,0);
  }
  pUVar3 = (__this->fields).Tips;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar3);
    pUVar4 = (__this->fields).attributeParent;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cabe8 = pcVar8;
      }
      uVar10 = (*DAT_1826cabe8)(pUVar4);
      if (lVar9 != 0) {
        if (DAT_1826cb658 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cb658 = pcVar8;
        }
        (*DAT_1826cb658)(lVar9,uVar10);
        pSVar5 = (__this->fields).childobjs;
        if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          iVar2 = (pSVar5->fields)._size;
          if (0 < iVar2) {
            uVar11 = iVar2 - 1;
            if (-1 < (int)uVar11) {
              lVar9 = (longlong)(int)uVar11 * 8 + 0x20;
              do {
                pSVar5 = (__this->fields).childobjs;
                if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)
                goto LAB_180490416;
                if ((uint)(pSVar5->fields)._size <= uVar11) goto LAB_18049040e;
                uVar10 = *(undefined8 *)
                          ((longlong)((pSVar5->fields)._items)->m_Items + lVar9 + -0x20);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Object__Destroy(uVar10,0);
                lVar9 = lVar9 + -8;
                uVar11 = uVar11 - 1;
              } while (-1 < (int)uVar11);
            }
            pSVar5 = (__this->fields).childobjs;
            if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180490416;
            iVar2 = (pSVar5->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
              (pSVar5->fields)._size = 0;
            }
            piVar1 = &(pSVar5->fields)._version;
            *piVar1 = *piVar1 + 1;
          }
          pSVar5 = (__this->fields).childConditiongo;
          if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
            iVar2 = (pSVar5->fields)._size;
            if (0 < iVar2) {
              uVar11 = iVar2 - 1;
              if (-1 < (int)uVar11) {
                lVar9 = (longlong)(int)uVar11 * 8 + 0x20;
                do {
                  pSVar5 = (__this->fields).childConditiongo;
                  if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)
                  goto LAB_180490416;
                  if ((uint)(pSVar5->fields)._size <= uVar11) {
LAB_18049040e:
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  uVar10 = *(undefined8 *)
                            ((longlong)((pSVar5->fields)._items)->m_Items + lVar9 + -0x20);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  UnityEngine_Object__Destroy(uVar10,0);
                  lVar9 = lVar9 + -8;
                  uVar11 = uVar11 - 1;
                } while (-1 < (int)uVar11);
              }
              pSVar5 = (__this->fields).childConditiongo;
              if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)
              goto LAB_180490416;
              iVar2 = (pSVar5->fields)._size;
              if (0 < iVar2) {
                System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
                (pSVar5->fields)._size = 0;
              }
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
            }
            SmallGameStartPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
            (__this->fields).isLoading = false;
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar6->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)
               ) {
              FrameWork_UIManager__UnloadPanel(__this_00,0x41,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180490416:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$UpdateCameraFieldOfView @ 180490470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__UpdateCameraFieldOfView
               (SmallGameStartPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c346d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4466c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c346d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$OnWillShowPanel @ 1804905a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__OnWillShowPanel(SmallGameStartPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  Il2CppObject *pIVar6;
  intptr_t *piVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  code *pcVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  undefined8 uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c346c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c346c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 == (PlayerDataSystem_o *)0x0))
  goto LAB_180491002;
  bVar8 = PlayerDataSystem__get_IsNightWork(__this_00,(MethodInfo *)0x0);
  (__this->fields)._isNightWork = bVar8;
  pUVar3 = (__this->fields).kuangframe;
  if (bVar8) {
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).kuangframe;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(uint *)(lVar10 + 0x18) < 2) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    UnityEngine_UI_Image__set_sprite(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x28),0);
    pUVar3 = (__this->fields).image1;
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).image1;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(uint *)(lVar10 + 0x18) < 2) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    UnityEngine_UI_Image__set_sprite(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x28),0);
    pUVar3 = (__this->fields).image2;
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).image2;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(uint *)(lVar10 + 0x18) < 2) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    UnityEngine_UI_Image__set_sprite(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x28),0);
    pUVar3 = (__this->fields).image3;
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).image3;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(uint *)(lVar10 + 0x18) < 2) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    uVar13 = *(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x28);
  }
  else {
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).kuangframe;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(int *)(lVar10 + 0x18) == 0) {
LAB_180490ffa:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar9 == 0) goto LAB_180491002;
    UnityEngine_UI_Image__set_sprite(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x20),0);
    pUVar3 = (__this->fields).image1;
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).image1;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(int *)(lVar10 + 0x18) == 0) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    UnityEngine_UI_Image__set_sprite(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x20),0);
    pUVar3 = (__this->fields).image2;
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).image2;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(int *)(lVar10 + 0x18) == 0) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    UnityEngine_UI_Image__set_sprite(lVar9,*(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x20),0);
    pUVar3 = (__this->fields).image3;
    if (DAT_1826c4d27 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23248 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2324c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d27 = '\x01';
    }
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar3,Method_UnityEngine_GameObject_GetComponent<Image>__);
    pUVar3 = (__this->fields).image3;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_180491002;
    lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar3,Method_UnityEngine_GameObject_GetComponent<RefenerceSprite>__);
    if ((lVar10 == 0) || (lVar10 = *(longlong *)(lVar10 + 0x18), lVar10 == 0)) goto LAB_180491002;
    if (*(int *)(lVar10 + 0x18) == 0) goto LAB_180490ffa;
    if (lVar9 == 0) goto LAB_180491002;
    uVar13 = *(undefined8 *)(*(longlong *)(lVar10 + 0x10) + 0x20);
  }
  UnityEngine_UI_Image__set_sprite(lVar9,uVar13,0);
  (__this->fields).isLoading = false;
  pUVar3 = (__this->fields).noticeObj;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pUVar3 = (__this->fields).OtherObj;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(pUVar3,0);
      pUVar3 = (__this->fields).chouchengObj;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(pUVar3,0);
        pUVar4 = (__this->fields).machineGroup2Btn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826cdc30 = pcVar11;
          }
          lVar9 = (*DAT_1826cdc30)(pUVar4);
          if (lVar9 != 0) {
            lVar9 = UnityEngine_Transform__Find(lVar9,STR_trigger_271f980,0);
            if (lVar9 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar11 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cda70 = pcVar11;
              }
              lVar9 = (*DAT_1826cda70)(lVar9);
              if (lVar9 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ccce0 = pcVar11;
                }
                (*DAT_1826ccce0)(lVar9,0);
                pUVar4 = (__this->fields).autoGroup2Btn;
                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar11 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826cdc30 = pcVar11;
                  }
                  lVar9 = (*DAT_1826cdc30)(pUVar4);
                  if (lVar9 != 0) {
                    lVar9 = UnityEngine_Transform__Find(lVar9,STR_trigger_271f980,0);
                    if (lVar9 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar11 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cda70 = pcVar11;
                      }
                      lVar9 = (*DAT_1826cda70)(lVar9);
                      if (lVar9 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar11 == (code *)0x0) {
                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826ccce0 = pcVar11;
                        }
                        (*DAT_1826ccce0)(lVar9,0);
                        pUVar4 = (__this->fields).CheckAttributeBtn;
                        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar5 = (pUVar4->fields).m_OnClick,
                           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                          pUVar4 = (__this->fields).CheckAttributeBtn;
                          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar5 = (pUVar4->fields).m_OnClick;
                            if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pUVar12 = SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__45_0;
                            if (pUVar12 == (UnityEngine_Events_UnityAction_o *)0x0) {
                              if ((((SmallGameStartPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((SmallGameStartPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pIVar6 = (Il2CppObject *)
                                       SmallGameStartPanel_<>c_TypeInfo->static_fields->__9;
                              pUVar12 = (UnityEngine_Events_UnityAction_o *)
                                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              piVar7 = Method_SmallGameStartPanel_<>c_<OnWillShowPanel>b__45_0__;
                              (pUVar12->fields).super.super.method_ptr =
                                   *Method_SmallGameStartPanel_<>c_<OnWillShowPanel>b__45_0__;
                              (pUVar12->fields).super.super.method = (intptr_t)piVar7;
                              (pUVar12->fields).super.super.m_target = pIVar6;
                              SmallGameStartPanel_<>c_TypeInfo->static_fields->__9__45_0 = pUVar12;
                            }
                            if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar5,pUVar12,0);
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
LAB_180491002:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$isNotAllowOpenMainPanel @ 1804910e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGameStartPanel__isNotAllowOpenMainPanel(SmallGameStartPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *pSVar5;
  WorkStartConfig_o *pWVar6;
  FrameWork_UIManager_o *pFVar7;
  PlayerConf_o *pPVar8;
  int iVar9;
  longlong lVar10;
  System_Object_array *pSVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pars;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  bool bVar16;
  int local_res8 [2];
  
  if (DAT_1826c3473 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44684 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3473 = '\x01';
  }
  pSVar13 = STR__270fd88;
  bVar16 = false;
  if ((__this->fields)._isNightWork == false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_180491987;
    pSVar5 = (pPVar4->fields).allWorkTriggerProbailyDic;
    pWVar6 = (__this->fields).config;
    if ((pWVar6 == (WorkStartConfig_o *)0x0) ||
       (pSVar5 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0))
    goto LAB_180491987;
    iVar9 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<int,_WorkTriggerInfo>_ContainsKey__
                            + 0x18) + 0xc0) + 0x88))(pSVar5,(pWVar6->fields).workID);
    if (-1 < iVar9) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
             (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0))))
      goto LAB_180491987;
      pSVar5 = (pPVar4->fields).allWorkTriggerProbailyDic;
      pWVar6 = (__this->fields).config;
      if (((pWVar6 == (WorkStartConfig_o *)0x0) ||
          (pSVar5 == (System_Collections_Generic_Dictionary_int__WorkTriggerInfo__o *)0x0)) ||
         (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar5,(pWVar6->fields).workID), lVar10 == 0)) goto LAB_180491987;
      if (*(char *)(lVar10 + 0x18) == '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__ExitPanel(pFVar7,0x41,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            pFVar7 = (pFVar1->fields).m_UIManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_________________________271f8a8 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(STR_________________________271f8a8,
                                         (((pars->obj).klass)->_1).element_class), lVar10 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pars->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pars->m_Items[0] = STR_________________________271f8a8;
              if ((pLVar12 != (LanguageTools_o *)0x0) &&
                 (pSVar13 = LanguageTools__GetLanguage(pLVar12,pars,(MethodInfo *)0x0),
                 pSVar11 != (System_Object_array *)0x0)) {
                if ((pSVar13 != (System_String_o *)0x0) &&
                   (lVar10 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class),
                   lVar10 == 0)) {
                  uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                if ((int)pSVar11->max_length == 0) {
                  uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar15,0);
                }
                pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
                if (pFVar7 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(pFVar7,0xc,false,pSVar11,(MethodInfo *)0x0);
                  return true;
                }
              }
            }
          }
        }
        goto LAB_180491987;
      }
    }
    if ((__this->fields)._isNightWork != false) goto LAB_180491519;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar8 = (pFVar2->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) ||
       (pWVar6 = (__this->fields).config, pWVar6 == (WorkStartConfig_o *)0x0)) goto LAB_180491987;
    iVar9 = (pWVar6->fields).workTime;
    if (0x13 < (pPVar8->fields).hour + iVar9) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar11 == (System_Object_array *)0x0) goto LAB_180491987;
      if ((STR_________0_____271ffd0 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_________0_____271ffd0,
                                 (((pSVar11->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = STR_________0_____271ffd0;
      local_res8[0] = 0x14 - iVar9;
      pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar10 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((uint)pSVar11->max_length < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      goto LAB_18049163f;
    }
  }
  else {
LAB_180491519:
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_180491987;
    if ((pPVar4->fields).isPhoneWork == false) {
      pWVar6 = (__this->fields).config;
      if (pWVar6 == (WorkStartConfig_o *)0x0) goto LAB_180491987;
      iVar9 = (pWVar6->fields).workTime;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar11 == (System_Object_array *)0x0) goto LAB_180491987;
      if ((STR_________0_____271ffd0 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR_________0_____271ffd0,
                                 (((pSVar11->obj).klass)->_1).element_class), lVar10 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = STR_________0_____271ffd0;
      local_res8[0] = 0x14 - iVar9;
      pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar14,(((pSVar11->obj).klass)->_1).element_class), lVar10 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((uint)pSVar11->max_length < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
LAB_18049163f:
      pSVar11->m_Items[1] = pIVar14;
      if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_180491987;
      pSVar13 = LanguageTools__GetLanguage(pLVar12,pSVar11,(MethodInfo *)0x0);
      bVar16 = true;
    }
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180491987;
  if (10 < (pFVar2->fields)._curState) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180491987;
    if ((STR_________________271f938 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR_________________271f938,
                               (((pSVar11->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_________________271f938;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_180491987;
    pSVar13 = LanguageTools__GetLanguage(pLVar12,pSVar11,(MethodInfo *)0x0);
    bVar16 = true;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180491987;
  if ((pFVar2->fields)._ismovingfurniture != false) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180491987;
    if ((STR_____________271f568 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR_____________271f568,(((pSVar11->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_____________271f568;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_180491987;
    pSVar13 = LanguageTools__GetLanguage(pLVar12,pSVar11,(MethodInfo *)0x0);
    bVar16 = true;
  }
  if ((pFVar2->fields)._istakeoutstate == false) {
    if (bVar16 == false) {
      return false;
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) goto LAB_180491987;
    if ((STR____________271fcc8 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR____________271fcc8,(((pSVar11->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR____________271fcc8;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_180491987;
    pSVar13 = LanguageTools__GetLanguage(pLVar12,pSVar11,(MethodInfo *)0x0);
    bVar16 = true;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar1->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__ExitPanel(pFVar7,0x41,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar7 = (pFVar1->fields).m_UIManager;
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar11 != (System_Object_array *)0x0) {
        if ((pSVar13 != (System_String_o *)0x0) &&
           (lVar10 = FUN_18011e180(pSVar13,(((pSVar11->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar11->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar11->m_Items[0] = (Il2CppObject *)pSVar13;
        if (pFVar7 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar7,0xc,false,pSVar11,(MethodInfo *)0x0);
          return bVar16;
        }
      }
    }
  }
LAB_180491987:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$AddAttributeSlider @ 180491ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__AddAttributeSlider
               (SmallGameStartPanel_o *__this,int32_t curlevel,int32_t curexp,
               System_String_o *iconsprite,System_String_o *tipscontent,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  ResTools_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  intptr_t *piVar6;
  int32_t iVar7;
  int32_t iVar8;
  int32_t iVar9;
  Il2CppObject *pIVar10;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar11;
  System_String_o *pSVar12;
  Il2CppClass *pIVar13;
  code *pcVar14;
  longlong *plVar15;
  undefined8 uVar16;
  System_Action_Sprite__o *action;
  
  if (DAT_1826c34c8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c8 = '\x01';
  }
  pIVar10 = (Il2CppObject *)FUN_18011e230(SmallGameStartPanel_<>c__DisplayClass47_0_TypeInfo);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if (tipscontent != (System_String_o *)0x0) {
      lVar11 = FUN_18011e180(tipscontent,(((pars->obj).klass)->_1).element_class);
      if (lVar11 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pars->m_Items[0] = (Il2CppObject *)tipscontent;
    if (__this_01 != (LanguageTools_o *)0x0) {
      pSVar12 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).attributeSliderObj;
      pUVar2 = (__this->fields).attributeParent;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar13 = (Il2CppClass *)
                UnityEngine_Object__Instantiate<object>
                          (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if ((pIVar10 != (Il2CppObject *)0x0) &&
         (pIVar10[1].klass = pIVar13, pIVar13 != (Il2CppClass *)0x0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(pIVar13,1);
        pIVar13 = pIVar10[1].klass;
        if (pIVar13 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar14 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cbf40 = pcVar14;
          }
          lVar11 = (*DAT_1826cbf40)(pIVar13);
          if (lVar11 != 0) {
            lVar11 = UnityEngine_Transform__Find(lVar11,STR_Grade_Text_2706270,0);
            if (lVar11 != 0) {
              plVar15 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
              uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar16 = System_Number__FormatInt32(curlevel,0,uVar16,0);
              if (plVar15 != (longlong *)0x0) {
                (**(code **)(*plVar15 + 0x5e0))(plVar15,uVar16);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar3->fields).m_DataManager,
                   pFVar4 != (FrameWork_DataManager_o *)0x0)) {
                  iVar7 = FrameWork_DataManager__GetAttributeExpByLevel
                                    (pFVar4,curlevel + 1,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar3->fields).m_DataManager,
                     pFVar4 != (FrameWork_DataManager_o *)0x0)) {
                    iVar8 = FrameWork_DataManager__GetAttributeExpByLevel
                                      (pFVar4,curlevel,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar4 = (pFVar3->fields).m_DataManager,
                       pFVar4 != (FrameWork_DataManager_o *)0x0)) {
                      iVar9 = FrameWork_DataManager__GetAttributeExpByLevel
                                        (pFVar4,curlevel,(MethodInfo *)0x0);
                      pIVar13 = pIVar10[1].klass;
                      if (pIVar13 != (Il2CppClass *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar14 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cbf40 = pcVar14;
                        }
                        lVar11 = (*DAT_1826cbf40)(pIVar13);
                        if (lVar11 != 0) {
                          lVar11 = UnityEngine_Transform__Find(lVar11,STR_Image1_2706640,0);
                          if (lVar11 != 0) {
                            lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                               (lVar11,
                                                Method_UnityEngine_Component_GetComponent<Image>__);
                            if (lVar11 != 0) {
                              UnityEngine_UI_Image__set_fillAmount
                                        (lVar11,(float)(curexp - iVar9) / (float)(iVar7 - iVar8),0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                __this_00 = (pFVar3->fields).m_ResTools;
                                action = (System_Action_Sprite__o *)
                                         FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                piVar6 = 
                                Method_SmallGameStartPanel_<>c__DisplayClass47_0_<AddAttributeSlider>b__0__
                                ;
                                (action->fields).super.super.method_ptr =
                                     *
                                     Method_SmallGameStartPanel_<>c__DisplayClass47_0_<AddAttributeSlider>b__0__
                                ;
                                (action->fields).super.super.method = (intptr_t)piVar6;
                                (action->fields).super.super.m_target = pIVar10;
                                if (__this_00 != (ResTools_o *)0x0) {
                                  ResTools__LoadSprite
                                            (__this_00,iconsprite,action,(MethodInfo *)0x0);
                                  if (pIVar10[1].klass != (Il2CppClass *)0x0) {
                                    lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                                       (pIVar10[1].klass,
                                                                                                                
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                    if (lVar11 != 0) {
                                      *(System_String_o **)(lVar11 + 0x30) = pSVar12;
                                      pSVar5 = (__this->fields).childobjs;
                                      if (pSVar5 != (System_Collections_Generic_List_GameObject__o *
                                                    )0x0) {
                                        System_Collections_Generic_List<lossItemInfo>__Add
                                                  (pSVar5,pIVar10[1].klass,
                                                                                                      
                                                  Method_System_Collections_Generic_List<GameObject>_Add__
                                                  );
                                        pIVar13 = pIVar10[1].klass;
                                        if (pIVar13 != (Il2CppClass *)0x0) {
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar14 == (code *)0x0) {
                                              uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar16,0);
                                            }
                                            DAT_1826cbf40 = pcVar14;
                                          }
                                          lVar11 = (*DAT_1826cbf40)(pIVar13);
                                          if (lVar11 != 0) {
                                            lVar11 = UnityEngine_Transform__Find
                                                               (lVar11,STR_rise1_271fc48,0);
                                            if (lVar11 != 0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar14 == (code *)0x0) {
                                                  uVar16 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                }
                                                DAT_1826cda70 = pcVar14;
                                              }
                                              lVar11 = (*DAT_1826cda70)(lVar11);
                                              if (lVar11 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar14 == (code *)0x0) {
                                                    uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar16,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar14;
                                                }
                    /* WARNING: Could not recover jumptable at 0x000180491fc5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                (*DAT_1826ccce0)(lVar11,1);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$AddAttribute @ 180492080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__AddAttribute
               (SmallGameStartPanel_o *__this,System_String_o *iconsprite,
               System_String_o *tipscontent,int32_t rise,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  System_Action_Sprite__o *action;
  undefined8 uVar11;
  
  if (DAT_1826c34b9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b9 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(SmallGameStartPanel_<>c__DisplayClass48_0_TypeInfo);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((tipscontent != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(tipscontent,(((pars->obj).klass)->_1).element_class), lVar7 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pars->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pars->m_Items[0] = (Il2CppObject *)tipscontent;
    if (__this_01 != (LanguageTools_o *)0x0) {
      pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).attributeObj;
      pUVar2 = (__this->fields).attributeParent;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar9 = (Il2CppClass *)
               UnityEngine_Object__Instantiate<object>
                         (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar10;
        }
        (*DAT_1826ccce0)(pIVar9,1);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_ResTools;
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar5 = Method_SmallGameStartPanel_<>c__DisplayClass48_0_<AddAttribute>b__0__;
          (action->fields).super.super.method_ptr =
               *Method_SmallGameStartPanel_<>c__DisplayClass48_0_<AddAttribute>b__0__;
          (action->fields).super.super.method = (intptr_t)piVar5;
          (action->fields).super.super.m_target = pIVar6;
          if (__this_00 != (ResTools_o *)0x0) {
            ResTools__LoadSprite(__this_00,iconsprite,action,(MethodInfo *)0x0);
            if ((pIVar6[1].klass != (Il2CppClass *)0x0) &&
               (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (pIVar6[1].klass,
                                   Method_UnityEngine_GameObject_GetComponent<TriggerTips>__),
               lVar7 != 0)) {
              *(System_String_o **)(lVar7 + 0x30) = pSVar8;
              pSVar4 = (__this->fields).childobjs;
              if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar4,pIVar6[1].klass,
                           Method_System_Collections_Generic_List<GameObject>_Add__);
                if (rise == 1) {
                  pIVar9 = pIVar6[1].klass;
                  if (pIVar9 != (Il2CppClass *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar10 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cbf40 = pcVar10;
                    }
                    lVar7 = (*DAT_1826cbf40)(pIVar9);
                    if ((lVar7 != 0) &&
                       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_rise1_271fc48,0), lVar7 != 0))
                    {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar10 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826cda70 = pcVar10;
                      }
                      lVar7 = (*DAT_1826cda70)(lVar7);
                      if (lVar7 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar10 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826ccce0 = pcVar10;
                        }
                        (*DAT_1826ccce0)(lVar7,1);
                        return;
                      }
                    }
                  }
                }
                else {
                  if (rise == 2) {
                    pIVar9 = pIVar6[1].klass;
                    if (pIVar9 == (Il2CppClass *)0x0) goto LAB_1804924bb;
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar10 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cbf40 = pcVar10;
                    }
                    lVar7 = (*DAT_1826cbf40)(pIVar9);
                    if ((lVar7 == 0) ||
                       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_rise2_271fa58,0), lVar7 == 0))
                    goto LAB_1804924bb;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar10 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cda70 = pcVar10;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                  }
                  else {
                    if (rise != 3) {
                      return;
                    }
                    if (((pIVar6[1].klass == (Il2CppClass *)0x0) ||
                        (lVar7 = UnityEngine_GameObject__get_transform(pIVar6[1].klass,0),
                        lVar7 == 0)) ||
                       (lVar7 = UnityEngine_Transform__Find(lVar7,STR_rise3_271fc28,0), lVar7 == 0))
                    goto LAB_1804924bb;
                    lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (lVar7,0);
                  }
                  if (lVar7 != 0) {
                    UnityEngine_GameObject__SetActive(lVar7,1,0);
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
LAB_1804924bb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$ShowPanel @ 180492560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__ShowPanel
               (SmallGameStartPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  UnityEngine_UI_Button_o *pUVar5;
  System_Collections_Generic_Dictionary_int__float__o *pSVar6;
  undefined8 *puVar7;
  UnityEngine_UI_Text_o *pUVar8;
  ResTools_o *__this_00;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  FrameWork_TaskManager_o *pFVar12;
  System_Collections_Generic_List_string__o *pSVar13;
  System_Single_array *pSVar14;
  UnityEngine_UI_Image_o *pUVar15;
  PlayerConf_o *pPVar16;
  intptr_t *piVar17;
  bool bVar18;
  char cVar19;
  int32_t iVar20;
  int iVar21;
  undefined4 uVar22;
  int32_t iVar23;
  int32_t iVar24;
  int32_t iVar25;
  longlong lVar26;
  code *pcVar27;
  longlong lVar28;
  undefined8 uVar29;
  RandomWorkInfo_o *pRVar30;
  longlong *plVar31;
  LanguageTools_o *pLVar32;
  System_Object_array *pSVar33;
  System_String_o *pSVar34;
  undefined8 uVar35;
  System_ValueTuple_EmotionState__int__o SVar36;
  UnityEngine_GameObject_o *pUVar37;
  System_Action_Sprite__o *action;
  WorkStartConfig_o *pWVar38;
  Il2CppObject *pIVar39;
  longlong lVar40;
  System_String_o *pSVar41;
  UnityEngine_Events_UnityAction_o *pUVar42;
  Il2CppObject *pIVar43;
  bool bVar44;
  float fVar45;
  float fVar46;
  undefined8 extraout_XMM0_Qa;
  float local_res20;
  undefined4 uStackX_24;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826c34b2 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b2 = '\x01';
  }
  lVar26 = FUN_18011e230(SmallGameStartPanel_<>c__DisplayClass54_0_TypeInfo);
  if (lVar26 == 0) goto LAB_1804945e4;
  *(SmallGameStartPanel_o **)(lVar26 + 0x10) = __this;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_1804945e4;
  (pPVar4->fields).isintermediary = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
      (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_1804945e4;
  (pPVar4->fields).isPhoneWork = false;
  pUVar5 = (__this->fields).autoGroup2Btn;
  if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1804945e4;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar27 == (code *)0x0) {
      uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar35,0);
    }
    DAT_1826cda70 = pcVar27;
  }
  lVar28 = (*DAT_1826cda70)(pUVar5);
  if (lVar28 == 0) goto LAB_1804945e4;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar27 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar27 == (code *)0x0) {
      uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar35,0);
    }
    DAT_1826ccce0 = pcVar27;
  }
  (*DAT_1826ccce0)(lVar28,1);
  if (objs == (System_Object_array *)0x0) goto LAB_1804945e4;
  if ((int)objs->max_length == 0) {
    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  pIVar39 = objs->m_Items[0];
  lVar28 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar28 == 0) goto LAB_1804945e4;
  if (*(int *)(lVar28 + 0x18) == 0) {
    uVar35 = FUN_180115770(extraout_XMM0_Qa,lVar28);
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  *(undefined2 *)(lVar28 + 0x20) = 0x23;
  if (pIVar39 == (Il2CppObject *)0x0) goto LAB_1804945e4;
  pIVar43 = (Il2CppObject *)0x0;
  if (pIVar39->klass == (Il2CppClass *)string_TypeInfo) {
    pIVar43 = pIVar39;
  }
  if ((pIVar43 == (Il2CppObject *)0x0) ||
     (lVar28 = System_String__SplitInternal(pIVar43,lVar28,0x7fffffff,0,0), lVar28 == 0))
  goto LAB_1804945e4;
  if (*(int *)(lVar28 + 0x18) == 0) {
    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar35,0);
  }
  uVar35 = *(undefined8 *)(lVar28 + 0x20);
  uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  iVar20 = System_Number__ParseInt32(uVar35,7,uVar29,0);
  (__this->fields).workdid = iVar20;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
  goto LAB_1804945e4;
  fVar45 = PlayerDataSystem__NightWorkFactor(pPVar3,iVar20,(MethodInfo *)0x0);
  (__this->fields)._factor = fVar45;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
      ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
       (pSVar6 = (pPVar4->fields).recordManuaLastMoney,
       pSVar6 == (System_Collections_Generic_Dictionary_int__float__o *)0x0))))))
  goto LAB_1804945e4;
  puVar7 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__ + 0x18) +
              0xc0) + 0x88);
  iVar21 = (*(code *)*puVar7)(pSVar6,(__this->fields).workdid,puVar7);
  pUVar8 = (__this->fields).LastManuaMoneyTxt;
  if (iVar21 < 0) {
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1804945e4;
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,STR__0_271f420);
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
        ((pPVar4->fields).recordManuaLastMoney ==
         (System_Collections_Generic_Dictionary_int__float__o *)0x0)))) goto LAB_1804945e4;
    fVar45 = (float)FUN_180012400();
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res20 = Tools__FloatToN2(fVar45,(MethodInfo *)0x0);
    uVar35 = FUN_18011de60(float_TypeInfo,&local_res20);
    uVar35 = System_String__Concat(STR___27360b0,uVar35,0);
    if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1804945e4;
    (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,uVar35);
  }
  if ((int)*(uint *)(lVar28 + 0x18) < 2) {
    bVar44 = false;
  }
  else {
    if (*(uint *)(lVar28 + 0x18) < 2) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    uVar35 = *(undefined8 *)(lVar28 + 0x28);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar21 = System_Number__ParseInt32(uVar35,7);
    bVar44 = iVar21 == 1;
  }
  (__this->fields).needdelivery = bVar44;
  if (2 < (int)*(uint *)(lVar28 + 0x18)) {
    if (*(uint *)(lVar28 + 0x18) < 3) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    uVar35 = *(undefined8 *)(lVar28 + 0x30);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar21 = System_Number__ParseInt32(uVar35,7);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_1804945e4;
    (pPVar4->fields).isPhoneWork = iVar21 == 1;
  }
  bVar44 = (__this->fields).needdelivery;
  (__this->fields).needdeliveryAnim = bVar44;
  if ((bVar44 != false) && (2 < (int)*(uint *)(lVar28 + 0x18))) {
    if (*(uint *)(lVar28 + 0x18) < 3) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    uVar35 = *(undefined8 *)(lVar28 + 0x30);
    System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar21 = System_Number__ParseInt32(uVar35,7);
    (__this->fields).needdeliveryAnim = iVar21 == 1;
  }
  if ((__this->fields).needdelivery == false) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
       (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)) goto LAB_1804945e4;
    if ((pPVar4->fields).isPhoneWork != false) {
      pUVar37 = (__this->fields).chouchengObj;
      if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804945e4;
      UnityEngine_GameObject__SetActive(pUVar37,1);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
      goto LAB_1804945e4;
      pRVar30 = PlayerDataSystem__GetRandomWorkInfo
                          (pPVar3,(__this->fields).workdid,(MethodInfo *)0x0);
      if ((pRVar30 == (RandomWorkInfo_o *)0x0) || ((pRVar30->fields).isNight != false)) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0
            || ((pFVar2->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0))))
        goto LAB_1804945e4;
        SVar36 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
        fVar45 = 2.8026e-44;
        if (SVar36.fields.Item1 == 0) {
          fVar45 = 7.00649e-44;
        }
        pUVar37 = (__this->fields).chouchengObj;
        if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804945e4;
        plVar31 = (longlong *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar37,Method_UnityEngine_GameObject_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar33 == (System_Object_array *)0x0) goto LAB_1804945e4;
        if ((STR______2704450 != (Il2CppObject *)0x0) &&
           (lVar28 = FUN_18011e180(STR______2704450,(((pSVar33->obj).klass)->_1).element_class),
           lVar28 == 0)) {
          uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        if ((int)pSVar33->max_length == 0) {
          uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        pSVar33->m_Items[0] = STR______2704450;
        if (pLVar32 == (LanguageTools_o *)0x0) goto LAB_1804945e4;
        pSVar34 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0);
        local_res20 = fVar45;
        uVar29 = FUN_18011de60(int_TypeInfo,&local_res20);
        uVar35 = STR____0___271f2c0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        FUN_181694ea0(&local_78,uVar29);
        local_58 = local_78;
        uStack_50 = uStack_70;
        local_48 = (undefined4)local_68;
        uStack_44 = local_68._4_4_;
        uStack_40 = (undefined4)uStack_60;
        uStack_3c = uStack_60._4_4_;
        uVar35 = System_String__FormatHelper(0,uVar35,&local_58,0);
        uVar35 = System_String__Concat(pSVar34,uVar35,0);
      }
      else {
        pUVar37 = (__this->fields).chouchengObj;
        if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804945e4;
        plVar31 = (longlong *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar37,Method_UnityEngine_GameObject_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar33 == (System_Object_array *)0x0) goto LAB_1804945e4;
        if ((STR______2704450 != (Il2CppObject *)0x0) &&
           (lVar28 = FUN_18011e180(STR______2704450,(((pSVar33->obj).klass)->_1).element_class),
           lVar28 == 0)) {
          uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        if ((int)pSVar33->max_length == 0) {
          uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        pSVar33->m_Items[0] = STR______2704450;
        if (pLVar32 == (LanguageTools_o *)0x0) goto LAB_1804945e4;
        pSVar34 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0);
        local_res20 = (float)(pRVar30->fields).winMoney;
        uVar35 = FUN_18011de60(int_TypeInfo,&local_res20);
        uVar35 = System_String__Concat(pSVar34,STR___26dba48,uVar35,0);
      }
      if (plVar31 == (longlong *)0x0) goto LAB_1804945e4;
      (**(code **)(*plVar31 + 0x5e0))(plVar31,uVar35,*(undefined8 *)(*plVar31 + 0x5e8));
      pUVar37 = (__this->fields).chouchengObj;
      if ((pUVar37 == (UnityEngine_GameObject_o *)0x0) ||
         (plVar31 = (longlong *)
                    UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar37,Method_UnityEngine_GameObject_GetComponent<Text>__),
         plVar31 == (longlong *)0x0)) goto LAB_1804945e4;
      local_78 = _DAT_1823671f0;
      uStack_70 = _UNK_1823671f8;
      goto LAB_180492f6b;
    }
  }
  else {
    pUVar37 = (__this->fields).chouchengObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804945e4;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar27 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar27 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar27;
    }
    (*DAT_1826ccce0)(pUVar37,1);
    pUVar37 = (__this->fields).chouchengObj;
    if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804945e4;
    plVar31 = (longlong *)
              UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar37,Method_UnityEngine_GameObject_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar33 == (System_Object_array *)0x0) goto LAB_1804945e4;
    if ((STR______271f628 != (Il2CppObject *)0x0) &&
       (lVar28 = FUN_18011e180(STR______271f628,(((pSVar33->obj).klass)->_1).element_class),
       lVar28 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar33->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar33->m_Items[0] = STR______271f628;
    if (pLVar32 == (LanguageTools_o *)0x0) goto LAB_1804945e4;
    pSVar34 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0);
    uVar35 = System_String__Concat(pSVar34,STR___10__271faf0,0);
    if (plVar31 == (longlong *)0x0) goto LAB_1804945e4;
    (**(code **)(*plVar31 + 0x5e0))(plVar31,uVar35,*(undefined8 *)(*plVar31 + 0x5e8));
    pUVar37 = (__this->fields).chouchengObj;
    if ((pUVar37 == (UnityEngine_GameObject_o *)0x0) ||
       (plVar31 = (longlong *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (pUVar37,Method_UnityEngine_GameObject_GetComponent<Text>__),
       plVar31 == (longlong *)0x0)) goto LAB_1804945e4;
    local_78 = _DAT_182367270;
    uStack_70 = _UNK_182367278;
LAB_180492f6b:
    (**(code **)(*plVar31 + 0x2a0))(plVar31,&local_78,*(undefined8 *)(*plVar31 + 0x2a8));
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_1804945e4;
  if (((pFVar1->fields).StroyID == 1) && ((__this->fields).workdid == 1)) {
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_1804945e4;
    if ((pPVar4->fields).GuideStep == 0x66) {
      uVar35 = UnityEngine_Resources__Load<object>
                         (STR_Prefab_GuideHand_2703ef0,
                          Method_UnityEngine_Resources_Load<GameObject>__);
      uVar29 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar37 = (UnityEngine_GameObject_o *)
                UnityEngine_Object__Instantiate<object>
                          (uVar35,uVar29,Method_UnityEngine_Object_Instantiate<GameObject>__);
      (__this->fields).guideHandObj = pUVar37;
      if (pUVar37 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804945e4;
      lVar28 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar37,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      local_res20 = DAT_182366798;
      uStackX_24 = DAT_182366afc;
      if (lVar28 == 0) goto LAB_1804945e4;
      UnityEngine_RectTransform__set_anchoredPosition
                (lVar28,CONCAT44(DAT_182366afc,DAT_182366798),0);
    }
  }
  fVar45 = (float)(__this->fields).workdid;
  if (DAT_1826c345b == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4462c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c345b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_ResTools;
    local_res20 = fVar45;
    uVar35 = FUN_18011de60(int_TypeInfo,&local_res20);
    pSVar34 = (System_String_o *)System_String__Concat(STR_rjgz_gztp_271f510,uVar35,0);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar17 = Method_SmallGameStartPanel_<ShowWorkImage>b__58_0__;
    (action->fields).super.super.method_ptr = *Method_SmallGameStartPanel_<ShowWorkImage>b__58_0__;
    (action->fields).super.super.method = (intptr_t)piVar17;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (ResTools_o *)0x0) {
      ResTools__LoadSprite(__this_00,pSVar34,action,(MethodInfo *)0x0);
      SmallGameStartPanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar9 = (pFVar1->fields).m_DataManager, pFVar9 != (FrameWork_DataManager_o *)0x0)) &&
         (pSVar10 = (pFVar9->fields).workStartConfigDic,
         pSVar10 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)) {
        pWVar38 = (WorkStartConfig_o *)
                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar10,(__this->fields).workdid,
                             Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__
                            );
        (__this->fields).config = pWVar38;
        (__this->fields).isautoGame = false;
        pUVar8 = (__this->fields).DifficultTips;
        if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar8->klass->vtable)._75_set_text.methodPtr)();
          bVar18 = SmallGameStartPanel__isNotAllowOpenMainPanel(__this,(MethodInfo *)0x0);
          if (bVar18) {
            return;
          }
          pWVar38 = (__this->fields).config;
          if (pWVar38 != (WorkStartConfig_o *)0x0) {
            iVar21 = (pWVar38->fields).workTime;
            fVar45 = (__this->fields)._factor;
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            uVar22 = UnityEngine_Mathf__RoundToInt((float)iVar21 * fVar45,0);
            *(undefined4 *)(lVar26 + 0x18) = uVar22;
            pWVar38 = (__this->fields).config;
            if (pWVar38 != (WorkStartConfig_o *)0x0) {
              pSVar34 = (pWVar38->fields).buffGet;
              if ((pSVar34 != (System_String_o *)0x0) && ((pSVar34->fields).m_stringLength != 0)) {
                lVar28 = FUN_18010dcc0(char___TypeInfo,1);
                if (lVar28 == 0) goto LAB_1804945e4;
                if (*(int *)(lVar28 + 0x18) == 0) {
                  uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                *(undefined2 *)(lVar28 + 0x20) = 0x2c;
                lVar28 = System_String__SplitInternal(pSVar34,lVar28,0x7fffffff,0,0);
                if (lVar28 == 0) goto LAB_1804945e4;
                if (*(uint *)(lVar28 + 0x18) < 2) {
                  uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                uVar35 = *(undefined8 *)(lVar28 + 0x28);
                uVar29 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar21 = System_Number__ParseInt32(uVar35,7,uVar29);
                fVar45 = (__this->fields)._factor;
                if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Mathf__RoundToInt((float)iVar21 * fVar45,0);
                if (*(int *)(lVar28 + 0x18) == 0) {
                  uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                uVar35 = *(undefined8 *)(lVar28 + 0x20);
                System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                System_Number__ParseInt32(uVar35,7);
              }
              pUVar8 = (__this->fields).workTimeTxt;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              if (pSVar33 != (System_Object_array *)0x0) {
                if ((STR_____0_____271fab0 != (Il2CppObject *)0x0) &&
                   (lVar28 = FUN_18011e180(STR_____0_____271fab0,
                                           (((pSVar33->obj).klass)->_1).element_class), lVar28 == 0)
                   ) {
                  uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                if ((int)pSVar33->max_length == 0) {
                  uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                pSVar33->m_Items[0] = STR_____0_____271fab0;
                local_res20 = *(float *)(lVar26 + 0x18);
                pIVar39 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
                if ((pIVar39 != (Il2CppObject *)0x0) &&
                   (lVar28 = FUN_18011e180(pIVar39,(((pSVar33->obj).klass)->_1).element_class),
                   lVar28 == 0)) {
                  uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                if ((uint)pSVar33->max_length < 2) {
                  uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar35,0);
                }
                pSVar33->m_Items[1] = pIVar39;
                if ((pLVar32 != (LanguageTools_o *)0x0) &&
                   (pSVar34 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0),
                   pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,pSVar34);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
                      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                      pPVar3 != (PlayerDataSystem_o *)0x0)))) {
                    iVar20 = PlayerDataSystem__GetSmallGameProficiency
                                       (pPVar3,(__this->fields).workdid,(MethodInfo *)0x0);
                    SmallGameStartPanel__isCondition(__this,iVar20,(MethodInfo *)0x0);
                    pUVar8 = (__this->fields).DifficultTips;
                    pLVar32 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar33 != (System_Object_array *)0x0) {
                      if ((STR_________________271f9b0 != (Il2CppObject *)0x0) &&
                         (lVar28 = FUN_18011e180(STR_________________271f9b0,
                                                 (((pSVar33->obj).klass)->_1).element_class),
                         lVar28 == 0)) {
                        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar35,0);
                      }
                      if ((int)pSVar33->max_length == 0) {
                        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar35,0);
                      }
                      pSVar33->m_Items[0] = STR_________________271f9b0;
                      if ((pLVar32 != (LanguageTools_o *)0x0) &&
                         (pSVar34 = LanguageTools__GetLanguage(pLVar32,pSVar33,(MethodInfo *)0x0),
                         pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                        (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar8,pSVar34,(pUVar8->klass->vtable)._75_set_text.method);
                        pUVar5 = (__this->fields).AddDifficultBtn;
                        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar11 = (pUVar5->fields).m_OnClick,
                           pUVar11 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar11,0);
                          pUVar5 = (__this->fields).AddDifficultBtn;
                          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar11 = (pUVar5->fields).m_OnClick;
                            lVar28 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar7 = 
                            Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__0__;
                            *(undefined8 *)(lVar28 + 0x10) =
                                 *Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__0__
                            ;
                            *(undefined8 **)(lVar28 + 0x28) = puVar7;
                            *(longlong *)(lVar28 + 0x20) = lVar26;
                            if (pUVar11 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar11,lVar28,0);
                              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                  (pFVar12 = (pFVar1->fields).m_TaskManager,
                                  pFVar12 != (FrameWork_TaskManager_o *)0x0)) &&
                                 (pSVar13 = (pFVar12->fields).holdtasklist,
                                 pSVar13 != (System_Collections_Generic_List_string__o *)0x0)) {
                                cVar19 = System_Collections_Generic_List<Node>__Contains
                                                   (pSVar13,STR_100_2704010);
                                if ((cVar19 != '\0') && ((__this->fields).workdid == 1)) {
                                  (__this->fields).isautoGame = false;
                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                  if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1804945e4;
                                  UnityEngine_UI_Selectable__set_interactable(pUVar5,1,0);
                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                  if (((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                      (lVar28 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                          (pUVar5,0), lVar28 == 0)) ||
                                     ((lVar28 = UnityEngine_Transform__Find
                                                          (lVar28,STR_trigger_271f980,0),
                                      lVar28 == 0 ||
                                      (lVar28 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                          (lVar28,0), lVar28 == 0))))
                                  goto LAB_1804945e4;
                                  UnityEngine_GameObject__SetActive(lVar28,0,0);
                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                  if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                     (lVar28 = UnityEngine_Component__GetComponent<Renderer>
                                                         (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<ButtonTrigger>__
                                                  ), lVar28 == 0)) goto LAB_1804945e4;
                                  UnityEngine_Behaviour__set_enabled(lVar28,1,0);
                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                  if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                     (plVar31 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (pUVar5,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar31 == (longlong *)0x0))
                                  goto LAB_1804945e4;
                                  (**(code **)(*plVar31 + 0x2c0))
                                            (plVar31,1,*(undefined8 *)(*plVar31 + 0x2c8));
                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                  if ((((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                       (lVar28 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                           (pUVar5,0), lVar28 == 0)) ||
                                      (lVar28 = UnityEngine_Transform__Find
                                                          (lVar28,STR_Text_2712788,0), lVar28 == 0))
                                     || (plVar31 = (longlong *)
                                                   UnityEngine_Component__GetComponent<Renderer>
                                                             (lVar28,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                        , plVar31 == (longlong *)0x0)) goto LAB_1804945e4;
                                  local_78 = _DAT_182367540;
                                  uStack_70 = _UNK_182367548;
                                  (**(code **)(*plVar31 + 0x2a0))(plVar31,&local_78);
                                  pUVar5 = (__this->fields).autoGroup2Btn;
                                  if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                     (lVar28 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                         (pUVar5,0), lVar28 == 0))
                                  goto LAB_1804945e4;
                                  UnityEngine_GameObject__SetActive(lVar28,0);
                                }
                                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                   (pFVar9 = (pFVar1->fields).m_DataManager,
                                   pFVar9 != (FrameWork_DataManager_o *)0x0)) {
                                  iVar23 = FrameWork_DataManager__GetDifficultExpByLevel
                                                     (pFVar9,iVar20 + 1,(MethodInfo *)0x0);
                                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar9 = (pFVar1->fields).m_DataManager,
                                     pFVar9 != (FrameWork_DataManager_o *)0x0)) {
                                    iVar24 = FrameWork_DataManager__GetDifficultExpByLevel
                                                       (pFVar9,iVar20,(MethodInfo *)0x0);
                                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance
                                    ;
                                    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                         (pFVar2 = (pFVar1->fields).m_PlayerManager,
                                         pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                                        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                                        pPVar3 != (PlayerDataSystem_o *)0x0)) &&
                                       ((pPVar4 = (pPVar3->fields).model,
                                        pPVar4 != (PlayerDataModel_o *)0x0 &&
                                        (pSVar14 = (pPVar4->fields).smallGameExp,
                                        pSVar14 != (System_Single_array *)0x0)))) {
                                      iVar21 = (__this->fields).workdid;
                                      if ((uint)pSVar14->max_length <= iVar21 - 1U) {
                                        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar35,0);
                                      }
                                      fVar45 = pSVar14->m_Items[(longlong)iVar21 + -1];
                                      pFVar9 = (pFVar1->fields).m_DataManager;
                                      if (pFVar9 != (FrameWork_DataManager_o *)0x0) {
                                        iVar25 = FrameWork_DataManager__GetDifficultExpByLevel
                                                           (pFVar9,iVar20,(MethodInfo *)0x0);
                                        fVar45 = fVar45 - (float)iVar25;
                                        pUVar15 = (__this->fields).DifficultFillAmount;
                                        if (pUVar15 != (UnityEngine_UI_Image_o *)0x0) {
                                          UnityEngine_UI_Image__set_fillAmount
                                                    (pUVar15,fVar45 / (float)(iVar23 - iVar24),0);
                                          pUVar15 = (__this->fields).DifficultFillAmount;
                                          if (((pUVar15 != (UnityEngine_UI_Image_o *)0x0) &&
                                              (lVar28 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar15,0), lVar28 != 0)) &&
                                             ((lVar28 = UnityEngine_Transform__GetParent(lVar28,0),
                                              lVar28 != 0 &&
                                              (lVar28 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar28,0), lVar28 != 0)))) {
                                            UnityEngine_GameObject__SetActive(lVar28,1,0);
                                            pUVar15 = (__this->fields).DifficultFillAmount;
                                            if ((((pUVar15 != (UnityEngine_UI_Image_o *)0x0) &&
                                                 (lVar28 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar15,0), lVar28 != 0)) &&
                                                (lVar28 = UnityEngine_Transform__GetParent(lVar28,0)
                                                , lVar28 != 0)) &&
                                               (lVar28 = UnityEngine_Transform__Find
                                                                   (lVar28,STR_Grade_Text_2706270,0)
                                               , lVar28 != 0)) {
                                              plVar31 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar28,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              uVar35 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                              uVar35 = System_Number__FormatInt32(iVar20,0,uVar35,0)
                                              ;
                                              if (plVar31 != (longlong *)0x0) {
                                                (**(code **)(*plVar31 + 0x5e0))(plVar31,uVar35);
                                                pUVar15 = (__this->fields).DifficultFillAmount;
                                                if (iVar20 < 10) {
                                                  if (((pUVar15 == (UnityEngine_UI_Image_o *)0x0) ||
                                                      (lVar28 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar15,0), lVar28 == 0)) ||
                                                  (lVar28 = UnityEngine_Transform__GetParent
                                                                      (lVar28,0), lVar28 == 0))
                                                  goto LAB_1804945e4;
                                                  lVar28 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar28,
                                                  Method_UnityEngine_Component_GetComponent<TriggerTips>__
                                                  );
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar32 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar33 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar33 == (System_Object_array *)0x0)
                                                  goto LAB_1804945e4;
                                                  if ((STR_______271f8d8 != (Il2CppObject *)0x0) &&
                                                     (lVar40 = FUN_18011e180(STR_______271f8d8,
                                                                             (((pSVar33->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar40 == 0)) {
                                                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  if ((int)pSVar33->max_length == 0) {
                                                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  pSVar33->m_Items[0] = STR_______271f8d8;
                                                  if (pLVar32 == (LanguageTools_o *)0x0)
                                                  goto LAB_1804945e4;
                                                  pSVar34 = LanguageTools__GetLanguage
                                                                      (pLVar32,pSVar33,
                                                                       (MethodInfo *)0x0);
                                                  local_res20 = fVar45;
                                                  uVar35 = FUN_18011de60(float_TypeInfo,&local_res20
                                                                        );
                                                  local_res20 = (float)(iVar23 - iVar24);
                                                  uVar29 = FUN_18011de60(int_TypeInfo,&local_res20);
                                                  pSVar34 = (System_String_o *)
                                                            System_String__Format
                                                                      (STR__0___1___2__271fe48,
                                                                       pSVar34,uVar35,uVar29,0);
                                                }
                                                else {
                                                  if (pUVar15 == (UnityEngine_UI_Image_o *)0x0)
                                                  goto LAB_1804945e4;
                                                  UnityEngine_UI_Image__set_fillAmount(pUVar15,0);
                                                  pUVar15 = (__this->fields).DifficultFillAmount;
                                                  if (((pUVar15 == (UnityEngine_UI_Image_o *)0x0) ||
                                                      (lVar28 = 
                                                  TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                            (pUVar15,0), lVar28 == 0)) ||
                                                  (lVar28 = UnityEngine_Transform__GetParent
                                                                      (lVar28,0), lVar28 == 0))
                                                  goto LAB_1804945e4;
                                                  lVar28 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar28,
                                                  Method_UnityEngine_Component_GetComponent<TriggerTips>__
                                                  );
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar32 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar33 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar33 == (System_Object_array *)0x0)
                                                  goto LAB_1804945e4;
                                                  if ((STR________2705f38 != (Il2CppObject *)0x0) &&
                                                     (lVar40 = FUN_18011e180(STR________2705f38,
                                                                             (((pSVar33->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar40 == 0)) {
                                                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  if ((int)pSVar33->max_length == 0) {
                                                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  pSVar33->m_Items[0] = STR________2705f38;
                                                  if (pLVar32 == (LanguageTools_o *)0x0)
                                                  goto LAB_1804945e4;
                                                  pSVar34 = LanguageTools__GetLanguage
                                                                      (pLVar32,pSVar33,
                                                                       (MethodInfo *)0x0);
                                                }
                                                if (lVar28 != 0) {
                                                  *(System_String_o **)(lVar28 + 0x30) = pSVar34;
                                                  pUVar37 = (__this->fields).Group1;
                                                  if (pUVar37 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive(pUVar37,0);
                                                    pUVar37 = (__this->fields).Group2;
                                                    if (pUVar37 != (UnityEngine_GameObject_o *)0x0)
                                                    {
                                                      UnityEngine_GameObject__SetActive(pUVar37,1);
                                                      pUVar37 = (__this->fields).OtherObj;
                                                      if (pUVar37 != (UnityEngine_GameObject_o *)0x0
                                                         ) {
                                                        UnityEngine_GameObject__SetActive(pUVar37,1)
                                                        ;
                                                        pUVar8 = (__this->fields).workName;
                                                        if ((((LanguageTools_TypeInfo->_2).bitflags2
                                                             & 2) != 0) &&
                                                           ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                          FUN_180125050();
                                                        }
                                                        pLVar32 = LanguageTools__get_Inst
                                                                            ((MethodInfo *)0x0);
                                                        pSVar33 = (System_Object_array *)
                                                                  FUN_18010dcc0(object___TypeInfo,1)
                                                        ;
                                                        pWVar38 = (__this->fields).config;
                                                        if ((pWVar38 != (WorkStartConfig_o *)0x0) &&
                                                           (pSVar34 = (pWVar38->fields).workName,
                                                           pSVar33 != (System_Object_array *)0x0)) {
                                                          if ((pSVar34 != (System_String_o *)0x0) &&
                                                             (lVar28 = FUN_18011e180(pSVar34,(((
                                                  pSVar33->obj).klass)->_1).element_class),
                                                  lVar28 == 0)) {
                                                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  if ((int)pSVar33->max_length == 0) {
                                                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  pSVar33->m_Items[0] = (Il2CppObject *)pSVar34;
                                                  if ((pLVar32 != (LanguageTools_o *)0x0) &&
                                                     (pSVar34 = LanguageTools__GetLanguage
                                                                          (pLVar32,pSVar33,
                                                                           (MethodInfo *)0x0),
                                                     pUVar8 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar8->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar8,pSVar34);
                                                    pUVar8 = (__this->fields).ruleTxt;
                                                    pLVar32 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar33 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    pWVar38 = (__this->fields).config;
                                                    if ((pWVar38 != (WorkStartConfig_o *)0x0) &&
                                                       (pSVar34 = (pWVar38->fields).TxtWorkForAuto,
                                                       pSVar33 != (System_Object_array *)0x0)) {
                                                      if ((pSVar34 != (System_String_o *)0x0) &&
                                                         (lVar28 = FUN_18011e180(pSVar34,(((pSVar33
                                                  ->obj).klass)->_1).element_class), lVar28 == 0)) {
                                                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  if ((int)pSVar33->max_length == 0) {
                                                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar35,0);
                                                  }
                                                  pSVar33->m_Items[0] = (Il2CppObject *)pSVar34;
                                                  if (pLVar32 != (LanguageTools_o *)0x0) {
                                                    pSVar41 = LanguageTools__GetLanguage
                                                                        (pLVar32,pSVar33,
                                                                         (MethodInfo *)0x0);
                                                    pSVar34 = STR__270fd88;
                                                    if (pSVar41 != (System_String_o *)0x0) {
                                                      pSVar34 = pSVar41;
                                                    }
                                                    if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar8->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar8,pSVar34,
                                                                   (pUVar8->klass->vtable).
                                                                   _75_set_text.method);
                                                      fVar46 = SmallBaseManager__GetBaseMoney
                                                                         ((__this->fields).workdid,
                                                                          (MethodInfo *)0x0);
                                                      pUVar8 = (__this->fields).EstimatedRevenueTxt;
                                                      fVar45 = (__this->fields)._factor;
                                                      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0
                                                          ) && ((Tools_TypeInfo->_2).cctor_finished
                                                                == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      local_res20 = Tools__FloatToN2(fVar46 * fVar45
                                                                                     ,(MethodInfo *)
                                                                                      0x0);
                                                      uVar35 = FUN_18011de60(float_TypeInfo,
                                                                             &local_res20);
                                                      uVar35 = System_String__Format
                                                                         (STR___0__2705350,uVar35,0)
                                                      ;
                                                      if (pUVar8 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar8->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar8,uVar35,
                                                                     (pUVar8->klass->vtable).
                                                                     _75_set_text.method);
                                                        pWVar38 = (__this->fields).config;
                                                        if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                          if ((pWVar38->fields).physiqueExp != 0) {
                                                            pFVar1 = FrameWork_GameManager_TypeInfo
                                                                     ->static_fields->Instance;
                                                            if ((pFVar1 == (FrameWork_GameManager_o
                                                                            *)0x0) ||
                                                               (pFVar2 = (pFVar1->fields).
                                                                         m_PlayerManager,
                                                               pFVar2 == (FrameWork_PlayerManager_o
                                                                          *)0x0))
                                                            goto LAB_1804945e4;
                                                            iVar20 = 
                                                  FrameWork_PlayerManager__get_physiqueLevel
                                                            (pFVar2,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                                                     ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                                                      pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
                                                      (pPVar16 = (pFVar2->fields).PlayerConf,
                                                      pPVar16 == (PlayerConf_o *)0x0))))
                                                  goto LAB_1804945e4;
                                                  SmallGameStartPanel__AddAttributeSlider
                                                            (__this,iVar20,
                                                             (pPVar16->fields)._physique,
                                                             STR_attribute_power_2703fd8,
                                                             STR________271f9b8,(MethodInfo *)0x0);
                                                  }
                                                  pWVar38 = (__this->fields).config;
                                                  if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                    if ((pWVar38->fields).agilityExp != 0) {
                                                      pFVar1 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((pFVar1 == (FrameWork_GameManager_o *)0x0)
                                                         || (pFVar2 = (pFVar1->fields).
                                                                      m_PlayerManager,
                                                            pFVar2 == (FrameWork_PlayerManager_o *)
                                                                      0x0)) goto LAB_1804945e4;
                                                      iVar20 = 
                                                  FrameWork_PlayerManager__get_agilityLevel
                                                            (pFVar2,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                                                     ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                                                      pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
                                                      (pPVar16 = (pFVar2->fields).PlayerConf,
                                                      pPVar16 == (PlayerConf_o *)0x0))))
                                                  goto LAB_1804945e4;
                                                  SmallGameStartPanel__AddAttributeSlider
                                                            (__this,iVar20,
                                                             (pPVar16->fields)._agility,
                                                             STR_attribute_agile_27067f8,
                                                             STR________271fbf0,(MethodInfo *)0x0);
                                                  }
                                                  pWVar38 = (__this->fields).config;
                                                  if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                    if ((pWVar38->fields).intelligenceExp != 0) {
                                                      pFVar1 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((pFVar1 == (FrameWork_GameManager_o *)0x0)
                                                         || (pFVar2 = (pFVar1->fields).
                                                                      m_PlayerManager,
                                                            pFVar2 == (FrameWork_PlayerManager_o *)
                                                                      0x0)) goto LAB_1804945e4;
                                                      iVar20 = 
                                                  FrameWork_PlayerManager__get_intelligenceLevel
                                                            (pFVar2,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                                                     ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                                                      pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
                                                      (pPVar16 = (pFVar2->fields).PlayerConf,
                                                      pPVar16 == (PlayerConf_o *)0x0))))
                                                  goto LAB_1804945e4;
                                                  SmallGameStartPanel__AddAttributeSlider
                                                            (__this,iVar20,
                                                             (pPVar16->fields)._intelligence,
                                                             STR_attribute_IQ_2705160,
                                                             STR________271f158,(MethodInfo *)0x0);
                                                  }
                                                  pWVar38 = (__this->fields).config;
                                                  if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                    if ((pWVar38->fields).mentalityExp != 0) {
                                                      pFVar1 = FrameWork_GameManager_TypeInfo->
                                                               static_fields->Instance;
                                                      if ((pFVar1 == (FrameWork_GameManager_o *)0x0)
                                                         || (pFVar2 = (pFVar1->fields).
                                                                      m_PlayerManager,
                                                            pFVar2 == (FrameWork_PlayerManager_o *)
                                                                      0x0)) goto LAB_1804945e4;
                                                      iVar20 = 
                                                  FrameWork_PlayerManager__get_mentalityLevel
                                                            (pFVar2,(MethodInfo *)0x0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                                                     ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                                                      pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
                                                      (pPVar16 = (pFVar2->fields).PlayerConf,
                                                      pPVar16 == (PlayerConf_o *)0x0))))
                                                  goto LAB_1804945e4;
                                                  SmallGameStartPanel__AddAttributeSlider
                                                            (__this,iVar20,
                                                             (pPVar16->fields)._mentality,
                                                             STR_attribute_mind_2705de0,
                                                             STR________271f918,(MethodInfo *)0x0);
                                                  }
                                                  pWVar38 = (__this->fields).config;
                                                  if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                    pSVar34 = (pWVar38->fields).friendship;
                                                    if ((pSVar34 != (System_String_o *)0x0) &&
                                                       ((pSVar34->fields).m_stringLength != 0)) {
                                                      SmallGameStartPanel__AddAttribute
                                                                (__this,
                                                  STR_intimacy_friendship_2706000,STR____2703ec0,3,
                                                  (MethodInfo *)0x0);
                                                  }
                                                  pWVar38 = (__this->fields).config;
                                                  if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                    if ((pWVar38->fields).useHygiene != 0) {
                                                      SmallGameStartPanel__AddAttribute
                                                                (__this,
                                                  STR_cleanliness_personal_27045d0,
                                                  STR_________271fa18,2,(MethodInfo *)0x0);
                                                  }
                                                  pWVar38 = (__this->fields).config;
                                                  if (pWVar38 != (WorkStartConfig_o *)0x0) {
                                                    if ((pWVar38->fields).useClean != 0) {
                                                      SmallGameStartPanel__AddAttribute
                                                                (__this,
                                                  STR_cleanliness_clothes_2706650,
                                                  STR_________271f900,2,(MethodInfo *)0x0);
                                                  }
                                                  pUVar5 = (__this->fields).quitfirmBtn;
                                                  if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
                                                     (pUVar11 = (pUVar5->fields).m_OnClick,
                                                     pUVar11 !=
                                                     (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar5 = (__this->fields).quitfirmBtn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar5->fields).m_OnClick;
                                                    if ((((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                          bitflags2 & 2) != 0) &&
                                                       ((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar42 = SmallGameStartPanel_<>c_TypeInfo->
                                                              static_fields->__9__54_1;
                                                    if (pUVar42 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar39 = (Il2CppObject *)
                                                                SmallGameStartPanel_<>c_TypeInfo->
                                                                static_fields->__9;
                                                      pUVar42 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar17 = 
                                                  Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_1__
                                                  ;
                                                  (pUVar42->fields).super.super.method_ptr =
                                                       *
                                                  Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_1__
                                                  ;
                                                  (pUVar42->fields).super.super.method =
                                                       (intptr_t)piVar17;
                                                  (pUVar42->fields).super.super.m_target = pIVar39;
                                                  SmallGameStartPanel_<>c_TypeInfo->static_fields->
                                                  __9__54_1 = pUVar42;
                                                  }
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,pUVar42,0);
                                                    pUVar5 = (__this->fields).quitGroup2Btn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar5->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar5 = (__this->fields).quitGroup2Btn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar5->fields).m_OnClick;
                                                    if ((((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                          bitflags2 & 2) != 0) &&
                                                       ((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pUVar42 = SmallGameStartPanel_<>c_TypeInfo->
                                                              static_fields->__9__54_2;
                                                    if (pUVar42 ==
                                                        (UnityEngine_Events_UnityAction_o *)0x0) {
                                                      if ((((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((SmallGameStartPanel_<>c_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      pIVar39 = (Il2CppObject *)
                                                                SmallGameStartPanel_<>c_TypeInfo->
                                                                static_fields->__9;
                                                      pUVar42 = (UnityEngine_Events_UnityAction_o *)
                                                                FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  piVar17 = 
                                                  Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_2__
                                                  ;
                                                  (pUVar42->fields).super.super.method_ptr =
                                                       *
                                                  Method_SmallGameStartPanel_<>c_<ShowPanel>b__54_2__
                                                  ;
                                                  (pUVar42->fields).super.super.method =
                                                       (intptr_t)piVar17;
                                                  (pUVar42->fields).super.super.m_target = pIVar39;
                                                  SmallGameStartPanel_<>c_TypeInfo->static_fields->
                                                  __9__54_2 = pUVar42;
                                                  }
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,pUVar42,0);
                                                    pUVar5 = (__this->fields).autoGroup2Btn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar5->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar5 = (__this->fields).autoGroup2Btn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar5->fields).m_OnClick;
                                                    lVar28 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar7 = 
                                                  Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar28 + 0x10) =
                                                       *
                                                  Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar28 + 0x28) = puVar7;
                                                  *(longlong *)(lVar28 + 0x20) = lVar26;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar28,0);
                                                    pUVar5 = (__this->fields).machineGroup2Btn;
                                                    if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0)
                                                       && (pUVar11 = (pUVar5->fields).m_OnClick,
                                                          pUVar11 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar11,0);
                                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                                  if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar11 = (pUVar5->fields).m_OnClick;
                                                    lVar28 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar7 = 
                                                  Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar28 + 0x10) =
                                                       *
                                                  Method_SmallGameStartPanel_<>c__DisplayClass54_0_<ShowPanel>b__4__
                                                  ;
                                                  *(undefined8 **)(lVar28 + 0x28) = puVar7;
                                                  *(longlong *)(lVar28 + 0x20) = lVar26;
                                                  if (pUVar11 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar11,lVar28);
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if (((pFVar1 != (FrameWork_GameManager_o *)0x0)
                                                        && (pFVar2 = (pFVar1->fields).
                                                                     m_PlayerManager,
                                                           pFVar2 != (FrameWork_PlayerManager_o *)
                                                                     0x0)) &&
                                                       (pPVar3 = (pFVar2->fields).
                                                                 GetPlayerDataSystem,
                                                       pPVar3 != (PlayerDataSystem_o *)0x0)) {
                                                      bVar18 = PlayerDataSystem__isHoldId
                                                                         (pPVar3,(__this->fields).
                                                                                 workdid,
                                                                          (MethodInfo *)0x0);
                                                      pUVar5 = (__this->fields).CheckAttributeBtn;
                                                      if (bVar18) {
                                                        if ((pUVar5 == (UnityEngine_UI_Button_o *)
                                                                       0x0) ||
                                                           (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar5,0), lVar26 == 0))
                                                  goto LAB_1804945e4;
                                                  UnityEngine_GameObject__SetActive(lVar26,0,0);
                                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                                  if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                                     (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar5,0), lVar26 == 0))
                                                  goto LAB_1804945e4;
                                                  uVar35 = 1;
                                                  }
                                                  else {
                                                    if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0)
                                                       || (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar5,0), lVar26 == 0))
                                                  goto LAB_1804945e4;
                                                  UnityEngine_GameObject__SetActive(lVar26,1,0);
                                                  pUVar5 = (__this->fields).machineGroup2Btn;
                                                  if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                                     (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar5,0), lVar26 == 0))
                                                  goto LAB_1804945e4;
                                                  UnityEngine_GameObject__SetActive(lVar26,0,0);
                                                  pUVar5 = (__this->fields).autoGroup2Btn;
                                                  if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                                                     (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar5,0), lVar26 == 0))
                                                  goto LAB_1804945e4;
                                                  uVar35 = 0;
                                                  }
                                                  UnityEngine_GameObject__SetActive(lVar26,uVar35,0)
                                                  ;
                                                  if ((__this->fields)._isNightWork != false) {
                                                    pUVar5 = (__this->fields).machineGroup2Btn;
                                                    if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0)
                                                       || (lVar26 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar5,0), lVar26 == 0))
                                                  goto LAB_1804945e4;
                                                  UnityEngine_GameObject__SetActive(lVar26,0,0);
                                                  }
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
LAB_1804945e4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$ClickMachineFunction @ 180494800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__ClickMachineFunction(SmallGameStartPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  WorkStartConfig_o *pWVar7;
  undefined8 *puVar8;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined4 local_res18 [4];
  
  if (DAT_1826c34b0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44604 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b0 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
    if ((pPVar6->fields).GuideStep == 0x66) {
      (pPVar6->fields).GuideStep = 0x67;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_________0_________271f2f0 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR_________0_________271f2f0,
                                    (((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pars->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pars->m_Items[0] = STR_________0_________271f2f0;
          pWVar7 = (__this->fields).config;
          if (pWVar7 != (WorkStartConfig_o *)0x0) {
            iVar2 = (pWVar7->fields).workTime;
            fVar1 = (__this->fields)._factor;
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res18[0] = UnityEngine_Mathf__RoundToInt((float)iVar2 * fVar1,0);
            pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class), lVar9 == 0))
            {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((uint)pars->max_length < 2) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[1] = pIVar10;
            if (__this_02 != (LanguageTools_o *)0x0) {
              pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
              pIVar10 = (Il2CppObject *)System_String__Concat(pSVar11,STR___271f8b0);
              if (objs != (System_Object_array *)0x0) {
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (lVar9 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[0] = pIVar10;
                pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar8 = Method_SmallGameStartPanel_<ClickMachineFunction>b__55_0__;
                pIVar10[1].klass =
                     (Il2CppClass *)*Method_SmallGameStartPanel_<ClickMachineFunction>b__55_0__;
                pIVar10[2].monitor = puVar8;
                pIVar10[2].klass = (Il2CppClass *)__this;
                lVar9 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class);
                if (lVar9 == 0) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[1] = pIVar10;
                if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
                  return;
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


// ==== SmallGameStartPanel$$ClickAutoFunction @ 180494bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__ClickAutoFunction(SmallGameStartPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  WorkStartConfig_o *pWVar7;
  undefined8 *puVar8;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar9;
  Il2CppObject *pIVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  undefined4 local_res18 [4];
  
  if (DAT_1826c346f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x445fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c346f = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
    if ((pPVar6->fields).GuideStep == 0x66) {
      (pPVar6->fields).GuideStep = 0x67;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_________0_________271f2f0 != (Il2CppObject *)0x0) &&
             (lVar9 = FUN_18011e180(STR_________0_________271f2f0,
                                    (((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pars->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pars->m_Items[0] = STR_________0_________271f2f0;
          pWVar7 = (__this->fields).config;
          if (pWVar7 != (WorkStartConfig_o *)0x0) {
            iVar2 = (pWVar7->fields).workTime;
            fVar1 = (__this->fields)._factor;
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res18[0] = UnityEngine_Mathf__RoundToInt((float)iVar2 * fVar1,0);
            pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(pIVar10,(((pars->obj).klass)->_1).element_class), lVar9 == 0))
            {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((uint)pars->max_length < 2) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[1] = pIVar10;
            if (__this_02 != (LanguageTools_o *)0x0) {
              pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
              pIVar10 = (Il2CppObject *)System_String__Concat(pSVar11,STR___271f8b0);
              if (objs != (System_Object_array *)0x0) {
                if ((pIVar10 != (Il2CppObject *)0x0) &&
                   (lVar9 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class),
                   lVar9 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)objs->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[0] = pIVar10;
                pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar8 = Method_SmallGameStartPanel_<ClickAutoFunction>b__56_0__;
                pIVar10[1].klass =
                     (Il2CppClass *)*Method_SmallGameStartPanel_<ClickAutoFunction>b__56_0__;
                pIVar10[2].monitor = puVar8;
                pIVar10[2].klass = (Il2CppClass *)__this;
                lVar9 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class);
                if (lVar9 == 0) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((uint)objs->max_length < 2) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                objs->m_Items[1] = pIVar10;
                if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
                  return;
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


// ==== SmallGameStartPanel$$ShowWorkImage @ 180494f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__ShowWorkImage
               (SmallGameStartPanel_o *__this,int32_t workdid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  ResTools_o *__this_00;
  intptr_t *piVar2;
  undefined8 uVar3;
  System_String_o *name;
  System_Action_Sprite__o *action;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c345b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4462c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c345b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_ResTools;
    local_res20[0] = workdid;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res20);
    name = (System_String_o *)System_String__Concat(STR_rjgz_gztp_271f510,uVar3,0);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar2 = Method_SmallGameStartPanel_<ShowWorkImage>b__58_0__;
    (action->fields).super.super.method_ptr = *Method_SmallGameStartPanel_<ShowWorkImage>b__58_0__;
    (action->fields).super.super.method = (intptr_t)piVar2;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (ResTools_o *)0x0) {
      ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$����������� @ 180495090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_____________
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  SmallGameStartPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c344d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4461c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c344d = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18049514b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18049514b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca0a80(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallGameStartPanel_<OpenMachine>d__59>__
               );
  return;
}


// ==== SmallGameStartPanel$$isCondition @ 1804951b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__isCondition
               (SmallGameStartPanel_o *__this,int32_t curdifficult,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WorkStartConfig_o *pWVar3;
  PlayerConf_o *pPVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  ResTools_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  bool bVar9;
  intptr_t *piVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  longlong lVar19;
  System_String_o *pSVar20;
  Il2CppObject *pIVar21;
  longlong *plVar22;
  undefined8 uVar23;
  code *pcVar24;
  Il2CppClass *pIVar25;
  System_Action_Sprite__o *action;
  undefined8 *puVar26;
  int iVar27;
  longlong *plVar28;
  uint uVar29;
  float fVar30;
  double dVar31;
  double local_res20;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c34bf == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4467c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34bf = '\x01';
  }
  bVar9 = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    lVar14 = FUN_18011e230(System_Collections_Generic_List<WorkConfitionData>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(lVar14);
    pWVar3 = (__this->fields).config;
    if (pWVar3 != (WorkStartConfig_o *)0x0) {
      pSVar20 = (pWVar3->fields).TxtSpecialtyA;
      if ((pSVar20 != (System_String_o *)0x0) && ((pSVar20->fields).m_stringLength != 0)) {
        lVar15 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar15 == 0) goto LAB_180496b93;
        if (*(int *)(lVar15 + 0x18) == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        *(undefined2 *)(lVar15 + 0x20) = 0x23;
        lVar15 = System_String__SplitInternal(pSVar20,lVar15,0x7fffffff,0,0);
        lVar16 = FUN_18011e230(WorkConfitionData_TypeInfo);
        if (lVar16 == 0) goto LAB_180496b93;
        *(undefined1 *)(lVar16 + 0x10) = 1;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (lVar15 == 0) goto LAB_180496b93;
        if (*(uint *)(lVar15 + 0x18) < 2) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pIVar21 = *(Il2CppObject **)(lVar15 + 0x28);
        if (pSVar18 == (System_Object_array *)0x0) goto LAB_180496b93;
        if ((pIVar21 != (Il2CppObject *)0x0) &&
           (lVar19 = FUN_18011e180(pIVar21,(((pSVar18->obj).klass)->_1).element_class), lVar19 == 0)
           ) {
          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        pSVar18->m_Items[0] = pIVar21;
        if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_180496b93;
        pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
        *(System_String_o **)(lVar16 + 0x20) = pSVar20;
        if (*(int *)(lVar15 + 0x18) == 0) {
          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar23,0);
        }
        *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar15 + 0x20);
        if (lVar14 == 0) goto LAB_180496b93;
        System_Collections_Generic_List<lossItemInfo>__Add(lVar14);
      }
      pWVar3 = (__this->fields).config;
      if (pWVar3 != (WorkStartConfig_o *)0x0) {
        pSVar20 = (pWVar3->fields).TxtSpecialtyB;
        if ((pSVar20 != (System_String_o *)0x0) && ((pSVar20->fields).m_stringLength != 0)) {
          lVar15 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar15 == 0) goto LAB_180496b93;
          if (*(int *)(lVar15 + 0x18) == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          *(undefined2 *)(lVar15 + 0x20) = 0x23;
          lVar15 = System_String__SplitInternal(pSVar20,lVar15,0x7fffffff,0,0);
          lVar16 = FUN_18011e230(WorkConfitionData_TypeInfo);
          if (lVar16 == 0) goto LAB_180496b93;
          *(undefined1 *)(lVar16 + 0x10) = 1;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (lVar15 == 0) goto LAB_180496b93;
          if (*(uint *)(lVar15 + 0x18) < 2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pIVar21 = *(Il2CppObject **)(lVar15 + 0x28);
          if (pSVar18 == (System_Object_array *)0x0) goto LAB_180496b93;
          if ((pIVar21 != (Il2CppObject *)0x0) &&
             (lVar19 = FUN_18011e180(pIVar21,(((pSVar18->obj).klass)->_1).element_class),
             lVar19 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar18->m_Items[0] = pIVar21;
          if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_180496b93;
          pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
          *(System_String_o **)(lVar16 + 0x20) = pSVar20;
          if (*(int *)(lVar15 + 0x18) == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          *(undefined8 *)(lVar16 + 0x18) = *(undefined8 *)(lVar15 + 0x20);
          if (lVar14 == 0) goto LAB_180496b93;
          System_Collections_Generic_List<lossItemInfo>__Add(lVar14);
        }
        pWVar3 = (__this->fields).config;
        if (pWVar3 != (WorkStartConfig_o *)0x0) {
          if ((pWVar3->fields).needHygiene != -1) {
            lVar15 = FUN_18011e230(WorkConfitionData_TypeInfo);
            if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
               (pPVar4 = (pFVar2->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
            goto LAB_180496b93;
            fVar30 = (pPVar4->fields)._hygiene;
            if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            dVar31 = (double)System_Math__Round(SUB84((double)fVar30,0),1);
            pWVar3 = (__this->fields).config;
            if ((pWVar3 == (WorkStartConfig_o *)0x0) ||
               (bVar9 = (double)(pWVar3->fields).needHygiene <= dVar31, lVar15 == 0))
            goto LAB_180496b93;
            *(bool *)(lVar15 + 0x10) = bVar9;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar18 == (System_Object_array *)0x0) goto LAB_180496b93;
            if ((STR__________0_____1____271fb98 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(STR__________0_____1____271fb98,
                                       (((pSVar18->obj).klass)->_1).element_class), lVar16 == 0)) {
              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            pSVar18->m_Items[0] = STR__________0_____1____271fb98;
            pWVar3 = (__this->fields).config;
            if (pWVar3 == (WorkStartConfig_o *)0x0) goto LAB_180496b93;
            local_res20 = (double)CONCAT44(local_res20._4_4_,(pWVar3->fields).needHygiene);
            pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
            if ((pIVar21 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(pIVar21,(((pSVar18->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            if ((uint)pSVar18->max_length < 2) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            pSVar18->m_Items[1] = pIVar21;
            local_res20 = dVar31;
            pIVar21 = (Il2CppObject *)FUN_18011de60(double_TypeInfo,&local_res20);
            if ((pIVar21 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(pIVar21,(((pSVar18->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            if ((uint)pSVar18->max_length < 3) {
              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar23,0);
            }
            pSVar18->m_Items[2] = pIVar21;
            if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_180496b93;
            pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
            *(System_String_o **)(lVar15 + 0x20) = pSVar20;
            *(undefined8 *)(lVar15 + 0x18) = STR_cleanliness_personal_27045d0;
            if (lVar14 == 0) goto LAB_180496b93;
            System_Collections_Generic_List<lossItemInfo>__Add(lVar14);
          }
          pWVar3 = (__this->fields).config;
          if (pWVar3 != (WorkStartConfig_o *)0x0) {
            if ((pWVar3->fields).needClean != -1) {
              lVar15 = FUN_18011e230(WorkConfitionData_TypeInfo);
              if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
                 (pPVar4 = (pFVar2->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
              goto LAB_180496b93;
              fVar30 = PlayerConf__get_Clean(pPVar4,(MethodInfo *)0x0);
              if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              dVar31 = (double)System_Math__Round(SUB84((double)fVar30,0),1);
              pWVar3 = (__this->fields).config;
              if (pWVar3 == (WorkStartConfig_o *)0x0) goto LAB_180496b93;
              if ((double)(pWVar3->fields).needClean <= dVar31) {
                if (lVar15 == 0) goto LAB_180496b93;
                uVar11 = 1;
              }
              else {
                bVar9 = false;
                if (lVar15 == 0) goto LAB_180496b93;
                uVar11 = 0;
              }
              *(undefined1 *)(lVar15 + 0x10) = uVar11;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
              if (pSVar18 == (System_Object_array *)0x0) goto LAB_180496b93;
              if ((STR___________0_____1____271ff00 != (Il2CppObject *)0x0) &&
                 (lVar16 = FUN_18011e180(STR___________0_____1____271ff00,
                                         (((pSVar18->obj).klass)->_1).element_class), lVar16 == 0))
              {
                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              if ((int)pSVar18->max_length == 0) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar18->m_Items[0] = STR___________0_____1____271ff00;
              pWVar3 = (__this->fields).config;
              if (pWVar3 == (WorkStartConfig_o *)0x0) goto LAB_180496b93;
              local_res20 = (double)CONCAT44(local_res20._4_4_,(pWVar3->fields).needClean);
              pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
              if ((pIVar21 != (Il2CppObject *)0x0) &&
                 (lVar16 = FUN_18011e180(pIVar21,(((pSVar18->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              if ((uint)pSVar18->max_length < 2) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar18->m_Items[1] = pIVar21;
              local_res20 = dVar31;
              pIVar21 = (Il2CppObject *)FUN_18011de60(double_TypeInfo,&local_res20);
              if ((pIVar21 != (Il2CppObject *)0x0) &&
                 (lVar16 = FUN_18011e180(pIVar21,(((pSVar18->obj).klass)->_1).element_class),
                 lVar16 == 0)) {
                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              if ((uint)pSVar18->max_length < 3) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar18->m_Items[2] = pIVar21;
              if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_180496b93;
              pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
              *(System_String_o **)(lVar15 + 0x20) = pSVar20;
              *(undefined8 *)(lVar15 + 0x18) = STR_cleanliness_clothes_2706650;
              if (lVar14 == 0) goto LAB_180496b93;
              System_Collections_Generic_List<lossItemInfo>__Add(lVar14,lVar15);
            }
            pWVar3 = (__this->fields).config;
            if (pWVar3 != (WorkStartConfig_o *)0x0) {
              if ((pWVar3->fields).needDeposit != -1) {
                lVar15 = FUN_18011e230(WorkConfitionData_TypeInfo);
                pWVar3 = (__this->fields).config;
                if (((pWVar3 == (WorkStartConfig_o *)0x0) ||
                    (pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pPVar4 = (pFVar2->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0))
                goto LAB_180496b93;
                if ((float)(pWVar3->fields).needDeposit <= (pPVar4->fields)._money) {
                  if (lVar15 == 0) goto LAB_180496b93;
                  uVar11 = 1;
                }
                else {
                  bVar9 = false;
                  if (lVar15 == 0) goto LAB_180496b93;
                  uVar11 = 0;
                }
                *(undefined1 *)(lVar15 + 0x10) = uVar11;
                plVar22 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar18 == (System_Object_array *)0x0) goto LAB_180496b93;
                if ((STR______271f540 != (Il2CppObject *)0x0) &&
                   (lVar16 = FUN_18011e180(STR______271f540,
                                           (((pSVar18->obj).klass)->_1).element_class), lVar16 == 0)
                   ) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar18->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar18->m_Items[0] = STR______271f540;
                if ((pLVar17 == (LanguageTools_o *)0x0) ||
                   (pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
                   plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                if ((pSVar20 != (System_String_o *)0x0) &&
                   (lVar16 = FUN_18011e180(pSVar20,*(undefined8 *)(*plVar22 + 0x40)), lVar16 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)plVar22[3] == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar22[4] = (longlong)pSVar20;
                pWVar3 = (__this->fields).config;
                if (pWVar3 == (WorkStartConfig_o *)0x0) goto LAB_180496b93;
                local_res20 = (double)CONCAT44(local_res20._4_4_,(pWVar3->fields).needDeposit);
                lVar16 = FUN_18011de60(int_TypeInfo,&local_res20);
                if ((lVar16 != 0) &&
                   (lVar19 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar22 + 0x40)), lVar19 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar22 + 3) < 2) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar22[5] = lVar16;
                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar18 == (System_Object_array *)0x0) goto LAB_180496b93;
                if ((STR______271fcb8 != (Il2CppObject *)0x0) &&
                   (lVar16 = FUN_18011e180(STR______271fcb8,
                                           (((pSVar18->obj).klass)->_1).element_class), lVar16 == 0)
                   ) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar18->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar18->m_Items[0] = STR______271fcb8;
                if (pLVar17 == (LanguageTools_o *)0x0) goto LAB_180496b93;
                pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
                if ((pSVar20 != (System_String_o *)0x0) &&
                   (lVar16 = FUN_18011e180(pSVar20), lVar16 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar22 + 3) < 3) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar22[6] = (longlong)pSVar20;
                pPVar4 = (pFVar2->fields).PlayerConf;
                if (pPVar4 == (PlayerConf_o *)0x0) goto LAB_180496b93;
                fVar30 = (pPVar4->fields)._money;
                if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                fVar30 = Tools__FloatToN2(fVar30,(MethodInfo *)0x0);
                local_res20 = (double)CONCAT44(local_res20._4_4_,fVar30);
                lVar16 = FUN_18011de60(float_TypeInfo,&local_res20);
                if ((lVar16 != 0) &&
                   (lVar19 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar22 + 0x40)), lVar19 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar22 + 3) < 4) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar22[7] = lVar16;
                uVar23 = System_String__Format(STR__0__1___2__3___271f240,plVar22,0);
                *(undefined8 *)(lVar15 + 0x20) = uVar23;
                *(longlong *)(lVar15 + 0x18) = STR_rjgz_gztb_2706480;
                if (lVar14 == 0) goto LAB_180496b93;
                System_Collections_Generic_List<lossItemInfo>__Add
                          (lVar14,lVar15,
                           Method_System_Collections_Generic_List<WorkConfitionData>_Add__);
              }
              pUVar5 = (__this->fields).autoGroup2Btn;
              if (bVar9) {
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                UnityEngine_UI_Selectable__set_interactable(pUVar5,1,0);
                pUVar5 = (__this->fields).autoGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar5,
                                        Method_UnityEngine_Component_GetComponent<ButtonTrigger>__),
                   lVar15 == 0)) goto LAB_180496b93;
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdea0 = pcVar24;
                }
                (*DAT_1826cdea0)(lVar15,1);
                pUVar5 = (__this->fields).autoGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (plVar22 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar5,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                (**(code **)(*plVar22 + 0x2c0))(plVar22,1,*(undefined8 *)(*plVar22 + 0x2c8));
                pUVar5 = (__this->fields).autoGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if (((lVar15 == 0) ||
                    (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0), lVar15 == 0))
                   || (plVar22 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar15,Method_UnityEngine_Component_GetComponent<Text>__
                                           ), plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                local_68 = CONCAT44(_UNK_182367544,_DAT_182367540);
                uStack_60 = CONCAT44(_UNK_18236754c,_UNK_182367548);
                (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_68,*(undefined8 *)(*plVar22 + 0x2a8))
                ;
                pUVar5 = (__this->fields).autoGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if ((lVar15 == 0) ||
                   (lVar15 = UnityEngine_Transform__Find(lVar15,STR_trigger_271f980,0), lVar15 == 0)
                   ) goto LAB_180496b93;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cda70 = pcVar24;
                }
                lVar15 = (*DAT_1826cda70)(lVar15);
                if (lVar15 == 0) goto LAB_180496b93;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826ccce0 = pcVar24;
                }
                (*DAT_1826ccce0)(lVar15,0);
                pUVar5 = (__this->fields).machineGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                UnityEngine_UI_Selectable__set_interactable(pUVar5,1,0);
                pUVar5 = (__this->fields).machineGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar5,
                                        Method_UnityEngine_Component_GetComponent<ButtonTrigger>__),
                   lVar15 == 0)) goto LAB_180496b93;
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdea0 = pcVar24;
                }
                (*DAT_1826cdea0)(lVar15,1);
                pUVar5 = (__this->fields).machineGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (plVar22 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar5,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                (**(code **)(*plVar22 + 0x2c0))(plVar22,1,*(undefined8 *)(*plVar22 + 0x2c8));
                pUVar5 = (__this->fields).machineGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if (((lVar15 == 0) ||
                    (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0), lVar15 == 0))
                   || (plVar22 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar15,Method_UnityEngine_Component_GetComponent<Text>__
                                           ), plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                local_68 = CONCAT44(_UNK_182367544,_DAT_182367540);
                uStack_60 = CONCAT44(_UNK_18236754c,_UNK_182367548);
                (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_68,*(undefined8 *)(*plVar22 + 0x2a8))
                ;
                pUVar5 = (__this->fields).machineGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if ((lVar15 == 0) ||
                   (lVar15 = UnityEngine_Transform__Find(lVar15,STR_trigger_271f980,0), lVar15 == 0)
                   ) goto LAB_180496b93;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cda70 = pcVar24;
                }
                lVar15 = (*DAT_1826cda70)(lVar15);
                if (lVar15 == 0) goto LAB_180496b93;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826ccce0 = pcVar24;
                }
                uVar23 = 0;
              }
              else {
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                UnityEngine_UI_Selectable__set_interactable(pUVar5,0,0);
                pUVar5 = (__this->fields).autoGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar5,
                                        Method_UnityEngine_Component_GetComponent<ButtonTrigger>__),
                   lVar15 == 0)) goto LAB_180496b93;
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdea0 = pcVar24;
                }
                (*DAT_1826cdea0)(lVar15,0);
                pUVar5 = (__this->fields).autoGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (plVar22 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar5,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                (**(code **)(*plVar22 + 0x2c0))(plVar22,0,*(undefined8 *)(*plVar22 + 0x2c8));
                pUVar5 = (__this->fields).autoGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if (((lVar15 == 0) ||
                    (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0), lVar15 == 0))
                   || (plVar22 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar15,Method_UnityEngine_Component_GetComponent<Text>__
                                           ), plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                local_68 = CONCAT44(_UNK_182367244,_DAT_182367240);
                uStack_60 = CONCAT44(_UNK_18236724c,_UNK_182367248);
                (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_68,*(undefined8 *)(*plVar22 + 0x2a8))
                ;
                pUVar5 = (__this->fields).autoGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if ((lVar15 == 0) ||
                   (lVar15 = UnityEngine_Transform__Find(lVar15,STR_trigger_271f980,0), lVar15 == 0)
                   ) goto LAB_180496b93;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cda70 = pcVar24;
                }
                lVar15 = (*DAT_1826cda70)(lVar15);
                if (lVar15 == 0) goto LAB_180496b93;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826ccce0 = pcVar24;
                }
                (*DAT_1826ccce0)(lVar15,1);
                pUVar5 = (__this->fields).machineGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                UnityEngine_UI_Selectable__set_interactable(pUVar5,0,0);
                pUVar5 = (__this->fields).machineGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar5,
                                        Method_UnityEngine_Component_GetComponent<ButtonTrigger>__),
                   lVar15 == 0)) goto LAB_180496b93;
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdea0 = pcVar24;
                }
                (*DAT_1826cdea0)(lVar15,0);
                pUVar5 = (__this->fields).machineGroup2Btn;
                if ((pUVar5 == (UnityEngine_UI_Button_o *)0x0) ||
                   (plVar22 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar5,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                (**(code **)(*plVar22 + 0x2c0))(plVar22,0,*(undefined8 *)(*plVar22 + 0x2c8));
                pUVar5 = (__this->fields).machineGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if (((lVar15 == 0) ||
                    (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0), lVar15 == 0))
                   || (plVar22 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar15,Method_UnityEngine_Component_GetComponent<Text>__
                                           ), plVar22 == (longlong *)0x0)) goto LAB_180496b93;
                local_68 = CONCAT44(_UNK_182367244,_DAT_182367240);
                uStack_60 = CONCAT44(_UNK_18236724c,_UNK_182367248);
                (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_68,*(undefined8 *)(*plVar22 + 0x2a8))
                ;
                pUVar5 = (__this->fields).machineGroup2Btn;
                if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_180496b93;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cdc30 = pcVar24;
                }
                lVar15 = (*DAT_1826cdc30)(pUVar5);
                if ((lVar15 == 0) ||
                   (lVar15 = UnityEngine_Transform__Find(lVar15,STR_trigger_271f980,0), lVar15 == 0)
                   ) goto LAB_180496b93;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826cda70 = pcVar24;
                }
                lVar15 = (*DAT_1826cda70)(lVar15);
                if (lVar15 == 0) goto LAB_180496b93;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar24 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar24 == (code *)0x0) {
                    uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar23,0);
                  }
                  DAT_1826ccce0 = pcVar24;
                }
                uVar23 = 1;
              }
              (*DAT_1826ccce0)(lVar15,uVar23);
              if (lVar14 != 0) {
                iVar27 = *(int *)(lVar14 + 0x18);
                pUVar6 = (__this->fields).effectimage;
                if (iVar27 == 1) {
                  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180496b93;
                  lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                     (pUVar6,
                                      Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  pUVar6 = (__this->fields).effectimage;
                  if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
                     (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar6,
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         ), lVar16 == 0)) goto LAB_180496b93;
                  uVar13 = UnityEngine_RectTransform__get_sizeDelta(lVar16,0);
                  local_res20 = (double)CONCAT44(DAT_1823666f8,uVar13);
                  if (lVar15 == 0) goto LAB_180496b93;
                  if (DAT_1826cefc0 == (code *)0x0) {
                    pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar24 == (code *)0x0) {
                      uVar23 = FUN_180116240(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cefc0 = pcVar24;
                  }
                  (*DAT_1826cefc0)(lVar15,&local_res20);
                }
                else {
                  if (iVar27 == 2) {
                    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180496b93;
                    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar6,
                                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
                    pUVar6 = (__this->fields).effectimage;
                    if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
                       (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                           (pUVar6,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           ), lVar16 == 0)) goto LAB_180496b93;
                    uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar16,0);
                    uVar13 = DAT_182366740;
                  }
                  else if (iVar27 == 3) {
                    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180496b93;
                    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar6,
                                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
                    pUVar6 = (__this->fields).effectimage;
                    if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
                       (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                           (pUVar6,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           ), lVar16 == 0)) goto LAB_180496b93;
                    uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar16,0);
                    uVar13 = DAT_18236675c;
                  }
                  else {
                    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180496b93;
                    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                       (pUVar6,
                                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
                    pUVar6 = (__this->fields).effectimage;
                    if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
                       (lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                           (pUVar6,
                                            Method_UnityEngine_Component_GetComponent<RectTransform>__
                                           ), lVar16 == 0)) goto LAB_180496b93;
                    uVar12 = UnityEngine_RectTransform__get_sizeDelta(lVar16,0);
                    uVar13 = DAT_182366768;
                  }
                  local_res20 = (double)CONCAT44(uVar13,uVar12);
                  if (lVar15 == 0) goto LAB_180496b93;
                  UnityEngine_RectTransform__set_sizeDelta(lVar15,local_res20,0);
                }
                uVar29 = 0;
                lVar15 = 0x20;
                while( true ) {
                  if (*(int *)(lVar14 + 0x18) <= (int)uVar29) {
                    return;
                  }
                  pIVar21 = (Il2CppObject *)
                            FUN_18011e230(SmallGameStartPanel_<>c__DisplayClass60_0_TypeInfo);
                  if (*(uint *)(lVar14 + 0x18) <= uVar29) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  lVar16 = *(longlong *)(lVar15 + *(longlong *)(lVar14 + 0x10));
                  pUVar7 = (__this->fields).conditionprefab;
                  pUVar6 = (__this->fields).conditionParent;
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pIVar25 = (Il2CppClass *)
                            UnityEngine_Object__Instantiate<object>
                                      (pUVar7,pUVar6,
                                       Method_UnityEngine_Object_Instantiate<GameObject>__);
                  if ((pIVar21 == (Il2CppObject *)0x0) ||
                     (pIVar21[1].klass = pIVar25, pIVar25 == (Il2CppClass *)0x0)) break;
                  UnityEngine_GameObject__SetActive(pIVar25,1,0);
                  if ((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                     ((((lVar19 = UnityEngine_GameObject__get_transform(pIVar21[1].klass,0),
                        lVar19 == 0 ||
                        (lVar19 = UnityEngine_Transform__Find(lVar19,STR_Text_2712788,0),
                        lVar19 == 0)) ||
                       (plVar22 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar19,
                                             Method_UnityEngine_Component_GetComponent<Text>__),
                       lVar16 == 0)) || (plVar22 == (longlong *)0x0)))) break;
                  (**(code **)(*plVar22 + 0x5e0))
                            (plVar22,*(undefined8 *)(lVar16 + 0x20),
                             *(undefined8 *)(*plVar22 + 0x5e8));
                  pIVar25 = pIVar21[1].klass;
                  if (*(char *)(lVar16 + 0x10) == '\0') {
                    if (((pIVar25 == (Il2CppClass *)0x0) ||
                        (lVar19 = UnityEngine_GameObject__get_transform(pIVar25,0), lVar19 == 0)) ||
                       ((lVar19 = UnityEngine_Transform__Find(lVar19,STR_1_27046d0,0), lVar19 == 0
                        || (lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                               (lVar19,0), lVar19 == 0)))) break;
                    UnityEngine_GameObject__SetActive(lVar19,0,0);
                    if (((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                        (lVar19 = UnityEngine_GameObject__get_transform(pIVar21[1].klass,0),
                        lVar19 == 0)) ||
                       ((lVar19 = UnityEngine_Transform__Find(lVar19,STR_2_2705a28,0), lVar19 == 0
                        || (lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                               (lVar19,0), lVar19 == 0)))) break;
                    uVar23 = 1;
                  }
                  else {
                    if ((((pIVar25 == (Il2CppClass *)0x0) ||
                         (lVar19 = UnityEngine_GameObject__get_transform(pIVar25,0), lVar19 == 0))
                        || (lVar19 = UnityEngine_Transform__Find(lVar19,STR_1_27046d0,0),
                           lVar19 == 0)) ||
                       (lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                           (lVar19,0), lVar19 == 0)) break;
                    UnityEngine_GameObject__SetActive(lVar19,1,0);
                    if (((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                        (lVar19 = UnityEngine_GameObject__get_transform(pIVar21[1].klass,0),
                        lVar19 == 0)) ||
                       ((lVar19 = UnityEngine_Transform__Find(lVar19,STR_2_2705a28,0), lVar19 == 0
                        || (lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                               (lVar19,0), lVar19 == 0)))) break;
                    uVar23 = 0;
                  }
                  UnityEngine_GameObject__SetActive(lVar19,uVar23,0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar1 == (FrameWork_GameManager_o *)0x0) break;
                  __this_00 = (pFVar1->fields).m_ResTools;
                  pSVar20 = *(System_String_o **)(lVar16 + 0x18);
                  action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                  piVar10 = Method_SmallGameStartPanel_<>c__DisplayClass60_0_<isCondition>b__0__;
                  (action->fields).super.super.method_ptr =
                       *Method_SmallGameStartPanel_<>c__DisplayClass60_0_<isCondition>b__0__;
                  (action->fields).super.super.method = (intptr_t)piVar10;
                  (action->fields).super.super.m_target = pIVar21;
                  if (__this_00 == (ResTools_o *)0x0) break;
                  ResTools__LoadSprite(__this_00,pSVar20,action,(MethodInfo *)0x0);
                  lVar16 = *(longlong *)(lVar16 + 0x18);
                  if (lVar16 == STR_rjgz_gztb_2706480) {
LAB_180496a20:
                    if (((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                        (lVar16 = UnityEngine_GameObject__get_transform(pIVar21[1].klass,0),
                        lVar16 == 0)) ||
                       (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Image_2704190,0),
                       lVar16 == 0)) break;
                    lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                       (lVar16,0);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    puVar26 = (undefined8 *)UnityEngine_Vector3__get_one(&local_68,0);
                    if (lVar16 == 0) break;
                    local_78 = *puVar26;
                    local_70 = *(undefined4 *)(puVar26 + 1);
                    if (DAT_1826cae70 == (code *)0x0) {
                      pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar24 == (code *)0x0) {
                        uVar23 = FUN_180116240(
                                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cae70 = pcVar24;
                    }
                    (*DAT_1826cae70)(lVar16,&local_78);
                    if (((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                        (lVar16 = UnityEngine_GameObject__get_transform(pIVar21[1].klass,0),
                        lVar16 == 0)) ||
                       (lVar16 = UnityEngine_Transform__Find(lVar16,STR_Image_2704190,0),
                       lVar16 == 0)) break;
                    lVar16 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar16,
                                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
                    local_res20 = 1649267713920.0;
                    if (lVar16 == 0) break;
                    UnityEngine_RectTransform__set_sizeDelta(lVar16,0x4278000042780000,0);
                  }
                  else if (((lVar16 != 0) && (STR_rjgz_gztb_2706480 != 0)) &&
                          (iVar27 = *(int *)(lVar16 + 0x10),
                          iVar27 == *(int *)(STR_rjgz_gztb_2706480 + 0x10))) {
                    plVar22 = (longlong *)(lVar16 + 0x14);
                    plVar28 = (longlong *)(STR_rjgz_gztb_2706480 + 0x14);
                    for (; 0xb < iVar27; iVar27 = iVar27 + -0xc) {
                      if (((*plVar22 != *plVar28) || (plVar22[1] != plVar28[1])) ||
                         (plVar22[2] != plVar28[2])) {
                        bVar9 = false;
                        goto LAB_180496a18;
                      }
                      plVar22 = plVar22 + 3;
                      plVar28 = plVar28 + 3;
                    }
                    if (0 < iVar27) {
                      lVar16 = (longlong)plVar28 - (longlong)plVar22;
                      do {
                        if ((int)*plVar22 != *(int *)((longlong)plVar22 + lVar16)) break;
                        plVar22 = (longlong *)((longlong)plVar22 + 4);
                        iVar27 = iVar27 + -2;
                      } while (0 < iVar27);
                    }
                    bVar9 = iVar27 < 1;
LAB_180496a18:
                    if (bVar9) goto LAB_180496a20;
                  }
                  pSVar8 = (__this->fields).childConditiongo;
                  if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar8,pIVar21[1].klass,
                             Method_System_Collections_Generic_List<GameObject>_Add__);
                  uVar29 = uVar29 + 1;
                  lVar15 = lVar15 + 8;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180496b93:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$.ctor @ 180496fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel___ctor(SmallGameStartPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c348b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44674 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c348b = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childobjs = pSVar1;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childConditiongo = pSVar1;
  (__this->fields)._factor = 1.0;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SmallGameStartPanel$$<ClickMachineFunction>b__55_0 @ 1804970a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickMachineFunction>b__55_0
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  WorkStartConfig_o *pWVar7;
  FrameWork_MessageManager_o *pFVar8;
  FrameWork_CoroutineManager_o *__this_00;
  FrameWork_TaskManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  NightEventSystem_o *__this_03;
  intptr_t *piVar9;
  code *pcVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Action_o *pCallback;
  System_String_o *taskid;
  UnityEngine_Events_UnityAction_o *action;
  int32_t local_res8 [2];
  
  if (DAT_1826c34ad == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4464c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ad = '\x01';
  }
  pUVar2 = (__this->fields).noticeObj;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).OtherObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      (__this->fields).isLoading = true;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
          && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0))
         && (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
        (pPVar6->fields).isToWork = true;
        pWVar7 = (__this->fields).config;
        if (pWVar7 != (WorkStartConfig_o *)0x0) {
          if (0 < (pWVar7->fields).needDeposit) {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_1804975be;
            pFVar8 = (pFVar3->fields).m_MessageManager;
            pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res8[0] = 0;
            pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
            if (pSVar11 == (System_Object_array *)0x0) goto LAB_1804975be;
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pSVar11->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar11->m_Items[0] = pIVar12;
            pWVar7 = (__this->fields).config;
            if (pWVar7 == (WorkStartConfig_o *)0x0) goto LAB_1804975be;
            iVar1 = (pWVar7->fields).needDeposit;
            uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            pIVar12 = (Il2CppObject *)System_Number__FormatInt32(-iVar1,0,uVar14);
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((uint)pSVar11->max_length < 2) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar11->m_Items[1] = pIVar12;
            if (pFVar8 == (FrameWork_MessageManager_o *)0x0) goto LAB_1804975be;
            FrameWork_MessageManager__DelayDispatchMessage(pFVar8,0xbb9,pSVar11,(MethodInfo *)0x0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((__this->fields).needdeliveryAnim == false) {
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              pFVar8 = (pFVar3->fields).m_MessageManager;
              pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res8[0] = 0x19;
              pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pSVar11 != (System_Object_array *)0x0) {
                if ((pIVar12 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)pSVar11->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar11->m_Items[0] = pIVar12;
                local_res8[0] = 0x3f800000;
                pIVar12 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
                if ((pIVar12 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((uint)pSVar11->max_length < 2) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar11->m_Items[1] = pIVar12;
                if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar8,0x1389,pSVar11,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar3->fields).m_CoroutineManager;
                    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                    piVar9 = Method_SmallGameStartPanel_<ClickMachineFunction>b__55_2__;
                    (pCallback->fields).super.super.method_ptr =
                         *Method_SmallGameStartPanel_<ClickMachineFunction>b__55_2__;
                    (pCallback->fields).super.super.method = (intptr_t)piVar9;
                    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                      FrameWork_CoroutineManager__CallDelay
                                (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
          else if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar3->fields).m_TaskManager;
            local_res8[0] = (__this->fields).workdid;
            uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
            taskid = (System_String_o *)System_String__Concat(STR______26f50d8,uVar14);
            if (__this_01 != (FrameWork_TaskManager_o *)0x0) {
              FrameWork_TaskManager__AddTaskToList(__this_01,taskid,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                 (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
                (pPVar6->fields).isintermediary = true;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  __this_02 = (pFVar3->fields).m_UIManager;
                  pSVar11 = (System_Object_array *)
                            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                      (Method_System_Array_Empty<object>__);
                  if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(__this_02,0x18,false,pSVar11,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar4 = (pFVar3->fields).m_PlayerManager,
                       pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                      __this_03 = (pFVar4->fields).nightSystem;
                      action = (UnityEngine_Events_UnityAction_o *)
                               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      piVar9 = Method_SmallGameStartPanel_<ClickMachineFunction>b__55_1__;
                      (action->fields).super.super.method_ptr =
                           *Method_SmallGameStartPanel_<ClickMachineFunction>b__55_1__;
                      (action->fields).super.super.method = (intptr_t)piVar9;
                      (action->fields).super.super.m_target = (Il2CppObject *)__this;
                      if (__this_03 != (NightEventSystem_o *)0x0) {
                        NightEventSystem__ProcessAddAnimPrefab
                                  (__this_03,0xfa5,action,false,false,(MethodInfo *)0x0);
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
LAB_1804975be:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$<ClickMachineFunction>b__55_1 @ 180497670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickMachineFunction>b__55_1
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c345f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44650 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c345f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__set_EnvirSwitch(__this_00,false,(MethodInfo *)0x0);
  SmallGameStartPanel_____________(__this,(MethodInfo *)0x0);
  return;
}


// ==== SmallGameStartPanel$$<ClickMachineFunction>b__55_2 @ 180497720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickMachineFunction>b__55_2
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined4 local_res18 [4];
  
  if (DAT_1826c34c7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44658 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4465c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 1;
    pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[0] = pIVar3;
      pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar2 = Method_SmallGameStartPanel_<ClickMachineFunction>b__55_3__;
      pIVar3[1].klass = (Il2CppClass *)*Method_SmallGameStartPanel_<ClickMachineFunction>b__55_3__;
      pIVar3[2].monitor = puVar2;
      pIVar3[2].klass = (Il2CppClass *)__this;
      lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$<ClickMachineFunction>b__55_3 @ 1804978e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickMachineFunction>b__55_3
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  SmallGameStartPanel_____________(__this,(MethodInfo *)0x0);
  return;
}


// ==== SmallGameStartPanel$$<ClickAutoFunction>b__56_0 @ 1804978f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickAutoFunction>b__56_0
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  WorkStartConfig_o *pWVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  FrameWork_CoroutineManager_o *__this_00;
  FrameWork_TaskManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  NightEventSystem_o *__this_03;
  intptr_t *piVar9;
  code *pcVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Action_o *pCallback;
  System_String_o *taskid;
  UnityEngine_Events_UnityAction_o *action;
  uint local_res8 [2];
  
  if (DAT_1826c34a9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44634 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a9 = '\x01';
  }
  pUVar2 = (__this->fields).noticeObj;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).OtherObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      (__this->fields).isLoading = true;
      pWVar3 = (__this->fields).config;
      if (pWVar3 != (WorkStartConfig_o *)0x0) {
        if (0 < (pWVar3->fields).needDeposit) {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_180497ea9;
          pFVar5 = (pFVar4->fields).m_MessageManager;
          pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res8[0] = 0;
          pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
          if (pSVar11 == (System_Object_array *)0x0) goto LAB_180497ea9;
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((int)pSVar11->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar11->m_Items[0] = pIVar12;
          pWVar3 = (__this->fields).config;
          if (pWVar3 == (WorkStartConfig_o *)0x0) goto LAB_180497ea9;
          iVar1 = (pWVar3->fields).needDeposit;
          uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar12 = (Il2CppObject *)System_Number__FormatInt32(-iVar1,0,uVar14);
          if ((pIVar12 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          if ((uint)pSVar11->max_length < 2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pSVar11->m_Items[1] = pIVar12;
          if (pFVar5 == (FrameWork_MessageManager_o *)0x0) goto LAB_180497ea9;
          FrameWork_MessageManager__DelayDispatchMessage(pFVar5,0xbb9,pSVar11,(MethodInfo *)0x0);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                  pPVar7 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)) {
          (pPVar8->fields).isToWork = true;
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((__this->fields).needdeliveryAnim == false) {
            if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
              pFVar5 = (pFVar4->fields).m_MessageManager;
              pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res8[0] = 0x19;
              pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pSVar11 != (System_Object_array *)0x0) {
                if ((pIVar12 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)pSVar11->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar11->m_Items[0] = pIVar12;
                local_res8[0] = 0x3f800000;
                pIVar12 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
                if ((pIVar12 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((uint)pSVar11->max_length < 2) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar11->m_Items[1] = pIVar12;
                if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (pFVar5,0x1389,pSVar11,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                    __this_00 = (pFVar4->fields).m_CoroutineManager;
                    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                    piVar9 = Method_SmallGameStartPanel_<ClickAutoFunction>b__56_2__;
                    (pCallback->fields).super.super.method_ptr =
                         *Method_SmallGameStartPanel_<ClickAutoFunction>b__56_2__;
                    (pCallback->fields).super.super.method = (intptr_t)piVar9;
                    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                      FrameWork_CoroutineManager__CallDelay
                                (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
          else if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar4->fields).m_TaskManager;
            local_res8[0] = (__this->fields).workdid;
            uVar14 = FUN_18011de60(int_TypeInfo,local_res8);
            taskid = (System_String_o *)System_String__Concat(STR______26f50d8,uVar14);
            if (__this_01 != (FrameWork_TaskManager_o *)0x0) {
              FrameWork_TaskManager__AddTaskToList(__this_01,taskid,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar6 = (pFVar4->fields).m_PlayerManager,
                  pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                 ((pPVar7 = (pFVar6->fields).GetPlayerDataSystem,
                  pPVar7 != (PlayerDataSystem_o *)0x0 &&
                  (pPVar8 = (pPVar7->fields).model, pPVar8 != (PlayerDataModel_o *)0x0)))) {
                (pPVar8->fields).isintermediary = true;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  pFVar5 = (pFVar4->fields).m_MessageManager;
                  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  local_res8[0] = local_res8[0] & 0xffffff00;
                  pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                  if (pSVar11 != (System_Object_array *)0x0) {
                    if ((pIVar12 != (Il2CppObject *)0x0) &&
                       (lVar13 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                       lVar13 == 0)) {
                      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    if ((int)pSVar11->max_length == 0) {
                      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar14,0);
                    }
                    pSVar11->m_Items[0] = pIVar12;
                    if (pFVar5 != (FrameWork_MessageManager_o *)0x0) {
                      FrameWork_MessageManager__DelayDispatchMessage
                                (pFVar5,0x138a,pSVar11,(MethodInfo *)0x0);
                      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                        __this_02 = (pFVar4->fields).m_UIManager;
                        pSVar11 = (System_Object_array *)
                                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                            (Method_System_Array_Empty<object>__);
                        if (__this_02 != (FrameWork_UIManager_o *)0x0) {
                          FrameWork_UIManager__ShowPanel
                                    (__this_02,0x18,false,pSVar11,(MethodInfo *)0x0);
                          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar6 = (pFVar4->fields).m_PlayerManager,
                             pFVar6 != (FrameWork_PlayerManager_o *)0x0)) {
                            __this_03 = (pFVar6->fields).nightSystem;
                            action = (UnityEngine_Events_UnityAction_o *)
                                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            piVar9 = Method_SmallGameStartPanel_<ClickAutoFunction>b__56_1__;
                            (action->fields).super.super.method_ptr =
                                 *Method_SmallGameStartPanel_<ClickAutoFunction>b__56_1__;
                            (action->fields).super.super.method = (intptr_t)piVar9;
                            (action->fields).super.super.m_target = (Il2CppObject *)__this;
                            if (__this_03 != (NightEventSystem_o *)0x0) {
                              NightEventSystem__ProcessAddAnimPrefab
                                        (__this_03,0xfa5,action,false,false,(MethodInfo *)0x0);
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
LAB_180497ea9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel$$<ClickAutoFunction>b__56_1 @ 180497f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickAutoFunction>b__56_1
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  SmallGameStartPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a0 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4463c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a0 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18049802b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18049802b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca05d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallGameStartPanel_<<ClickAutoFunction>b__56_1>d>__
               );
  return;
}


// ==== SmallGameStartPanel$$<ClickAutoFunction>b__56_2 @ 180498090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ClickAutoFunction>b__56_2
               (SmallGameStartPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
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
  SmallGameStartPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a8 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44644 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a8 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18049814b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18049814b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181ca06c0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallGameStartPanel_<<ClickAutoFunction>b__56_2>d>__
               );
  return;
}


// ==== SmallGameStartPanel$$<ShowWorkImage>b__58_0 @ 1804981b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel__<ShowWorkImage>b__58_0
               (SmallGameStartPanel_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3484 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44660 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44664 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3484 = '\x01';
  }
  pUVar1 = (__this->fields).workImage;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).workImage;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
  }
  return;
}


// ==== SmallGameStartPanel.<>c$$.cctor @ 1804990a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c___cctor(MethodInfo *method)

{
  SmallGameStartPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5322c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c4 = '\x01';
  }
  pSVar1 = (SmallGameStartPanel___c_o *)FUN_18011e230(SmallGameStartPanel_<>c_TypeInfo);
  SmallGameStartPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SmallGameStartPanel.<>c$$<OnWillShowPanel>b__45_0 @ 180499120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<OnWillShowPanel>b__45_0
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c34ba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ba = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x7c,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c$$<ShowPanel>b__54_1 @ 1804991e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<ShowPanel>b__54_1
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c34c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51268 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5126c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c6 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0x41,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c$$<ShowPanel>b__54_2 @ 1804992b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<ShowPanel>b__54_2
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c3491 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51270 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51274 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3491 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__ExitPanel(__this_01,0x41,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c$$<ClickAutoFunction>b__56_3 @ 180499380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<ClickAutoFunction>b__56_3
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c34a6 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a7c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a6 = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18049942b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18049942b:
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
  FUN_181ca07b0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallGameStartPanel_<>c_<<ClickAutoFunction>b__56_3>d>__
               );
  return;
}


// ==== SmallGameStartPanel.<>c$$<OpenMachine>b__59_3 @ 180499490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<OpenMachine>b__59_3
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c348d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c348d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xfa6,pParam,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c$$<OpenMachine>b__59_0 @ 180499540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<OpenMachine>b__59_0
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3485 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3485 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x41,(MethodInfo *)0x0);
  return;
}


// ==== SmallGameStartPanel.<>c$$<OpenMachine>b__59_1 @ 1804995e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__<OpenMachine>b__59_1
               (SmallGameStartPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c347f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50f2c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c347f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x41,(MethodInfo *)0x0);
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass47_0$$<AddAttributeSlider>b__0 @ 180499710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass47_0__<AddAttributeSlider>b__0
               (SmallGameStartPanel___c__DisplayClass47_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3495 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x526fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3495 = '\x01';
  }
  pUVar1 = (__this->fields).go1;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go1;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c__DisplayClass48_0$$<AddAttribute>b__0 @ 180499860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass48_0__<AddAttribute>b__0
               (SmallGameStartPanel___c__DisplayClass48_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3476 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5274c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3476 = '\x01';
  }
  pUVar1 = (__this->fields).go1;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go1;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0$$<ShowPanel>b__0 @ 1804999b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0__<ShowPanel>b__0
               (SmallGameStartPanel___c__DisplayClass54_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  SmallGameStartPanel_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c346b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c346b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).GetPlayerDataSystem;
    pSVar3 = (__this->fields).__4__this;
    if ((pSVar3 != (SmallGameStartPanel_o *)0x0) && (__this_00 != (PlayerDataSystem_o *)0x0)) {
      PlayerDataSystem__AddSmallGameExp
                (__this_00,(pSVar3->fields).workdid + -1,10,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0$$<ShowPanel>b__3 @ 180499a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0__<ShowPanel>b__3
               (SmallGameStartPanel___c__DisplayClass54_0_o *__this,MethodInfo *method)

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
  SmallGameStartPanel___c__DisplayClass54_0_o *local_10;
  
  if (DAT_1826c3479 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5289c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3479 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180499b33;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180499b33:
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
  FUN_181ca08a0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallGameStartPanel_<>c__DisplayClass54_0_<<ShowPanel>b__3>d>__
               );
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0$$<ShowPanel>b__5 @ 180499b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0__<ShowPanel>b__5
               (SmallGameStartPanel___c__DisplayClass54_0_o *__this,MethodInfo *method)

{
  SmallGameStartPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (SmallGameStartPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SmallGameStartPanel__ClickAutoFunction(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0$$<ShowPanel>b__4 @ 180499bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0__<ShowPanel>b__4
               (SmallGameStartPanel___c__DisplayClass54_0_o *__this,MethodInfo *method)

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
  SmallGameStartPanel___c__DisplayClass54_0_o *local_10;
  
  if (DAT_1826c348c == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x528a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x528a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c348c = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180499c63;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180499c63:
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
  FUN_181ca0990(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallGameStartPanel_<>c__DisplayClass54_0_<<ShowPanel>b__4>d>__
               );
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass54_0$$<ShowPanel>b__7 @ 180499cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass54_0__<ShowPanel>b__7
               (SmallGameStartPanel___c__DisplayClass54_0_o *__this,MethodInfo *method)

{
  SmallGameStartPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (SmallGameStartPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SmallGameStartPanel__ClickMachineFunction(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== SmallGameStartPanel.<>c__DisplayClass60_0$$<isCondition>b__0 @ 18049a940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGameStartPanel_<>c__DisplayClass60_0__<isCondition>b__0
               (SmallGameStartPanel___c__DisplayClass60_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c347c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c347c = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Image_2704190,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


