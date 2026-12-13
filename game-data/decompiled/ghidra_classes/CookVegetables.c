// ==== CookVegetables$$Awake @ 1806cd280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookVegetables__Awake(CookVegetables_o *__this,MethodInfo *method)

{
  CookVegetables__Refresh(__this,(MethodInfo *)0x0);
  return;
}


// ==== CookVegetables$$Refresh @ 1806cd290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CookVegetables__Refresh(CookVegetables_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  HomeSystem_o *pHVar4;
  HomeModel_o *pHVar5;
  CookInfo_o *__this_00;
  int32_t iVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c413e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x138b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c413e = '\x01';
  }
  pUVar1 = (__this->fields).vegetables;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pHVar4 = (pFVar3->fields).GetHomeSystem, pHVar4 != (HomeSystem_o *)0x0)) &&
     ((pHVar5 = (pHVar4->fields).model, pHVar5 != (HomeModel_o *)0x0 &&
      (__this_00 = (pHVar5->fields).cookInfo, __this_00 != (CookInfo_o *)0x0)))) {
    iVar6 = CookInfo__GetCookItemCount(__this_00,(MethodInfo *)0x0);
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806cd37f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0 < iVar6);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


