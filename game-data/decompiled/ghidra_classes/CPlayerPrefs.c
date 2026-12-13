// ==== CPlayerPrefs$$DoubleToString @ 180ae9dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CPlayerPrefs__DoubleToString(double target,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  System_String_o *pSVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a59 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe018 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe01c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a59 = '\x01';
  }
  uVar1 = STR_R_2727aa8;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pSVar3 = (System_String_o *)System_Number__FormatDouble(SUB84(target,0),uVar1,uVar2,0);
  return pSVar3;
}


// ==== CPlayerPrefs$$StringToDouble @ 180ae9e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CPlayerPrefs__StringToDouble(System_String_o *target,MethodInfo *method)

{
  double dVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c59da == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe020 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59da = '\x01';
  }
  if ((target == (System_String_o *)0x0) || ((target->fields).m_stringLength == 0)) {
    return 0.0;
  }
  if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) && ((double_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  dVar1 = (double)System_Double__Parse(target,0);
  return dVar1;
}


// ==== CPlayerPrefs$$GetInt @ 180ae9f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CPlayerPrefs__GetInt(System_String_o *key,int32_t defaultValue,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae9f42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(key,defaultValue);
  return iVar1;
}


// ==== CPlayerPrefs$$GetInt @ 180ae9f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CPlayerPrefs__GetInt(System_String_o *key,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cf108 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180ae9f97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_1826cf108)(key,0);
  return iVar1;
}


// ==== CPlayerPrefs$$GetFloat @ 180ae9fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CPlayerPrefs__GetFloat(System_String_o *key,float defaultValue,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826ceda0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)")
    ;
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ceda0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea005. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar3 = (float)(*DAT_1826ceda0)(key,defaultValue);
  return fVar3;
}


// ==== CPlayerPrefs$$GetFloat @ 180aea020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CPlayerPrefs__GetFloat(System_String_o *key,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826ceda0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)")
    ;
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetFloat(System.String,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ceda0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar3 = (float)(*DAT_1826ceda0)(key,0);
  return fVar3;
}


// ==== CPlayerPrefs$$GetString @ 180aea080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CPlayerPrefs__GetString(System_String_o *key,System_String_o *defaultValue,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  
  if (DAT_1826ce838 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce838 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea0c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar2 = (System_String_o *)(*DAT_1826ce838)(key,defaultValue);
  return pSVar2;
}


// ==== CPlayerPrefs$$GetString @ 180aea0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * CPlayerPrefs__GetString(System_String_o *key,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826cef48 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x39588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3958c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cef48 = '\x01';
  }
  uVar3 = STR__270fd88;
  if (DAT_1826ce838 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce838 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar2 = (System_String_o *)(*DAT_1826ce838)(key,uVar3);
  return pSVar2;
}


// ==== CPlayerPrefs$$GetDouble @ 180aea1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CPlayerPrefs__GetDouble(System_String_o *key,double defaultValue,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  double dVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5a59 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe018 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe01c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5a59 = '\x01';
  }
  uVar2 = STR_R_2727aa8;
  uVar1 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatDouble(SUB84(defaultValue,0),uVar2,uVar1,0);
  if (DAT_1826ce838 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetString(System.String,System.String)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::GetString(System.String,System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce838 = pcVar3;
  }
  lVar4 = (*DAT_1826ce838)(key,uVar2);
  if (DAT_1826c59da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe020 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe024 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c59da = '\x01';
  }
  if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) == 0)) {
    dVar5 = 0.0;
  }
  else {
    if ((((double_TypeInfo->_2).bitflags2 & 2) != 0) && ((double_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    dVar5 = (double)System_Double__Parse(lVar4,0);
  }
  return dVar5;
}


// ==== CPlayerPrefs$$GetDouble @ 180aea330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double CPlayerPrefs__GetDouble(System_String_o *key,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = CPlayerPrefs__GetDouble(key,0.0,(MethodInfo *)0x0);
  return dVar1;
}


// ==== CPlayerPrefs$$GetBool @ 180aea340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CPlayerPrefs__GetBool(System_String_o *key,bool defaultValue,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826ce978 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce978 = pcVar3;
  }
  cVar1 = (*DAT_1826ce978)(key);
  if (cVar1 == '\0') {
    return defaultValue;
  }
  if (DAT_1826cf108 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.PlayerPrefs::GetInt(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cf108 = pcVar3;
  }
  iVar2 = (*DAT_1826cf108)(key,0);
  return iVar2 == 1;
}


// ==== CPlayerPrefs$$HasKey @ 180aea400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CPlayerPrefs__HasKey(System_String_o *key,MethodInfo *method)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826ce978 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::HasKey(System.String)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.PlayerPrefs::HasKey(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ce978 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea435. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1826ce978)(key);
  return (bool)uVar1;
}


// ==== CPlayerPrefs$$DeleteKey @ 180aea450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CPlayerPrefs__DeleteKey(System_String_o *key,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_1826ce8b8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::DeleteKey(System.String)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::DeleteKey(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce8b8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce8b8)(key);
  return;
}


// ==== CPlayerPrefs$$DeleteAll @ 180aea4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CPlayerPrefs__DeleteAll(MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_1826ceb70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.PlayerPrefs::DeleteAll()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.PlayerPrefs::DeleteAll()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ceb70 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180aea4cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ceb70)();
  return;
}


