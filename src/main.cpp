#include <wx/app.h>
#include <wx/image.h>

#include "MainFrame.hpp"
#include "Settings.hpp"

class Application : public wxApp
{
public:
	virtual bool OnInit() override;
};



wxIMPLEMENT_APP(Application);

bool Application::OnInit()
{
    wxInitAllImageHandlers();
	auto settings = std::make_unique<ToDont::Settings>();
	auto size = settings->GetWindowSize();
	ToDont::MainFrame* frame = new ToDont::MainFrame(size, std::move(settings));
	if (!frame) return false;
	frame->SetIcons(ToDont::GetAppIcons());
	frame->CenterOnScreen();
	frame->Show(true);

	return true;
}
