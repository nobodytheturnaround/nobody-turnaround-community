// ==== CTextNumber$$get_Number @ 180aeaaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CTextNumber__get_Number(CTextNumber_o *__this,MethodInfo *method)

{
  return (__this->fields).number;
}


// ==== CTextNumber$$set_Number @ 180aeab00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTextNumber__set_Number(CTextNumber_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).number = value;
  if (DAT_1826c5a13 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe390 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a13 = '\x01';
  }
  plVar2 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  iVar1 = (__this->fields).number;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180aeabb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar3,*(undefined8 *)(*plVar2 + 0x5e8));
  return;
}


// ==== CTextNumber$$Awake @ 180aeabc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTextNumber__Awake(CTextNumber_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).number = (__this->fields).defaultValue;
  if (DAT_1826c5a13 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe390 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a13 = '\x01';
  }
  plVar2 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  iVar1 = (__this->fields).number;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180aeac76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar3,*(undefined8 *)(*plVar2 + 0x5e8));
  return;
}


// ==== CTextNumber$$UpdateUI @ 180aeac90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CTextNumber__UpdateUI(CTextNumber_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5a13 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe390 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a13 = '\x01';
  }
  plVar2 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Text>__);
  iVar1 = (__this->fields).number;
  uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar3 = System_Number__FormatInt32(iVar1,0,uVar3,0);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180aead40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x5e0))(plVar2,uVar3,*(undefined8 *)(*plVar2 + 0x5e8));
  return;
}


