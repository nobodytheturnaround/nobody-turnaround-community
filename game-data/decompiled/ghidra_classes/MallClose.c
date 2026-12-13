// ==== MallClose$$HidePanel @ 180852660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MallClose__HidePanel(MallClose_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4a09 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a09 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x8e,(MethodInfo *)0x0);
  return;
}


// ==== MallClose$$ShowPanel @ 180852710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MallClose__ShowPanel(MallClose_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  Il2CppObject *pIVar2;
  intptr_t *piVar3;
  System_Action_o *pCallback;
  
  if (DAT_1826c4a0c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x316e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a0c = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    if ((((MallClose_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((MallClose_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pCallback = MallClose_<>c_TypeInfo->static_fields->__9__2_0;
    if (pCallback == (System_Action_o *)0x0) {
      if ((((MallClose_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((MallClose_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar2 = (Il2CppObject *)MallClose_<>c_TypeInfo->static_fields->__9;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar3 = Method_MallClose_<>c_<ShowPanel>b__2_0__;
      (pCallback->fields).super.super.method_ptr = *Method_MallClose_<>c_<ShowPanel>b__2_0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar3;
      (pCallback->fields).super.super.m_target = pIVar2;
      MallClose_<>c_TypeInfo->static_fields->__9__2_0 = pCallback;
    }
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182366168,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== MallClose.<>c$$.cctor @ 180852870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MallClose_<>c___cctor(MethodInfo *method)

{
  MallClose___c_o *pMVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a3e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5324c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a3e = '\x01';
  }
  pMVar1 = (MallClose___c_o *)FUN_18011e230(MallClose_<>c_TypeInfo);
  MallClose_<>c_TypeInfo->static_fields->__9 = pMVar1;
  return;
}


// ==== MallClose.<>c$$<ShowPanel>b__2_0 @ 1808528f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MallClose_<>c__<ShowPanel>b__2_0(MallClose___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4a31 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51158 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5115c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a31 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x8d,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


