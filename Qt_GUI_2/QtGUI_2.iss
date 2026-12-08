; Qt_GUI_2 Setup Script for Inno Setup
; Requires Inno Setup 6.0 or later

#define Qt_GUI_2Name "Qt_GUI_2"
#define Qt_GUI_2Version "0.1"
#define Qt_GUI_2Publisher "Your Name/Company"
#define Qt_GUI_2ExeName "Qt_GUI_2.exe"
#define Qt_GUI_2URL "https://yourwebsite.com"

[Setup]
; Perusasetukset
AppId={{5CECE139-CCBC-4E85-8E45-73C9EBB202DC}}
AppName={#Qt_GUI_2Name}
AppVersion={#Qt_GUI_2Version}
AppPublisher={#Qt_GUI_2Publisher}
AppPublisherURL={#Qt_GUI_2URL}
AppSupportURL={#Qt_GUI_2URL}
AppUpdatesURL={#Qt_GUI_2URL}
DefaultDirName={autopf}\{#Qt_GUI_2Name}
DefaultGroupName={#Qt_GUI_2Name}
DisableProgramGroupPage=yes
LicenseFile=
InfoBeforeFile=
InfoAfterFile=
OutputDir=output
OutputBaseFilename=Qt_GUI_2Setup
SetupIconFile=
Compression=lzma
SolidCompression=yes
WizardStyle=modern
PrivilegesRequired=admin

; Kieliasetukset
ShowLanguageDialog=auto

[Languages]
Name: "finnish"; MessagesFile: "compiler:Languages\Finnish.isl"
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"; Flags: unchecked

[Files]
; Pääohjelma ja kaikki riippuvuudet
Source: "build\*"; DestDir: "{app}"; Flags: ignoreversion recursesubdirs createallsubdirs

[Icons]
Name: "{group}\{#Qt_GUI_2Name}"; Filename: "{app}\{#Qt_GUI_2ExeName}"
Name: "{group}\{cm:UninstallProgram,{#Qt_GUI_2Name}}"; Filename: "{uninstallexe}"
Name: "{autodesktop}\{#Qt_GUI_2Name}"; Filename: "{app}\{#Qt_GUI_2ExeName}"; Tasks: desktopicon

[Run]
Filename: "{app}\{#Qt_GUI_2ExeName}"; Description: "{cm:LaunchProgram,{#Qt_GUI_2Name}}"; Flags: nowait postinstall skipifsilent

[Code]
// Tarkista että .NET Framework tai muut riippuvuudet on asennettu
function InitializeSetup(): Boolean;
begin
  Result := True;
end;