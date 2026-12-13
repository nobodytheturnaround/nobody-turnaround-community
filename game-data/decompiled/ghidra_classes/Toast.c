// ==== Toast$$Awake @ 1804153d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__Awake(Toast_o *__this,MethodInfo *method)

{
  if (DAT_1826c30dc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c148 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30dc = '\x01';
  }
  Toast_TypeInfo->static_fields->instance = __this;
  Toast__SetEnabled(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== Toast$$SetMessage @ 180415460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__SetMessage(Toast_o *__this,System_String_o *msg,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  intptr_t *piVar2;
  longlong *plVar3;
  Timer_Task_o *task;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3110 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3110 = '\x01';
  }
  pUVar1 = (__this->fields).messageTransform;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    plVar3 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x5e0))(plVar3,msg,*(undefined8 *)(*plVar3 + 0x5e8));
      task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
      piVar2 = Method_Toast_<SetMessage>b__7_0__;
      (task->fields).super.super.method_ptr = *Method_Toast_<SetMessage>b__7_0__;
      (task->fields).super.super.method = (intptr_t)piVar2;
      (task->fields).super.super.m_target = (Il2CppObject *)__this;
      Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,0.0,task,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Toast$$Show @ 180415540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__Show(Toast_o *__this,Toast_AToast_o *aToast,MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_RectTransform_o *pUVar2;
  intptr_t *piVar3;
  longlong *plVar4;
  Timer_Task_o *task;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3100 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c17c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3100 = '\x01';
  }
  if (aToast != (Toast_AToast_o *)0x0) {
    pSVar1 = (aToast->fields).msg;
    if (DAT_1826c3110 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c160 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c164 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3110 = '\x01';
    }
    pUVar2 = (__this->fields).messageTransform;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      plVar4 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (pUVar2,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar1,*(undefined8 *)(*plVar4 + 0x5e8));
        task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
        piVar3 = Method_Toast_<SetMessage>b__7_0__;
        (task->fields).super.super.method_ptr = *Method_Toast_<SetMessage>b__7_0__;
        (task->fields).super.super.method = (intptr_t)piVar3;
        (task->fields).super.super.m_target = (Il2CppObject *)__this;
        Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,0.0,task,(MethodInfo *)0x0);
        Toast__SetEnabled(__this,true,(MethodInfo *)0x0);
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
        uVar7 = STR_show_26dbb78;
        if (lVar5 != 0) {
          if (DAT_1826d1a40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d1a40 = pcVar6;
          }
          (*DAT_1826d1a40)(lVar5,uVar7,1);
          UnityEngine_MonoBehaviour__InvokeDelayed
                    (__this,STR_Hide_2732880,(aToast->fields).time,0,0);
          (__this->fields).isShowing = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Toast$$ShowMessage @ 180415740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__ShowMessage(Toast_o *__this,System_String_o *msg,float time,MethodInfo *method)

{
  System_Collections_Generic_Queue_Toast_AToast__o *pSVar1;
  longlong lVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3080 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c16c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3080 = '\x01';
  }
  lVar2 = FUN_18011e230(Toast_AToast_TypeInfo);
  *(System_String_o **)(lVar2 + 0x10) = msg;
  *(float *)(lVar2 + 0x18) = time;
  pSVar1 = (__this->fields).queue;
  if (pSVar1 == (System_Collections_Generic_Queue_Toast_AToast__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_Queue<Transform>__Enqueue
            (pSVar1,lVar2,Method_System_Collections_Generic_Queue<Toast_AToast>_Enqueue__);
  Toast__ShowOldestToast(__this,(MethodInfo *)0x0);
  return;
}


// ==== Toast$$Hide @ 180415800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__Hide(Toast_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c309e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c150 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c154 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c309e = '\x01';
  }
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  uVar3 = STR_show_26dbb78;
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
  (*DAT_1826d1a40)(lVar1,uVar3,0);
  UnityEngine_MonoBehaviour__InvokeDelayed(__this,STR_CompleteHiding_2731ab8,DAT_182365f50,0,0);
  return;
}


// ==== Toast$$CompleteHiding @ 180415910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__CompleteHiding(Toast_o *__this,MethodInfo *method)

{
  Toast__SetEnabled(__this,false,(MethodInfo *)0x0);
  (__this->fields).isShowing = false;
  Toast__ShowOldestToast(__this,(MethodInfo *)0x0);
  return;
}


// ==== Toast$$ShowOldestToast @ 180415940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__ShowOldestToast(Toast_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_Toast_AToast__o *pSVar1;
  Toast_AToast_o *aToast;
  
  if (DAT_1826c30ae == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c174 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ae = '\x01';
  }
  pSVar1 = (__this->fields).queue;
  if (pSVar1 == (System_Collections_Generic_Queue_Toast_AToast__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pSVar1->fields)._size == 0) || ((__this->fields).isShowing != false)) {
    return;
  }
  aToast = (Toast_AToast_o *)
           System_Collections_Generic_Queue<object>__Dequeue
                     (pSVar1,Method_System_Collections_Generic_Queue<Toast_AToast>_Dequeue__);
  Toast__Show(__this,aToast,(MethodInfo *)0x0);
  return;
}


