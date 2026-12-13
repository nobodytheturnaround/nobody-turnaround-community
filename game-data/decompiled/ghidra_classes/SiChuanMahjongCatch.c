// ==== SiChuanMahjongCatch$$HidePanel @ 181d65740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongCatch__HidePanel(SiChuanMahjongCatch_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5936 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a28 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5936 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xdd,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongCatch$$ShowPanel @ 181d657f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongCatch__ShowPanel
               (SiChuanMahjongCatch_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Action_o *pCallback;
  undefined4 local_res10 [2];
  
  if (DAT_1826d5949 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5949 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10[0] = 0;
    pIVar3 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[0] = pIVar3;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar3 = (Il2CppObject *)System_Number__FormatInt32(0xfffffe0c,0,uVar5);
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pParam->m_Items[1] = pIVar3;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar1->fields).m_CoroutineManager;
          if ((((SiChuanMahjongCatch_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((SiChuanMahjongCatch_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pCallback = SiChuanMahjongCatch_<>c_TypeInfo->static_fields->__9__7_0;
          if (pCallback == (System_Action_o *)0x0) {
            if ((((SiChuanMahjongCatch_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SiChuanMahjongCatch_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar3 = (Il2CppObject *)SiChuanMahjongCatch_<>c_TypeInfo->static_fields->__9;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar2 = Method_SiChuanMahjongCatch_<>c_<ShowPanel>b__7_0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_SiChuanMahjongCatch_<>c_<ShowPanel>b__7_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar2;
            (pCallback->fields).super.super.m_target = pIVar3;
            SiChuanMahjongCatch_<>c_TypeInfo->static_fields->__9__7_0 = pCallback;
          }
          if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_01,DAT_1823663b4,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongCatch.<>c$$.cctor @ 181d65a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongCatch_<>c___cctor(MethodInfo *method)

{
  SiChuanMahjongCatch___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x533a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f0 = '\x01';
  }
  pSVar1 = (SiChuanMahjongCatch___c_o *)FUN_18011e230(SiChuanMahjongCatch_<>c_TypeInfo);
  SiChuanMahjongCatch_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SiChuanMahjongCatch.<>c$$<ShowPanel>b__7_0 @ 181d65b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongCatch_<>c__<ShowPanel>b__7_0
               (SiChuanMahjongCatch___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d58f7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x512bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0xdd,(MethodInfo *)0x0);
  return;
}


