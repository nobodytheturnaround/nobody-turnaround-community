// ==== CardSkillPrecedence$$Init @ 181d35f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillPrecedence__Init
               (CardSkillPrecedence_o *__this,bool _isplayer,
               UnityEngine_Events_UnityAction_o *_action,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  intptr_t *piVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5838 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5838 = '\x01';
  }
  if (_action != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar3 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar3->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
    (pUVar3->fields).super.super.method = (intptr_t)piVar2;
    (pUVar3->fields).super.super.m_target = (Il2CppObject *)_action;
    (__this->fields).action = pUVar3;
  }
  pUVar1 = (__this->fields).aim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).aim;
    uVar5 = STR_AI_27367e0;
    if (_isplayer) {
      uVar5 = STR_Player_27067b8;
    }
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,uVar5,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


