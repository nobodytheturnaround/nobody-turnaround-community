// ==== DialogController$$Awake @ 1803d1630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__Awake(DialogController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2faa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19948 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1994c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2faa = '\x01';
  }
  DialogController_TypeInfo->static_fields->instance = __this;
  return;
}


// ==== DialogController$$ShowDialog @ 1803d16b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__ShowDialog(DialogController_o *__this,int32_t type,MethodInfo *method)

{
  Dialog_o *dialog;
  
  dialog = DialogController__GetDialog(__this,type,(MethodInfo *)0x0);
  DialogController__ShowDialog(__this,dialog,0,(MethodInfo *)0x0);
  return;
}


// ==== DialogController$$ShowDialog @ 1803d16e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__ShowDialog
               (DialogController_o *__this,int32_t type,int32_t option,MethodInfo *method)

{
  Dialog_o *dialog;
  
  dialog = DialogController__GetDialog(__this,type,(MethodInfo *)0x0);
  DialogController__ShowDialog(__this,dialog,option,(MethodInfo *)0x0);
  return;
}


// ==== DialogController$$ShowYesNoDialog @ 1803d1720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__ShowYesNoDialog
               (DialogController_o *__this,System_String_o *title,System_String_o *content,
               System_Action_o *onYesListener,System_Action_o *onNoListenter,int32_t option,
               MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  Dialog_o *dialog;
  
  if (DAT_1826c2f61 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19994 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f61 = '\x01';
  }
  dialog = DialogController__GetDialog(__this,5,(MethodInfo *)0x0);
  if (dialog == (Dialog_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (YesNoDialog_TypeInfo->_2).typeHierarchyDepth;
  if (((dialog->klass->_2).typeHierarchyDepth < bVar1) ||
     ((dialog->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)YesNoDialog_TypeInfo
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(dialog,YesNoDialog_TypeInfo);
  }
  pUVar2 = (dialog->fields).title;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0);
  if (cVar3 != '\0') {
    CExtension__SetText((dialog->fields).title,title,(MethodInfo *)0x0);
  }
  pUVar2 = (dialog->fields).message;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0);
  if (cVar3 != '\0') {
    CExtension__SetText((dialog->fields).message,content,(MethodInfo *)0x0);
  }
  dialog[1].klass = (Dialog_c *)onYesListener;
  dialog[1].monitor = onNoListenter;
  DialogController__ShowDialog(__this,dialog,option,(MethodInfo *)0x0);
  return;
}


// ==== DialogController$$ShowOkDialog @ 1803d18c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__ShowOkDialog
               (DialogController_o *__this,System_String_o *title,System_String_o *content,
               System_Action_o *onOkListener,int32_t option,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  Dialog_o *dialog;
  
  if (DAT_1826c2f42 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1998c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f42 = '\x01';
  }
  dialog = DialogController__GetDialog(__this,6,(MethodInfo *)0x0);
  if (dialog == (Dialog_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  bVar1 = (OkDialog_TypeInfo->_2).typeHierarchyDepth;
  if (((dialog->klass->_2).typeHierarchyDepth < bVar1) ||
     ((dialog->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)OkDialog_TypeInfo))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(dialog,OkDialog_TypeInfo);
  }
  pUVar2 = (dialog->fields).title;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0);
  if (cVar3 != '\0') {
    CExtension__SetText((dialog->fields).title,title,(MethodInfo *)0x0);
  }
  pUVar2 = (dialog->fields).message;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pUVar2,0);
  if (cVar3 != '\0') {
    CExtension__SetText((dialog->fields).message,content,(MethodInfo *)0x0);
  }
  dialog[1].klass = (Dialog_c *)onOkListener;
  DialogController__ShowDialog(__this,dialog,option,(MethodInfo *)0x0);
  return;
}


// ==== DialogController$$ShowDialog @ 1803d1a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__ShowDialog
               (DialogController_o *__this,Dialog_o *dialog,int32_t option,MethodInfo *method)

