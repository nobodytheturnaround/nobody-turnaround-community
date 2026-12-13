// ==== TransitionShotPanel$$OnInit @ 180361660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel__OnInit(TransitionShotPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  return;
}


// ==== TransitionShotPanel$$HidePanel @ 1804162a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel__HidePanel(TransitionShotPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== TransitionShotPanel$$OnWillShowPanel @ 1804250d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel__OnWillShowPanel(TransitionShotPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).BlackObj;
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
                    /* WARNING: Could not recover jumptable at 0x00018042510d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== TransitionShotPanel$$ShowPanel @ 180425130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel__ShowPanel
               (TransitionShotPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *pFVar4;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  longlong *plVar8;
  System_Action_o *pSVar9;
  undefined8 uVar10;
  Il2CppClass *pIVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c306f == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d244 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c306f = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(TransitionShotPanel_<>c__DisplayClass4_0_TypeInfo);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if ((pIVar6 != (Il2CppObject *)0x0) &&
     (pIVar6[1].klass = (Il2CppClass *)0x0, objs != (System_Object_array *)0x0)) {
    if ((int)objs->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pIVar1 = (Il2CppClass *)objs->m_Items[0];
    pIVar11 = (Il2CppClass *)0x0;
    if ((pIVar1 != (Il2CppClass *)0x0) &&
       ((pIVar1->_1).image == UnityEngine_Events_UnityAction_TypeInfo)) {
      pIVar11 = pIVar1;
    }
    pIVar6[1].klass = pIVar11;
    pUVar2 = (__this->fields).BlackObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      pUVar2 = (__this->fields).BlackObj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        pUVar2 = (__this->fields).BlackObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          plVar8 = (longlong *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
          if (plVar8 != (longlong *)0x0) {
            local_28 = 0;
            uStack_20 = 0;
            (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              pFVar4 = (pFVar3->fields).m_CoroutineManager;
              pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar5 = Method_TransitionShotPanel_<>c__DisplayClass4_0_<ShowPanel>b__0__;
              (pSVar9->fields).super.super.method_ptr =
                   *Method_TransitionShotPanel_<>c__DisplayClass4_0_<ShowPanel>b__0__;
              (pSVar9->fields).super.super.method = (intptr_t)piVar5;
              (pSVar9->fields).super.super.m_target = pIVar6;
              if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
                FrameWork_CoroutineManager__CallDelay(pFVar4,DAT_182365e44,pSVar9,(MethodInfo *)0x0)
                ;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                  pFVar4 = (pFVar3->fields).m_CoroutineManager;
                  if ((((TransitionShotPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((TransitionShotPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pSVar9 = TransitionShotPanel_<>c_TypeInfo->static_fields->__9__4_1;
                  if (pSVar9 == (System_Action_o *)0x0) {
                    if ((((TransitionShotPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((TransitionShotPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pIVar6 = (Il2CppObject *)TransitionShotPanel_<>c_TypeInfo->static_fields->__9;
                    pSVar9 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                    piVar5 = Method_TransitionShotPanel_<>c_<ShowPanel>b__4_1__;
                    (pSVar9->fields).super.super.method_ptr =
                         *Method_TransitionShotPanel_<>c_<ShowPanel>b__4_1__;
                    (pSVar9->fields).super.super.method = (intptr_t)piVar5;
                    (pSVar9->fields).super.super.m_target = pIVar6;
                    TransitionShotPanel_<>c_TypeInfo->static_fields->__9__4_1 = pSVar9;
                  }
                  if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (pFVar4,DAT_182365f50,pSVar9,(MethodInfo *)0x0);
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


// ==== TransitionShotPanel.<>c$$.cctor @ 180425440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel_<>c___cctor(MethodInfo *method)

{
  TransitionShotPanel___c_o *pTVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ee = '\x01';
  }
  pTVar1 = (TransitionShotPanel___c_o *)FUN_18011e230(TransitionShotPanel_<>c_TypeInfo);
  TransitionShotPanel_<>c_TypeInfo->static_fields->__9 = pTVar1;
  return;
}


// ==== TransitionShotPanel.<>c$$<ShowPanel>b__4_1 @ 1804254c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel_<>c__<ShowPanel>b__4_1
               (TransitionShotPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c307f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5123c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c307f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__CloseTopUI(__this_00,0x19,(MethodInfo *)0x0);
  return;
}


// ==== TransitionShotPanel.<>c__DisplayClass4_0$$<ShowPanel>b__0 @ 180425560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TransitionShotPanel_<>c__DisplayClass4_0__<ShowPanel>b__0
               (TransitionShotPanel___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).confirmAction;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


