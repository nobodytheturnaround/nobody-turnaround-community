// ==== selectChatContent$$Awake @ 181781b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void selectChatContent__Awake(selectChatContent_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf468 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf468 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18[0].x = 0.0;
  local_res18[0].y = 0.0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(lVar1,local_res18);
  (__this->fields).initPos.fields = local_res18[0];
  return;
}


// ==== selectChatContent$$Start @ 181781c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void selectChatContent__Start(selectChatContent_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  IPointerHandler_o *pIVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  System_Action_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826cf3ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3ec = '\x01';
  }
  pIVar2 = (IPointerHandler_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<IPointerHandler>__);
  (__this->fields).Handler = pIVar2;
  if (pIVar2 != (IPointerHandler_o *)0x0) {
    (pIVar2->fields).EnterAction = (System_Action_o *)0x0;
    pIVar2 = (__this->fields).Handler;
    if (pIVar2 != (IPointerHandler_o *)0x0) {
      pSVar5 = (pIVar2->fields).EnterAction;
      lVar3 = FUN_18011e230(System_Action_TypeInfo);
      puVar1 = Method_selectChatContent_<Start>b__5_0__;
      *(undefined8 *)(lVar3 + 0x10) = *Method_selectChatContent_<Start>b__5_0__;
      *(undefined8 **)(lVar3 + 0x28) = puVar1;
      *(selectChatContent_o **)(lVar3 + 0x20) = __this;
      pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar3,0);
      pSVar5 = (System_Action_o *)0x0;
      if (pSVar4 != (System_Action_o *)0x0) {
        if (pSVar4->klass == System_Action_TypeInfo) {
          pSVar5 = pSVar4;
        }
        if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      (pIVar2->fields).EnterAction = pSVar5;
      pIVar2 = (__this->fields).Handler;
      if (pIVar2 != (IPointerHandler_o *)0x0) {
        (pIVar2->fields).ExitAction = (System_Action_o *)0x0;
        pIVar2 = (__this->fields).Handler;
        if (pIVar2 != (IPointerHandler_o *)0x0) {
          pSVar5 = (pIVar2->fields).ExitAction;
          lVar3 = FUN_18011e230(System_Action_TypeInfo);
          puVar1 = Method_selectChatContent_<Start>b__5_1__;
          *(undefined8 *)(lVar3 + 0x10) = *Method_selectChatContent_<Start>b__5_1__;
          *(undefined8 **)(lVar3 + 0x28) = puVar1;
          *(selectChatContent_o **)(lVar3 + 0x20) = __this;
          pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar3,0);
          pSVar5 = (System_Action_o *)0x0;
          if (pSVar4 != (System_Action_o *)0x0) {
            if (pSVar4->klass == System_Action_TypeInfo) {
              pSVar5 = pSVar4;
            }
            if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          (pIVar2->fields).ExitAction = pSVar5;
          pIVar2 = (__this->fields).Handler;
          if (pIVar2 != (IPointerHandler_o *)0x0) {
            (pIVar2->fields).ClickAction = (System_Action_o *)0x0;
            pIVar2 = (__this->fields).Handler;
            if (pIVar2 != (IPointerHandler_o *)0x0) {
              pSVar5 = (pIVar2->fields).ClickAction;
              lVar3 = FUN_18011e230(System_Action_TypeInfo);
              puVar1 = Method_selectChatContent_<Start>b__5_2__;
              *(undefined8 *)(lVar3 + 0x10) = *Method_selectChatContent_<Start>b__5_2__;
              *(undefined8 **)(lVar3 + 0x28) = puVar1;
              *(selectChatContent_o **)(lVar3 + 0x20) = __this;
              pSVar5 = (System_Action_o *)System_Delegate__Combine(pSVar5,lVar3,0);
              if (pSVar5 != (System_Action_o *)0x0) {
                if (pSVar5->klass == System_Action_TypeInfo) {
                  pSVar6 = pSVar5;
                }
                if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90(pSVar5);
                }
              }
              (pIVar2->fields).ClickAction = pSVar6;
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


// ==== selectChatContent$$OnEnable @ 181781e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void selectChatContent__OnEnable(selectChatContent_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf46a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf46a = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  local_res8 = (__this->fields).initPos.fields;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ced28 = pcVar2;
  }
  (*DAT_1826ced28)(lVar1,&local_res8);
  return;
}


// ==== selectChatContent$$<Start>b__5_0 @ 181781f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void selectChatContent__<Start>b__5_0(selectChatContent_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  float local_res8;
  float fStackX_c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf3f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf3f4 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  _local_res8 = CONCAT44((__this->fields).initPos.fields.y + _DAT_1823665d0,
                         (__this->fields).initPos.fields.x);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ced28 = pcVar2;
  }
  (*DAT_1826ced28)(lVar1,&local_res8);
  return;
}


// ==== selectChatContent$$<Start>b__5_1 @ 181782010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void selectChatContent__<Start>b__5_1(selectChatContent_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cf413 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf413 = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  local_res8 = (__this->fields).initPos.fields;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ced28 = pcVar2;
  }
  (*DAT_1826ced28)(lVar1,&local_res8);
  return;
}


// ==== selectChatContent$$<Start>b__5_2 @ 181782110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void selectChatContent__<Start>b__5_2(selectChatContent_o *__this,MethodInfo *method)

{
  PhoneCommunicationPanel_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields local_res8;
  
  if (DAT_1826cf46f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e1bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf46f = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
  local_res8 = (__this->fields).initPos.fields;
  if (lVar1 != 0) {
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240(
                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ced28 = pcVar2;
    }
    (*DAT_1826ced28)(lVar1,&local_res8);
    __this_00 = (__this->fields).CommunicationPanel;
    if (__this_00 != (PhoneCommunicationPanel_o *)0x0) {
      (__this_00->fields)._curChatEnum = (__this->fields).curChatEnum;
      PhoneCommunicationPanel__set_CurConmmunication(__this_00,2,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