{
  Dialog_o *pDVar1;
  System_Collections_Generic_Stack_Dialog__o *pSVar2;
  FrameWork_TimerCallback_o *__this_00;
  undefined8 *puVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_Dialog__o *pSVar7;
  System_Action_Dialog__o *pSVar8;
  undefined8 uVar9;
  System_Action_Dialog__o *pSVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar10 = (System_Action_Dialog__o *)0x0;
  if (DAT_1826c2f27 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19984 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f27 = '\x01';
  }
  pDVar1 = (__this->fields).current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pDVar1,0,0);
  if (cVar4 == '\0') {
LAB_1803d1c40:
    (__this->fields).current = dialog;
    if (option != 3) goto LAB_1803d1c4d;
  }
  else {
    if (option == 0) {
      if (dialog != (Dialog_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        uVar9 = (*DAT_1826cda70)(dialog);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar9,0);
        return;
      }
      goto LAB_1803d1d62;
    }
    if (option == 1) {
      pDVar1 = (__this->fields).current;
      if (pDVar1 == (Dialog_o *)0x0) goto LAB_1803d1d62;
      (*(pDVar1->klass->vtable)._7_Close.methodPtr)(pDVar1,(pDVar1->klass->vtable)._7_Close.method);
      (__this->fields).current = dialog;
    }
    else {
      if (option != 2) goto LAB_1803d1c40;
      pDVar1 = (__this->fields).current;
      if (pDVar1 == (Dialog_o *)0x0) goto LAB_1803d1d62;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pDVar1);
      if (lVar6 == 0) goto LAB_1803d1d62;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      (pDVar1->fields).isShowing = false;
      (__this->fields).current = dialog;
    }
LAB_1803d1c4d:
    if (dialog == (Dialog_o *)0x0) goto LAB_1803d1d62;
    pSVar8 = (dialog->fields).onDialogOpened;
    lVar6 = FUN_18011e230(System_Action<Dialog>_TypeInfo);
    puVar3 = Method_DialogController____________________;
    *(undefined8 *)(lVar6 + 0x10) =
         *Method_DialogController____________________;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(DialogController_o **)(lVar6 + 0x20) = __this;
    pSVar7 = (System_Action_Dialog__o *)System_Delegate__Combine(pSVar8,lVar6,0);
    pSVar8 = (System_Action_Dialog__o *)0x0;
    if (pSVar7 != (System_Action_Dialog__o *)0x0) {
      if (pSVar7->klass == System_Action<Dialog>_TypeInfo) {
        pSVar8 = pSVar7;
      }
      if (pSVar8 == (System_Action_Dialog__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    (dialog->fields).onDialogOpened = pSVar8;
    pDVar1 = (__this->fields).current;
    if (pDVar1 == (Dialog_o *)0x0) goto LAB_1803d1d62;
    pSVar8 = (pDVar1->fields).onDialogClosed;
    lVar6 = FUN_18011e230(System_Action<Dialog>_TypeInfo);
    puVar3 = Method_DialogController_OnOneDialogClosed__;
    *(undefined8 *)(lVar6 + 0x10) = *Method_DialogController_OnOneDialogClosed__;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(DialogController_o **)(lVar6 + 0x20) = __this;
    pSVar8 = (System_Action_Dialog__o *)System_Delegate__Combine(pSVar8,lVar6,0);
    if (pSVar8 != (System_Action_Dialog__o *)0x0) {
      if (pSVar8->klass == System_Action<Dialog>_TypeInfo) {
        pSVar10 = pSVar8;
      }
      if (pSVar10 == (System_Action_Dialog__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar8);
      }
    }
    (pDVar1->fields).onDialogClosed = pSVar10;
    pSVar2 = (__this->fields).dialogs;
    if (pSVar2 == (System_Collections_Generic_Stack_Dialog__o *)0x0) goto LAB_1803d1d62;
    System_Collections_Generic_Stack<Node>__Push
              (pSVar2,(__this->fields).current,
               Method_System_Collections_Generic_Stack<Dialog>_Push__);
  }
  pDVar1 = (__this->fields).current;
  if (pDVar1 != (Dialog_o *)0x0) {
    (*(pDVar1->klass->vtable)._6_Show.methodPtr)();
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onDialogsOpened;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1803d1d62:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogController$$GetDialog @ 1803d1dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Dialog_o * DialogController__GetDialog(DialogController_o *__this,int32_t type,MethodInfo *method)

{
  Dialog_array *pDVar1;
  code *pcVar2;
  longlong lVar3;
  Dialog_o *pDVar4;
  undefined8 uVar5;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2f82 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19960 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19964 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f82 = '\x01';
  }
  pDVar1 = (__this->fields).baseDialogs;
  if (pDVar1 != (Dialog_array *)0x0) {
    if ((uint)pDVar1->max_length <= (uint)type) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pDVar4 = pDVar1->m_Items[type];
    if (pDVar4 != (Dialog_o *)0x0) {
      (pDVar4->fields).dialogType = type;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(__this);
      if (lVar3 != 0) {
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar2;
        }
        (*DAT_1826cade8)(lVar3,&local_48);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdc30 = pcVar2;
        }
        lVar3 = (*DAT_1826cdc30)(__this);
        if (lVar3 != 0) {
          local_38 = 0;
          uStack_30 = 0;
          if (DAT_1826cb1e0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.Transform::get_rotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cb1e0 = pcVar2;
          }
          (*DAT_1826cb1e0)(lVar3,&local_38);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_28 = local_38;
          uStack_20 = uStack_30;
          local_38 = local_48;
          uStack_30 = CONCAT44(uStack_30._4_4_,local_40);
          pDVar4 = (Dialog_o *)
                   UnityEngine_Object__Instantiate<object>
                             (pDVar4,&local_38,&local_28,
                              Method_UnityEngine_Object_Instantiate<Dialog>__);
          return pDVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogController$$CloseCurrentDialog @ 1803d2020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__CloseCurrentDialog(DialogController_o *__this,MethodInfo *method)

{
  Dialog_o *pDVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f70 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19950 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19954 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f70 = '\x01';
  }
  pDVar1 = (__this->fields).current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pDVar1,0,0);
  if (cVar2 != '\0') {
    pDVar1 = (__this->fields).current;
    if (pDVar1 == (Dialog_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pDVar1->klass->vtable)._7_Close.methodPtr)(pDVar1,(pDVar1->klass->vtable)._7_Close.method);
  }
  return;
}


// ==== DialogController$$CloseDialog @ 1803d20f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__CloseDialog(DialogController_o *__this,int32_t type,MethodInfo *method)

{
  Dialog_o *pDVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f91 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19958 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1995c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f91 = '\x01';
  }
  pDVar1 = (__this->fields).current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pDVar1,0,0);
  if (cVar2 == '\0') {
    pDVar1 = (__this->fields).current;
    if (pDVar1 == (Dialog_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pDVar1->fields).dialogType == type) {
      (*(pDVar1->klass->vtable)._7_Close.methodPtr)(pDVar1,(pDVar1->klass->vtable)._7_Close.method);
    }
  }
  return;
}


// ==== DialogController$$IsDialogShowing @ 1803d21d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogController__IsDialogShowing(DialogController_o *__this,MethodInfo *method)

{
  Dialog_o *pDVar1;
  undefined1 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1996c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f99 = '\x01';
  }
  pDVar1 = (__this->fields).current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar2 = UnityEngine_Object__op_Inequality(pDVar1,0,0);
  return (bool)uVar2;
}