// ==== Toast$$SetEnabled @ 1804159f0

/* WARNING: Removing unreachable block (ram,0x000180415d1f) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__SetEnabled(Toast_o *__this,bool enabled,MethodInfo *method)

{
  byte bVar1;
  void *pvVar2;
  System_IDisposable_c *pSVar3;
  char cVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined8 uVar10;
  ushort uVar11;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c30ce == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c15c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30ce = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  lVar6 = (*DAT_1826cdc30)(__this);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar7 = (longlong *)UnityEngine_Transform__GetEnumerator(lVar6,0);
  if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar4 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar7);
    pSVar3 = System_IDisposable_TypeInfo;
    if (cVar4 == '\0') {
      lVar6 = *plVar7;
      cVar4 = FUN_180110520(System_IDisposable_TypeInfo,lVar6);
      if (cVar4 == '\0') {
        if ((*(byte *)(lVar6 + 0x12f) & 8) == 0) {
          return;
        }
        if ((((((pSVar3->_2).flags & 0x20) == 0) &&
             (cVar4 = *(char *)((longlong)&(pSVar3->_1).byval_arg.bits + 2), cVar4 != '\x13')) &&
            (cVar4 != '\x1e')) ||
           (((pvVar2 = (pSVar3->_1).interopData, pvVar2 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar2 + 0x28) == 0)) ||
            (lVar6 = FUN_180137c50(plVar7), lVar6 == 0)))) {
          plVar9 = (longlong *)0x0;
          if (pSVar3 == DAT_1826be1d8) {
            plVar9 = plVar7;
          }
          plVar7 = plVar9;
          if (plVar7 == (longlong *)0x0) {
            return;
          }
        }
      }
      FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar7);
      return;
    }
    lVar6 = *plVar7;
    uVar11 = 0;
    if (*(ushort *)(lVar6 + 0x126) != 0) {
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar8 = (undefined8 *)
                   (((ulonglong)
                     (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 1) +
                    0x13) * 0x10 + lVar6);
          goto LAB_180415b36;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(lVar6 + 0x126));
    }
    puVar8 = (undefined8 *)FUN_180114510(plVar7,System_Collections_IEnumerator_TypeInfo,1);
LAB_180415b36:
    plVar9 = (longlong *)(*(code *)*puVar8)(plVar7,puVar8[1]);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar1 = (UnityEngine_Transform_TypeInfo->_2).typeHierarchyDepth;
    if ((*(byte *)(*plVar9 + 0x128) < bVar1) ||
       (*(UnityEngine_Transform_c **)(*(longlong *)(*plVar9 + 200) + -8 + (ulonglong)bVar1 * 8) !=
        UnityEngine_Transform_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar9);
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(plVar9);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar6,enabled);
  } while( true );
}


// ==== Toast$$.ctor @ 180415d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast___ctor(Toast_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Queue_Toast_AToast__o *pSVar2;
  Toast_AToast_array *pTVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3113 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c18c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3113 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Queue_Toast_AToast__o *)
           FUN_18011e230(System_Collections_Generic_Queue<Toast_AToast>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Queue_Toast_AToast__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Queue<Toast_AToast>__ctor__ + 0x18) +
             0xc0);
  pTVar3 = (Toast_AToast_array *)(*(code *)*puVar1)(puVar1);
  (pSVar2->fields)._array = pTVar3;
  (__this->fields).queue = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== Toast$$<SetMessage>b__7_0 @ 180415df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast__<SetMessage>b__7_0(Toast_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_res8;
  float local_res18;
  undefined4 uStackX_1c;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30af == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c184 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30af = '\x01';
  }
  pUVar1 = (__this->fields).backgroundTransform;
  pUVar2 = (__this->fields).messageTransform;
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    plVar3 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar2,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar3 != (longlong *)0x0) {
      fVar6 = (float)(**(code **)(*plVar3 + 0x620))(plVar3,*(undefined8 *)(*plVar3 + 0x628));
      pUVar2 = (__this->fields).backgroundTransform;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        local_res8 = 0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ceea8 = pcVar4;
        }
        (*DAT_1826ceea8)(pUVar2,&local_res8);
        _local_res18 = CONCAT44(local_res8._4_4_,fVar6 + DAT_182366658);
        if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
          if (DAT_1826cefc0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cefc0 = pcVar4;
          }
          (*DAT_1826cefc0)(pUVar1,&local_res18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Toast.AToast$$.ctor @ 180415f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toast_AToast___ctor(Toast_AToast_o *__this,System_String_o *msg,float time,MethodInfo *method)

{
  (__this->fields).time = time;
  (__this->fields).msg = msg;
  return;
}


