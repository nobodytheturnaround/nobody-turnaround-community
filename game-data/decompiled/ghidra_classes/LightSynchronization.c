// ==== LightSynchronization$$OnEnable @ 1808f50b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LightSynchronization__OnEnable(LightSynchronization_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_Light_o *pUVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d2e == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2edf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2edfc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d2e = '\x01';
  }
  lVar4 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Light>__);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).DirectionalLight, pUVar3 != (UnityEngine_Light_o *)0x0)) {
    if (DAT_1826cc558 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc558 = pcVar5;
    }
    uVar7 = (*DAT_1826cc558)(pUVar3);
    if (lVar4 != 0) {
      if (DAT_1826cc108 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Light::set_intensity(System.Single)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Light::set_intensity(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc108 = pcVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x0001808f51ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cc108)(lVar4,uVar7);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


