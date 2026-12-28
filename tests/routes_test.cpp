// The site's configuration as its publication reads it (oweb.config.ts): the address it is served at, the page the
// first route and an application's, a document behind it in each language.
import std;
import mcpplibs.mtest;
import mlibs.testing;
import oweb;

using namespace mcpplibs::mtest;
using namespace mlibs::testing;

static UTest cases{"site.routes", [] {
    "one site: the page first, the documents behind it, at the address it is published at"_test = [] {
        const std::filesystem::path here = std::filesystem::path(std::source_location::current().file_name()).parent_path().parent_path();
        const auto stated = oweb::configured(here);
        expect(stated.has_value()) << (stated ? std::string() : stated.error());
        if (!stated) return;
        expect(stated->url == "https://meng-engine.github.io/site/") << stated->url;
        expect(stated->program == 1'450'000u) << "the documents' program held to its ceiling";
        const auto has = [&](std::string_view path) { return std::ranges::any_of(stated->routes, [&](const auto& route) { return route.path == path; }); };
        expect(!stated->routes.empty() && stated->routes.front().path == "/" && !stated->routes.front().page.empty());
        expect(has("/start/") && has("/zh/start/") && has("/reference/ops/"));
    };
}};