// ==== DialogController$$IsDialogShowing @ 1803d2270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DialogController__IsDialogShowing(DialogController_o *__this,int32_t type,MethodInfo *method)

{
  Dialog_o *pDVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f85 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19974 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f85 = '\x01';
  }
  pDVar1 = (__this->fields).current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pDVar1,0,0);
  if (cVar2 != '\0') {
    return false;
  }
  pDVar1 = (__this->fields).current;
  if (pDVar1 == (Dialog_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pDVar1->fields).dialogType == type;
}


// ==== DialogController$$OnOneDialogClosed @ 1803d2350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController__OnOneDialogClosed
               (DialogController_o *__this,Dialog_o *dialog,MethodInfo *method)

{
  int iVar1;
  Dialog_o *pDVar2;
  FrameWork_TimerCallback_o *__this_00;
  System_Collections_Generic_Stack_Dialog__o *pSVar3;
  Dialog_array *pDVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fa9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1997c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa9 = '\x01';
  }
  pDVar2 = (__this->fields).current;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pDVar2,dialog,0);
  if (cVar5 == '\0') {
    return;
  }
  (__this->fields).current = (Dialog_o *)0x0;
  if ((__this->fields).dialogs != (System_Collections_Generic_Stack_Dialog__o *)0x0) {
    System_Collections_Generic_Stack<object>__Pop();
    __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onDialogsClosed;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      pSVar3 = (__this->fields).dialogs;
      if (pSVar3 == (System_Collections_Generic_Stack_Dialog__o *)0x0) goto LAB_1803d248b;
      if ((pSVar3->fields)._size == 0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
    }
    pSVar3 = (__this->fields).dialogs;
    if (pSVar3 != (System_Collections_Generic_Stack_Dialog__o *)0x0) {
      iVar1 = (pSVar3->fields)._size;
      if (0 < iVar1) {
        pDVar4 = (pSVar3->fields)._array;
        if (pDVar4 == (Dialog_array *)0x0) goto LAB_1803d248b;
        if ((uint)pDVar4->max_length <= iVar1 - 1U) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        DialogController__ShowDialog
                  (__this,pDVar4->m_Items[(longlong)iVar1 + -1],3,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1803d248b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogController$$.ctor @ 1803d24a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogController___ctor(DialogController_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Stack_Dialog__o *pSVar2;
  Dialog_array *pDVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2fa8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1999c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2fa8 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Stack_Dialog__o *)
           FUN_18011e230(System_Collections_Generic_Stack<Dialog>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Stack_Dialog__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Stack<Dialog>__ctor__ + 0x18) + 0xc0);
  pDVar3 = (Dialog_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pDVar3;
  (__this->fields).dialogs = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


