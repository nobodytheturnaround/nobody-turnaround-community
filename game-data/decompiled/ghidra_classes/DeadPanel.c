// ==== DeadPanel$$ShowPanel @ 1803ce020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadPanel__ShowPanel(DeadPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  GameMainPanel_o *__this_02;
  System_Action_o *pCallback;
  
  if (DAT_1826c2f6a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1808c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f6a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_02 = (GameMainPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    if (__this_02 != (GameMainPanel_o *)0x0) {
      GameMainPanel__Release(__this_02,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar1->fields).m_CoroutineManager;
        if ((((DeadPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DeadPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pCallback = DeadPanel_<>c_TypeInfo->static_fields->__9__3_0;
        if (pCallback == (System_Action_o *)0x0) {
          if ((((DeadPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DeadPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar2 = (Il2CppObject *)DeadPanel_<>c_TypeInfo->static_fields->__9;
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar3 = Method_DeadPanel_<>c_<ShowPanel>b__3_0__;
          (pCallback->fields).super.super.method_ptr = *Method_DeadPanel_<>c_<ShowPanel>b__3_0__;
          (pCallback->fields).super.super.method = (intptr_t)piVar3;
          (pCallback->fields).super.super.m_target = pIVar2;
          DeadPanel_<>c_TypeInfo->static_fields->__9__3_0 = pCallback;
        }
        if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_01,DAT_182365fa0,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DeadPanel.<>c$$.cctor @ 1803ce1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadPanel_<>c___cctor(MethodInfo *method)

{
  DeadPanel___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5340c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f6d = '\x01';
  }
  pDVar1 = (DeadPanel___c_o *)FUN_18011e230(DeadPanel_<>c_TypeInfo);
  DeadPanel_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DeadPanel.<>c$$<ShowPanel>b__3_0 @ 1803ce240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadPanel_<>c__<ShowPanel>b__3_0(DeadPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Action_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f17 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f17 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    FrameWork_GameManager__Release(pFVar1,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_CoroutineManager;
      if ((((DeadPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DeadPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pCallback = DeadPanel_<>c_TypeInfo->static_fields->__9__3_1;
      if (pCallback == (System_Action_o *)0x0) {
        if ((((DeadPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((DeadPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar2 = (Il2CppObject *)DeadPanel_<>c_TypeInfo->static_fields->__9;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_DeadPanel_<>c_<ShowPanel>b__3_1__;
        (pCallback->fields).super.super.method_ptr = *Method_DeadPanel_<>c_<ShowPanel>b__3_1__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = pIVar2;
        DeadPanel_<>c_TypeInfo->static_fields->__9__3_1 = pCallback;
      }
      if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
        FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DeadPanel.<>c$$<ShowPanel>b__3_1 @ 1803ce3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DeadPanel_<>c__<ShowPanel>b__3_1(DeadPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c2f86 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x511ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f86 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0xb,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


