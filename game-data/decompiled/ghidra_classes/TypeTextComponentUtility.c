// ==== TypeTextComponentUtility$$TypeText @ 18097c730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponentUtility__TypeText
               (UnityEngine_UI_Text_o *label,System_String_o *text,float speed,
               TypeTextComponent_OnComplete_o *onComplete,MethodInfo *method)

{
  char cVar1;
  TypeTextComponent_o *__this;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c50e9 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edcc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50e9 = '\x01';
  }
  if (label != (UnityEngine_UI_Text_o *)0x0) {
    __this = (TypeTextComponent_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (label,Method_UnityEngine_Component_GetComponent<TypeTextComponent>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(__this,0,0);
    if (cVar1 != '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar2;
      }
      lVar3 = (*DAT_1826cda70)(label);
      if (lVar3 == 0) goto LAB_18097c880;
      __this = (TypeTextComponent_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (lVar3,Method_UnityEngine_GameObject_AddComponent<TypeTextComponent>__);
    }
    if (__this != (TypeTextComponent_o *)0x0) {
      TypeTextComponent__SetText(__this,text,speed,(MethodInfo *)0x0);
      (__this->fields)._onCompleteCallback = onComplete;
      return;
    }
  }
LAB_18097c880:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TypeTextComponentUtility$$IsSkippable @ 18097c890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TypeTextComponentUtility__IsSkippable(UnityEngine_UI_Text_o *label,MethodInfo *method)

{
  char cVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50c5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c5 = '\x01';
  }
  if (label != (UnityEngine_UI_Text_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (label,Method_UnityEngine_Component_GetComponent<TypeTextComponent>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(lVar2,0,0);
    if (cVar1 != '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar2 = (*DAT_1826cda70)(label);
      if (lVar2 == 0) goto LAB_18097c9af;
      lVar2 = UnityEngine_GameObject__AddComponent<object>
                        (lVar2,Method_UnityEngine_GameObject_AddComponent<TypeTextComponent>__);
    }
    if (lVar2 != 0) {
      return *(longlong *)(lVar2 + 0x38) != 0;
    }
  }
LAB_18097c9af:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TypeTextComponentUtility$$SkipTypeText @ 18097c9c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponentUtility__SkipTypeText(UnityEngine_UI_Text_o *label,MethodInfo *method)

{
  longlong *plVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50ee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50ee = '\x01';
  }
  if (label != (UnityEngine_UI_Text_o *)0x0) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (label,Method_UnityEngine_Component_GetComponent<TypeTextComponent>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(lVar3,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar3 = (*DAT_1826cda70)(label);
      if (lVar3 == 0) goto LAB_18097cb2d;
      lVar3 = UnityEngine_GameObject__AddComponent<object>
                        (lVar3,Method_UnityEngine_GameObject_AddComponent<TypeTextComponent>__);
    }
    if (lVar3 != 0) {
      if (*(longlong *)(lVar3 + 0x38) != 0) {
        UnityEngine_MonoBehaviour__StopCoroutine(lVar3,*(longlong *)(lVar3 + 0x38),0);
      }
      *(undefined8 *)(lVar3 + 0x38) = 0;
      plVar1 = *(longlong **)(lVar3 + 0x20);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x5e0))
                  (plVar1,*(undefined8 *)(lVar3 + 0x30),*(undefined8 *)(*plVar1 + 0x5e8));
        if (*(FrameWork_TimerCallback_o **)(lVar3 + 0x40) != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke
                    (*(FrameWork_TimerCallback_o **)(lVar3 + 0x40),(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_18097cb2d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


