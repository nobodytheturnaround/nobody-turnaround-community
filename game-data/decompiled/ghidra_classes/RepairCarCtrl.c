// ==== RepairCarCtrl$$AnimatorEnd @ 180562db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__AnimatorEnd(RepairCarCtrl_o *__this,MethodInfo *method)

{
  RepairGameManager_o *__this_00;
  RepairCamera_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3904 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e930 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e934 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3904 = '\x01';
  }
  __this_00 = RepairGameManager_TypeInfo->static_fields->SP;
  if (__this_00 != (RepairGameManager_o *)0x0) {
    RepairGameManager__OnContinue(__this_00,(MethodInfo *)0x0);
    (__this_00->fields).IsMouse = true;
    (__this_00->fields).IsRepair = false;
    (__this_00->fields).IsJugde = true;
    (__this_00->fields).isCreate = false;
    pRVar1 = (__this_00->fields).cameraCtrl;
    if (pRVar1 != (RepairCamera_o *)0x0) {
      (pRVar1->fields).IsUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$Init @ 180562e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__Init(RepairCarCtrl_o *__this,System_Collections_Generic_List_int__o *_state,
                        MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  System_Collections_Generic_List_RepairClickCom__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Animator_o *pUVar7;
  RepairClickCom_o *__this_00;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38fa = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_RepairClickCom__o *)
           FUN_18011e230(System_Collections_Generic_List<RepairClickCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<RepairClickCom>__ctor__);
  (__this->fields).repairs = pSVar3;
  pSVar4 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar4);
  (__this->fields).states = pSVar4;
  (__this->fields).IsShowFrontCover = false;
  pUVar1 = (__this->fields).FrontCover;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
    if (lVar6 != 0) {
      pUVar7 = (UnityEngine_Animator_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      (__this->fields).frontCoverAnima = pUVar7;
      (__this->fields).states = _state;
      if (DAT_1826c388a == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e958 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e95c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c388a = '\x01';
      }
      pUVar1 = (__this->fields).FrontCover;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar1);
        if (lVar6 != 0) {
          __this_00 = (RepairClickCom_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar6);
          if (__this_00 != (RepairClickCom_o *)0x0) {
            RepairClickCom__Init(__this_00,(MethodInfo *)0x0);
            (__this_00->fields).isClick = false;
            pSVar3 = (__this->fields).repairs;
            if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar3,__this_00,
                         Method_System_Collections_Generic_List<RepairClickCom>_Add__);
              if (DAT_1826c38e1 == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e950 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e954 + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c38e1 = '\x01';
              }
              pUVar1 = (__this->fields).fluidTrans;
              if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(pUVar1);
                if (lVar6 != 0) {
                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar6,
                                     Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__);
                  pSVar4 = (__this->fields).states;
                  if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
                    cVar2 = FUN_180002540(pSVar4,0);
                    if (lVar6 != 0) {
                      *(bool *)(lVar6 + 0x20) = cVar2 != '\0';
                      pSVar3 = (__this->fields).repairs;
                      if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
                        System_Collections_Generic_List<lossItemInfo>__Add
                                  (pSVar3,lVar6,
                                   Method_System_Collections_Generic_List<RepairClickCom>_Add__);
                        if (DAT_1826c391c == '\0') {
                          local_28 = 0;
                          local_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e948 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e94c +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c391c = '\x01';
                        }
                        pUVar1 = (__this->fields).engineTrans;
                        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar5 == (code *)0x0) {
                              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826cda70 = pcVar5;
                          }
                          lVar6 = (*DAT_1826cda70)(pUVar1);
                          if (lVar6 != 0) {
                            lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                              (lVar6,
                                               Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__
                                              );
                            pSVar4 = (__this->fields).states;
                            if (pSVar4 != (System_Collections_Generic_List_int__o *)0x0) {
                              cVar2 = FUN_180002540(pSVar4,1);
                              if (lVar6 != 0) {
                                *(bool *)(lVar6 + 0x20) = cVar2 != '\0';
                                pSVar3 = (__this->fields).repairs;
                                if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)
                                              0x0) {
                                  System_Collections_Generic_List<lossItemInfo>__Add
                                            (pSVar3,lVar6,
                                             Method_System_Collections_Generic_List<RepairClickCom>_Add__
                                            );
                                  RepairCarCtrl__InitBattery(__this,(MethodInfo *)0x0);
                                  RepairCarCtrl__InitWheel(__this,(MethodInfo *)0x0);
                                  RepairCarCtrl__InitGlass(__this,(MethodInfo *)0x0);
                                  RepairCarCtrl__RepairsSort(__this,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$InitFrontCover @ 1805632d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__InitFrontCover(RepairCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  System_Collections_Generic_List_RepairClickCom__o *pSVar2;
  code *pcVar3;
  longlong lVar4;
  RepairClickCom_o *__this_00;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c388a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e95c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c388a = '\x01';
  }
  pUVar1 = (__this->fields).FrontCover;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      __this_00 = (RepairClickCom_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar4);
      if (__this_00 != (RepairClickCom_o *)0x0) {
        RepairClickCom__Init(__this_00,(MethodInfo *)0x0);
        (__this_00->fields).isClick = false;
        pSVar2 = (__this->fields).repairs;
        if (pSVar2 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar2,__this_00,Method_System_Collections_Generic_List<RepairClickCom>_Add__);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$ClickFrontCover @ 1805633e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__ClickFrontCover(RepairCarCtrl_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (isShow) {
    if (DAT_1826c38d1 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e988 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e98c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c38d1 = '\x01';
    }
    if ((__this->fields).IsShowFrontCover == false) {
      (__this->fields).IsShowFrontCover = true;
      pUVar1 = (__this->fields).frontCoverAnima;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar1,STR_start_2703848,0,0,0);
        return;
      }
LAB_180563511:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    if (DAT_1826c38b2 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e938 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e93c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c38b2 = '\x01';
    }
    if ((__this->fields).IsShowFrontCover != false) {
      (__this->fields).IsShowFrontCover = false;
      pUVar1 = (__this->fields).frontCoverAnima;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_180563511;
      UnityEngine_Animator__Play(pUVar1,STR_end_2703578,0,0,0);
    }
  }
  return;
}


// ==== RepairCarCtrl$$ShowFrontCover @ 180563520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__ShowFrontCover(RepairCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e98c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d1 = '\x01';
  }
  if ((__this->fields).IsShowFrontCover == false) {
    (__this->fields).IsShowFrontCover = true;
    pUVar1 = (__this->fields).frontCoverAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__Play(pUVar1,STR_start_2703848,0,0,0);
  }
  return;
}


// ==== RepairCarCtrl$$HideFrontCover @ 1805635c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__HideFrontCover(RepairCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e938 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e93c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b2 = '\x01';
  }
  if ((__this->fields).IsShowFrontCover != false) {
    (__this->fields).IsShowFrontCover = false;
    pUVar1 = (__this->fields).frontCoverAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_Animator__Play(pUVar1,STR_end_2703578,0,0,0);
  }
  return;
}


// ==== RepairCarCtrl$$ShowRepairOutline @ 180563660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__ShowRepairOutline(RepairCarCtrl_o *__this,MethodInfo *method)

{
  RepairClickCom_o *__this_00;
  System_Collections_Generic_List_RepairClickCom__o *pSVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar2 = 0;
  if (DAT_1826c390e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e994 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c390e = '\x01';
  }
  pSVar1 = (__this->fields).repairs;
  if (pSVar1 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
    lVar3 = 0x20;
    do {
      if ((pSVar1->fields)._size <= (int)uVar2) {
        return;
      }
      if (pSVar1 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
      if ((uint)(pSVar1->fields)._size <= uVar2) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      __this_00 = *(RepairClickCom_o **)
                   ((longlong)((pSVar1->fields)._items)->m_Items + lVar3 + -0x20);
      if (__this_00 == (RepairClickCom_o *)0x0) break;
      if ((__this_00->fields).isShow == false) {
        RepairClickCom__HideOutline(__this_00,(MethodInfo *)0x0);
      }
      else {
        RepairClickCom__ShowOutline(__this_00,(MethodInfo *)0x0);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 8;
      pSVar1 = (__this->fields).repairs;
    } while (pSVar1 != (System_Collections_Generic_List_RepairClickCom__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$ResetRepair @ 180563750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__ResetRepair(RepairCarCtrl_o *__this,RepairClickCom_o *com,MethodInfo *method)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  System_Collections_Generic_List_RepairClickCom__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c38fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38fc = '\x01';
  }
  pSVar4 = (__this->fields).repairs;
  if (pSVar4 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
    lVar6 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_180563886:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar1 = *(undefined8 *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(uVar1,com,0);
      if (cVar3 != '\0') {
        pSVar4 = (__this->fields).repairs;
        if (pSVar4 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_180563886;
        lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
        if (lVar2 == 0) break;
        *(undefined1 *)(lVar2 + 0x21) = 0;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).repairs;
    } while (pSVar4 != (System_Collections_Generic_List_RepairClickCom__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$RepairsSort @ 1805638a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__RepairsSort(RepairCarCtrl_o *__this,MethodInfo *method)

{
  RepairClickCom_o *__this_00;
  RepairGameManager_o *pRVar1;
  UnityEngine_Camera_o *pUVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_RepairClickCom__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3929 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e97c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3929 = '\x01';
  }
  lVar4 = FUN_18011e230(System_Collections_Generic_List<ObiParticleRenderer>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar4,Method_System_Collections_Generic_List<ObiParticleRenderer>__ctor__);
  uVar9 = 0;
  pSVar8 = (__this->fields).repairs;
  if (pSVar8 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
    lVar10 = 0x20;
    do {
      if ((pSVar8->fields)._size <= (int)uVar9) {
        pRVar1 = RepairGameManager_TypeInfo->static_fields->SP;
        if ((lVar4 != 0) &&
           (uVar7 = System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                              (lVar4,
                               Method_System_Collections_Generic_List<ObiParticleRenderer>_ToArray__
                              ), pRVar1 != (RepairGameManager_o *)0x0)) {
          if (DAT_1826c38ad == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaa0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3eaa4 + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c38ad = '\x01';
          }
          pUVar2 = (pRVar1->fields).m_Camera;
          if ((pUVar2 != (UnityEngine_Camera_o *)0x0) &&
             (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar2,
                                 Method_UnityEngine_Component_GetComponent<ObiFluidRenderer>__),
             lVar4 != 0)) {
            *(undefined8 *)(lVar4 + 0x18) = uVar7;
            return;
          }
        }
        break;
      }
      if (pSVar8 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) {
LAB_180563c13:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar6 == 0) break;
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
      if (lVar6 == 0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cc9b8 = pcVar5;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar6);
      if (cVar3 != '\0') {
        pSVar8 = (__this->fields).repairs;
        if (pSVar8 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180563c13;
        lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if (((lVar6 == 0) || (*(longlong *)(lVar6 + 0x18) == 0)) ||
           (lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(),
           lVar6 == 0)) break;
        UnityEngine_GameObject__SetActive(lVar6,0,0);
      }
      pSVar8 = (__this->fields).repairs;
      if (pSVar8 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180563c13;
      __this_00 = *(RepairClickCom_o **)
                   ((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (__this_00 == (RepairClickCom_o *)0x0) break;
      RepairClickCom__Init(__this_00,(MethodInfo *)0x0);
      pSVar8 = (__this->fields).repairs;
      if (pSVar8 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180563c13;
      lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar6 == 0) break;
      uVar7 = *(undefined8 *)(lVar6 + 0x28);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Inequality(uVar7,0);
      if (cVar3 != '\0') {
        pSVar8 = (__this->fields).repairs;
        if (pSVar8 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180563c13;
        lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if (((lVar6 == 0) || (lVar6 = *(longlong *)(lVar6 + 0x28), lVar6 == 0)) ||
           ((lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar6,0), lVar6 == 0 ||
            (uVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar6,
                                Method_UnityEngine_GameObject_GetComponent<ObiParticleRenderer>__),
            lVar4 == 0)))) break;
        System_Collections_Generic_List<lossItemInfo>__Add(lVar4,uVar7);
      }
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pSVar8 = (__this->fields).repairs;
    } while (pSVar8 != (System_Collections_Generic_List_RepairClickCom__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$InitGlass @ 180563c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__InitGlass(RepairCarCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  System_Collections_Generic_List_RepairClickCom__o *pSVar3;
  il2cpp_array_size_t iVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  UnityEngine_Transform_array *pUVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c38c9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e964 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c9 = '\x01';
  }
  uVar6 = 0xffffffff;
  pSVar1 = (__this->fields).states;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    cVar5 = FUN_180002540(pSVar1,4);
    if (cVar5 != '\0') {
      pUVar12 = (__this->fields).glassTrans;
      if (pUVar12 == (UnityEngine_Transform_array *)0x0) goto LAB_180563f29;
      iVar4 = pUVar12->max_length;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cef00 = pcVar7;
      }
      uVar6 = (*DAT_1826cef00)(0,(int)iVar4);
    }
    pUVar12 = (__this->fields).glassTrans;
    if (pUVar12 != (UnityEngine_Transform_array *)0x0) {
      while( true ) {
        if ((int)pUVar12->max_length <= (int)uVar13) {
          return;
        }
        if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
        if ((uint)pUVar12->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pUVar2 = pUVar12->m_Items[(int)uVar13];
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar2);
        if (lVar8 == 0) break;
        lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar8,Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__);
        pUVar12 = (__this->fields).glassOldTrans;
        if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
        if ((uint)pUVar12->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pUVar2 = pUVar12->m_Items[(int)uVar13];
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar9 = (*DAT_1826cda70)(pUVar2);
        if ((lVar9 == 0) ||
           (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__),
           lVar8 == 0)) break;
        if (uVar13 == uVar6) {
          *(undefined1 *)(lVar8 + 0x20) = 1;
          if (lVar9 == 0) break;
          *(undefined1 *)(lVar9 + 0x20) = 1;
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar8,0)
          ;
          if (lVar10 == 0) break;
          UnityEngine_GameObject__SetActive(lVar10,0,0);
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0)
          ;
          if (lVar10 == 0) break;
          uVar11 = 1;
        }
        else {
          *(undefined1 *)(lVar8 + 0x20) = 0;
          if (lVar9 == 0) break;
          *(undefined1 *)(lVar9 + 0x20) = 0;
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar8,0)
          ;
          if (lVar10 == 0) break;
          UnityEngine_GameObject__SetActive(lVar10,1,0);
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0)
          ;
          if (lVar10 == 0) break;
          uVar11 = 0;
        }
        UnityEngine_GameObject__SetActive(lVar10,uVar11,0);
        pSVar3 = (__this->fields).repairs;
        if (pSVar3 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,lVar8,Method_System_Collections_Generic_List<RepairClickCom>_Add__);
        pSVar3 = (__this->fields).repairs;
        if (pSVar3 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,lVar9);
        uVar13 = uVar13 + 1;
        pUVar12 = (__this->fields).glassTrans;
        if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
      }
    }
  }
LAB_180563f29:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$InitWheel @ 180563f90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__InitWheel(RepairCarCtrl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  System_Collections_Generic_List_RepairClickCom__o *pSVar3;
  il2cpp_array_size_t iVar4;
  char cVar5;
  uint uVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  UnityEngine_Transform_array *pUVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar13 = 0;
  if (DAT_1826c3915 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e96c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3915 = '\x01';
  }
  uVar6 = 0xffffffff;
  pSVar1 = (__this->fields).states;
  if (pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
    cVar5 = FUN_180002540(pSVar1,3);
    if (cVar5 != '\0') {
      pUVar12 = (__this->fields).wheelTrans;
      if (pUVar12 == (UnityEngine_Transform_array *)0x0) goto LAB_180564269;
      iVar4 = pUVar12->max_length;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cef00 = pcVar7;
      }
      uVar6 = (*DAT_1826cef00)(0,(int)iVar4);
    }
    pUVar12 = (__this->fields).wheelTrans;
    if (pUVar12 != (UnityEngine_Transform_array *)0x0) {
      while( true ) {
        if ((int)pUVar12->max_length <= (int)uVar13) {
          return;
        }
        if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
        if ((uint)pUVar12->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pUVar2 = pUVar12->m_Items[(int)uVar13];
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar2);
        if (lVar8 == 0) break;
        lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar8,Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__);
        pUVar12 = (__this->fields).wheelOldTrans;
        if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
        if ((uint)pUVar12->max_length <= uVar13) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pUVar2 = pUVar12->m_Items[(int)uVar13];
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar9 = (*DAT_1826cda70)(pUVar2);
        if ((lVar9 == 0) ||
           (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar9,Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__),
           lVar8 == 0)) break;
        if (uVar13 == uVar6) {
          *(undefined1 *)(lVar8 + 0x20) = 1;
          if (lVar9 == 0) break;
          *(undefined1 *)(lVar9 + 0x20) = 1;
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar8,0)
          ;
          if (lVar10 == 0) break;
          UnityEngine_GameObject__SetActive(lVar10,0,0);
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0)
          ;
          if (lVar10 == 0) break;
          uVar11 = 1;
        }
        else {
          *(undefined1 *)(lVar8 + 0x20) = 0;
          if (lVar9 == 0) break;
          *(undefined1 *)(lVar9 + 0x20) = 0;
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar8,0)
          ;
          if (lVar10 == 0) break;
          UnityEngine_GameObject__SetActive(lVar10,1,0);
          lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar9,0)
          ;
          if (lVar10 == 0) break;
          uVar11 = 0;
        }
        UnityEngine_GameObject__SetActive(lVar10,uVar11,0);
        pSVar3 = (__this->fields).repairs;
        if (pSVar3 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,lVar8,Method_System_Collections_Generic_List<RepairClickCom>_Add__);
        pSVar3 = (__this->fields).repairs;
        if (pSVar3 == (System_Collections_Generic_List_RepairClickCom__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,lVar9);
        uVar13 = uVar13 + 1;
        pUVar12 = (__this->fields).wheelTrans;
        if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
      }
    }
  }
LAB_180564269:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$InitBattery @ 1805642d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__InitBattery(RepairCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  System_Collections_Generic_List_RepairClickCom__o *pSVar4;
  char cVar5;
  undefined1 uVar6;
  longlong lVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c388c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e940 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e944 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c388c = '\x01';
  }
  pUVar1 = (__this->fields).batteryTrans;
  if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if (pUVar1->m_Items[0] != (UnityEngine_Transform_o *)0x0) {
      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1->m_Items[0],
                         Method_UnityEngine_Component_GetComponent<RepairClickCom>__);
      pUVar1 = (__this->fields).batteryTrans;
      if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
        if ((uint)pUVar1->max_length < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (pUVar1->m_Items[1] != (UnityEngine_Transform_o *)0x0) {
          lVar8 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1->m_Items[1],
                             Method_UnityEngine_Component_GetComponent<RepairClickCom>__);
          pSVar2 = (__this->fields).states;
          if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
            cVar5 = FUN_180002540(pSVar2,2);
            pUVar1 = (__this->fields).batteryTrans;
            if (cVar5 == '\0') {
              if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180564674;
              if ((int)pUVar1->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pUVar3 = pUVar1->m_Items[0];
              if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180564674;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar10 = (*DAT_1826cda70)(pUVar3);
              if (lVar10 == 0) goto LAB_180564674;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar10,1);
              pUVar1 = (__this->fields).batteryTrans;
              if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180564674;
              if ((uint)pUVar1->max_length < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pUVar3 = pUVar1->m_Items[1];
              if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180564674;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar10 = (*DAT_1826cda70)(pUVar3);
              if (lVar10 == 0) goto LAB_180564674;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar10,0);
              if ((lVar7 == 0) || (*(undefined1 *)(lVar7 + 0x20) = 0, lVar8 == 0))
              goto LAB_180564674;
              uVar6 = 0;
            }
            else {
              if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180564674;
              if ((int)pUVar1->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pUVar3 = pUVar1->m_Items[0];
              if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180564674;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar10 = (*DAT_1826cda70)(pUVar3);
              if (lVar10 == 0) goto LAB_180564674;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar10,0);
              pUVar1 = (__this->fields).batteryTrans;
              if (pUVar1 == (UnityEngine_Transform_array *)0x0) goto LAB_180564674;
              if ((uint)pUVar1->max_length < 2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pUVar3 = pUVar1->m_Items[1];
              if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180564674;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar10 = (*DAT_1826cda70)(pUVar3);
              if (lVar10 == 0) goto LAB_180564674;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(lVar10,1);
              if ((lVar7 == 0) || (*(undefined1 *)(lVar7 + 0x20) = 1, lVar8 == 0))
              goto LAB_180564674;
              uVar6 = 1;
            }
            *(undefined1 *)(lVar8 + 0x20) = uVar6;
            pSVar4 = (__this->fields).repairs;
            if (pSVar4 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar4,lVar7,Method_System_Collections_Generic_List<RepairClickCom>_Add__);
              pSVar4 = (__this->fields).repairs;
              if (pSVar4 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar4,lVar8,Method_System_Collections_Generic_List<RepairClickCom>_Add__
                          );
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180564674:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$InitFluid @ 180564780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__InitFluid(RepairCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_RepairClickCom__o *pSVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e954 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e1 = '\x01';
  }
  pUVar1 = (__this->fields).fluidTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
    if (lVar6 != 0) {
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar6,Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__);
      pSVar2 = (__this->fields).states;
      if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
        cVar4 = FUN_180002540(pSVar2,0);
        if (lVar6 != 0) {
          *(bool *)(lVar6 + 0x20) = cVar4 != '\0';
          pSVar3 = (__this->fields).repairs;
          if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar3,lVar6,Method_System_Collections_Generic_List<RepairClickCom>_Add__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RepairCarCtrl$$InitEngine @ 180564890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RepairCarCtrl__InitEngine(RepairCarCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_RepairClickCom__o *pSVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c391c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3e94c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c391c = '\x01';
  }
  pUVar1 = (__this->fields).engineTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
    if (lVar6 != 0) {
      lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar6,Method_UnityEngine_GameObject_GetComponent<RepairClickCom>__);
      pSVar2 = (__this->fields).states;
      if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
        cVar4 = FUN_180002540(pSVar2,1);
        if (lVar6 != 0) {
          *(bool *)(lVar6 + 0x20) = cVar4 != '\0';
          pSVar3 = (__this->fields).repairs;
          if (pSVar3 != (System_Collections_Generic_List_RepairClickCom__o *)0x0) {
            System_Collections_Generic_List<lossItemInfo>__Add
                      (pSVar3,lVar6,Method_System_Collections_Generic_List<RepairClickCom>_Add__);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


