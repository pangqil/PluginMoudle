따로 플러그인을 넣을 Test모듈을 만듦. 각 모듈에는 `Build.cs, Project.h, Project.cpp`가 필요함. 프로젝트의 헤더파일에는 IMPLEMENT_MODULE(FDefaultModuleImpl, Test);를 통해 모듈을 등록해야 함.

프로젝트에 모듈이 등록됐으면 Target.cs파일에 `ExtraModuleNames`의 플러그인 이름을 넣고, UProject에 로딩 모듈도 등록해야함.

`Plugins/Temporary` 아래에 `Content, Source/Temporary, Temporary.uplugin` 구조를 만듦. `.uplugin`에는 플러그인 메타데이터와 Temporary 모듈 정보를 적음.

Build.cs파일에 `StartupModule과 ShutdownModule`, 마지막으로 Actor 클래스를 만들어서 하나의 플러그인 모듈 테스트케이스를 완성시킴.

마지막 .uproject을 보면 Plugins를 통해 항목을 활성하하는 코드가 있음. Temporary라는 플러그인을 활성화시키기 위해 `"Enabled": true`를 추가해서 프로젝트가 플러그인을 로드하도록 설정하였음.