#ifndef MUP_HTML_H
#define MUP_HTML_H

#include <mup/mup.h>

namespace mup::html {

    // Normal (non-void) elements

    template <Attr... attr>
    struct html : Element<true, "html", attr...> {
        using Element<true, "html", attr...>::Element;

        operator std::string() const {
            return "<!DOCTYPE html>\n" + Element<true, "html", attr...>::operator std::string();
        }
    };

    inline constexpr Attr _html = ":html";

    template <Attr... attr>
    using head = Element<true, "head", attr...>;

    template <Attr... attr>
    using title = Element<true, "title", attr...>;

    template <Attr... attr>
    using style = Element<true, "style", attr...>;

    template <Attr... attr>
    using script = Element<true, "script", attr...>;

    template <Attr... attr>
    using noscript = Element<true, "noscript", attr...>;

    template <Attr... attr>
    using body = Element<true, "body", attr...>;

    template <Attr... attr>
    using header = Element<true, "header", attr...>;

    template <Attr... attr>
    using footer = Element<true, "footer", attr...>;

    template <Attr... attr>
    using main = Element<true, "main", attr...>;

    template <Attr... attr>
    using main_ = Element<true, "main", attr...>;

    template <Attr... attr>
    using nav = Element<true, "nav", attr...>;

    template <Attr... attr>
    using section = Element<true, "section", attr...>;

    template <Attr... attr>
    using article = Element<true, "article", attr...>;

    template <Attr... attr>
    using aside = Element<true, "aside", attr...>;

    template <Attr... attr>
    using address = Element<true, "address", attr...>;

    template <Attr... attr>
    using h1 = Element<true, "h1", attr...>;

    template <Attr... attr>
    using h2 = Element<true, "h2", attr...>;

    template <Attr... attr>
    using h3 = Element<true, "h3", attr...>;

    template <Attr... attr>
    using h4 = Element<true, "h4", attr...>;

    template <Attr... attr>
    using h5 = Element<true, "h5", attr...>;

    template <Attr... attr>
    using h6 = Element<true, "h6", attr...>;

    template <Attr... attr>
    using p = Element<true, "p", attr...>;

    template <Attr... attr>
    using div = Element<true, "div", attr...>;

    template <Attr... attr>
    using div_ = Element<true, "div", attr...>;

    template <Attr... attr>
    using span = Element<true, "span", attr...>;

    template <Attr... attr>
    using blockquote = Element<true, "blockquote", attr...>;

    template <Attr... attr>
    using pre = Element<true, "pre", attr...>;

    template <Attr... attr>
    using figure = Element<true, "figure", attr...>;

    template <Attr... attr>
    using figcaption = Element<true, "figcaption", attr...>;

    template <Attr... attr>
    using ol = Element<true, "ol", attr...>;

    template <Attr... attr>
    using ul = Element<true, "ul", attr...>;

    template <Attr... attr>
    using li = Element<true, "li", attr...>;

    template <Attr... attr>
    using dl = Element<true, "dl", attr...>;

    template <Attr... attr>
    using dt = Element<true, "dt", attr...>;

    template <Attr... attr>
    using dd = Element<true, "dd", attr...>;

    template <Attr... attr>
    using menu = Element<true, "menu", attr...>;

    template <Attr... attr>
    using a = Element<true, "a", attr...>;

    template <Attr... attr>
    using em = Element<true, "em", attr...>;

    template <Attr... attr>
    using strong = Element<true, "strong", attr...>;

    template <Attr... attr>
    using small = Element<true, "small", attr...>;

    template <Attr... attr>
    using s = Element<true, "s", attr...>;

    template <Attr... attr>
    using cite = Element<true, "cite", attr...>;

    template <Attr... attr>
    using q = Element<true, "q", attr...>;

    template <Attr... attr>
    using dfn = Element<true, "dfn", attr...>;

    template <Attr... attr>
    using abbr = Element<true, "abbr", attr...>;

    template <Attr... attr>
    using data = Element<true, "data", attr...>;

    template <Attr... attr>
    using time = Element<true, "time", attr...>;

    template <Attr... attr>
    using time_ = Element<true, "time", attr...>;

    template <Attr... attr>
    using code = Element<true, "code", attr...>;

    template <Attr... attr>
    using var = Element<true, "var", attr...>;

    template <Attr... attr>
    using samp = Element<true, "samp", attr...>;

    template <Attr... attr>
    using kbd = Element<true, "kbd", attr...>;

    template <Attr... attr>
    using sub = Element<true, "sub", attr...>;

    template <Attr... attr>
    using sup = Element<true, "sup", attr...>;

    template <Attr... attr>
    using i = Element<true, "i", attr...>;

    template <Attr... attr>
    using b = Element<true, "b", attr...>;

    template <Attr... attr>
    using u = Element<true, "u", attr...>;

    template <Attr... attr>
    using mark = Element<true, "mark", attr...>;

    template <Attr... attr>
    using ruby = Element<true, "ruby", attr...>;

    template <Attr... attr>
    using rt = Element<true, "rt", attr...>;

    template <Attr... attr>
    using rp = Element<true, "rp", attr...>;

    template <Attr... attr>
    using bdi = Element<true, "bdi", attr...>;

    template <Attr... attr>
    using bdo = Element<true, "bdo", attr...>;

    template <Attr... attr>
    using ins = Element<true, "ins", attr...>;

    template <Attr... attr>
    using del = Element<true, "del", attr...>;

    template <Attr... attr>
    using form = Element<true, "form", attr...>;

    template <Attr... attr>
    using label = Element<true, "label", attr...>;

    template <Attr... attr>
    using button = Element<true, "button", attr...>;

    template <Attr... attr>
    using select = Element<true, "select", attr...>;

    template <Attr... attr>
    using select_ = Element<true, "select", attr...>;

    template <Attr... attr>
    using datalist = Element<true, "datalist", attr...>;

    template <Attr... attr>
    using optgroup = Element<true, "optgroup", attr...>;

    template <Attr... attr>
    using option = Element<true, "option", attr...>;

    template <Attr... attr>
    using textarea = Element<true, "textarea", attr...>;

    template <Attr... attr>
    using output = Element<true, "output", attr...>;

    template <Attr... attr>
    using progress = Element<true, "progress", attr...>;

    template <Attr... attr>
    using meter = Element<true, "meter", attr...>;

    template <Attr... attr>
    using fieldset = Element<true, "fieldset", attr...>;

    template <Attr... attr>
    using legend = Element<true, "legend", attr...>;

    template <Attr... attr>
    using table = Element<true, "table", attr...>;

    template <Attr... attr>
    using caption = Element<true, "caption", attr...>;

    template <Attr... attr>
    using colgroup = Element<true, "colgroup", attr...>;

    template <Attr... attr>
    using thead = Element<true, "thead", attr...>;

    template <Attr... attr>
    using tbody = Element<true, "tbody", attr...>;

    template <Attr... attr>
    using tfoot = Element<true, "tfoot", attr...>;

    template <Attr... attr>
    using tr = Element<true, "tr", attr...>;

    template <Attr... attr>
    using th = Element<true, "th", attr...>;

    template <Attr... attr>
    using td = Element<true, "td", attr...>;

    template <Attr... attr>
    using audio = Element<true, "audio", attr...>;

    template <Attr... attr>
    using video = Element<true, "video", attr...>;

    template <Attr... attr>
    using canvas = Element<true, "canvas", attr...>;

    template <Attr... attr>
    using iframe = Element<true, "iframe", attr...>;

    template <Attr... attr>
    using object = Element<true, "object", attr...>;

    template <Attr... attr>
    using picture = Element<true, "picture", attr...>;

    template <Attr... attr>
    using map = Element<true, "map", attr...>;

    template <Attr... attr>
    using details = Element<true, "details", attr...>;

    template <Attr... attr>
    using summary = Element<true, "summary", attr...>;

    template <Attr... attr>
    using dialog = Element<true, "dialog", attr...>;

    template <Attr... attr>
    using slot = Element<true, "slot", attr...>;

    template <Attr... attr>
    using search = Element<true, "search", attr...>;

    template <Attr... attr>
    using svg = Element<true, "svg", attr...>;

    template <Attr... attr>
    using math = Element<true, "math", attr...>;

    // Void elements
    template <Attr... attr>
    constexpr Element<false, "area", attr...> area;

    template <Attr... attr>
    constexpr Element<false, "base", attr...> base;

    template <Attr... attr>
    constexpr Element<false, "br", attr...> br;

    template <Attr... attr>
    constexpr Element<false, "col", attr...> col;

    template <Attr... attr>
    constexpr Element<false, "embed", attr...> embed;

    template <Attr... attr>
    constexpr Element<false, "hr", attr...> hr;

    template <Attr... attr>
    constexpr Element<false, "img", attr...> img;

    template <Attr... attr>
    constexpr Element<false, "input", attr...> input;

    template <Attr... attr>
    constexpr Element<false, "link", attr...> link;

    template <Attr... attr>
    constexpr Element<false, "link", attr...> link_;

    template <Attr... attr>
    constexpr Element<false, "meta", attr...> meta;

    template <Attr... attr>
    constexpr Element<false, "source", attr...> source;

    template <Attr... attr>
    constexpr Element<false, "track", attr...> track;

    template <Attr... attr>
    constexpr Element<false, "wbr", attr...> wbr;


    // Global attributes

    inline constexpr Attr id               = "id";
    inline constexpr Attr id_              = "id";
    inline constexpr Attr class_           = "class";
    inline constexpr Attr style_           = "style";
    inline constexpr Attr title_           = "title";
    inline constexpr Attr lang             = "lang";
    inline constexpr Attr lang_            = "lang";
    inline constexpr Attr dir              = "dir";
    inline constexpr Attr dir_             = "dir";
    inline constexpr Attr hidden           = "hidden";
    inline constexpr Attr hidden_          = "hidden";
    inline constexpr Attr tabindex         = "tabindex";
    inline constexpr Attr tabindex_        = "tabindex";
    inline constexpr Attr role             = "role";
    inline constexpr Attr role_            = "role";
    inline constexpr Attr slot_            = "slot";
    inline constexpr Attr draggable        = "draggable";
    inline constexpr Attr draggable_       = "draggable";
    inline constexpr Attr contenteditable  = "contenteditable";
    inline constexpr Attr contenteditable_ = "contenteditable";
    inline constexpr Attr spellcheck       = "spellcheck";
    inline constexpr Attr spellcheck_      = "spellcheck";
    inline constexpr Attr translate        = "translate";
    inline constexpr Attr translate_       = "translate";
    inline constexpr Attr accesskey        = "accesskey";
    inline constexpr Attr accesskey_       = "accesskey";
    inline constexpr Attr autofocus        = "autofocus";
    inline constexpr Attr autofocus_       = "autofocus";
    inline constexpr Attr _id              = ":id";
    inline constexpr Attr _class           = ":class";
    inline constexpr Attr _style           = ":style";
    inline constexpr Attr _title           = ":title";
    inline constexpr Attr _lang            = "lang";
    inline constexpr Attr _dir             = ":dir";
    inline constexpr Attr _hidden          = ":hidden";
    inline constexpr Attr _tabindex        = ":tabindex";
    inline constexpr Attr _role            = ":role";
    inline constexpr Attr _slot            = ":slot";
    inline constexpr Attr _draggable       = ":draggable";
    inline constexpr Attr _contenteditable = ":contenteditable";
    inline constexpr Attr _spellcheck      = ":spellcheck";
    inline constexpr Attr _translate       = ":translate";
    inline constexpr Attr _accesskey       = ":accesskey";
    inline constexpr Attr _autofocus       = ":autofocus";

    // Form attributes

    inline constexpr Attr name            = "name";
    inline constexpr Attr name_           = "name";
    inline constexpr Attr value           = "value";
    inline constexpr Attr value_          = "value";
    inline constexpr Attr type            = "type";
    inline constexpr Attr type_           = "type";
    inline constexpr Attr placeholder     = "placeholder";
    inline constexpr Attr placeholder_    = "placeholder";
    inline constexpr Attr required        = "required";
    inline constexpr Attr required_       = "required";
    inline constexpr Attr disabled        = "disabled";
    inline constexpr Attr disabled_       = "disabled";
    inline constexpr Attr readonly        = "readonly";
    inline constexpr Attr readonly_       = "readonly";
    inline constexpr Attr checked         = "checked";
    inline constexpr Attr checked_        = "checked";
    inline constexpr Attr selected        = "selected";
    inline constexpr Attr selected_       = "selected";
    inline constexpr Attr multiple        = "multiple";
    inline constexpr Attr multiple_       = "multiple";
    inline constexpr Attr autocomplete    = "autocomplete";
    inline constexpr Attr autocomplete_   = "autocomplete";
    inline constexpr Attr minlength       = "minlength";
    inline constexpr Attr minlength_      = "minlength";
    inline constexpr Attr maxlength       = "maxlength";
    inline constexpr Attr maxlength_      = "maxlength";
    inline constexpr Attr min             = "min";
    inline constexpr Attr min_            = "min";
    inline constexpr Attr max             = "max";
    inline constexpr Attr max_            = "max";
    inline constexpr Attr step            = "step";
    inline constexpr Attr step_           = "step";
    inline constexpr Attr pattern         = "pattern";
    inline constexpr Attr pattern_        = "pattern";
    inline constexpr Attr rows            = "rows";
    inline constexpr Attr rows_           = "rows";
    inline constexpr Attr cols            = "cols";
    inline constexpr Attr cols_           = "cols";
    inline constexpr Attr wrap            = "wrap";
    inline constexpr Attr wrap_           = "wrap";
    inline constexpr Attr accept          = "accept";
    inline constexpr Attr accept_         = "accept";
    inline constexpr Attr capture         = "capture";
    inline constexpr Attr capture_        = "capture";
    inline constexpr Attr for_            = "for";
    inline constexpr Attr form_           = "form";
    inline constexpr Attr formaction      = "formaction";
    inline constexpr Attr formaction_     = "formaction";
    inline constexpr Attr formenctype     = "formenctype";
    inline constexpr Attr formenctype_    = "formenctype";
    inline constexpr Attr formmethod      = "formmethod";
    inline constexpr Attr formmethod_     = "formmethod";
    inline constexpr Attr formnovalidate  = "formnovalidate";
    inline constexpr Attr formnovalidate_ = "formnovalidate";
    inline constexpr Attr formtarget      = "formtarget";
    inline constexpr Attr formtarget_     = "formtarget";
    inline constexpr Attr _name           = ":name";
    inline constexpr Attr _value          = ":value";
    inline constexpr Attr _type           = ":type";
    inline constexpr Attr _placeholder    = ":placeholder";
    inline constexpr Attr _required       = ":required";
    inline constexpr Attr _disabled       = ":disabled";
    inline constexpr Attr _readonly       = ":readonly";
    inline constexpr Attr _checked        = ":checked";
    inline constexpr Attr _selected       = ":selected";
    inline constexpr Attr _multiple       = ":multiple";
    inline constexpr Attr _autocomplete   = ":autocomplete";
    inline constexpr Attr _minlength      = ":minlength";
    inline constexpr Attr _maxlength      = ":maxlength";
    inline constexpr Attr _min            = ":min";
    inline constexpr Attr _max            = ":max";
    inline constexpr Attr _step           = ":step";
    inline constexpr Attr _pattern        = ":pattern";
    inline constexpr Attr _rows           = ":rows";
    inline constexpr Attr _cols           = ":cols";
    inline constexpr Attr _wrap           = ":wrap";
    inline constexpr Attr _accept         = ":accept";
    inline constexpr Attr _capture        = ":capture";
    inline constexpr Attr _formaction     = ":formaction";
    inline constexpr Attr _formenctype    = ":formenctype";
    inline constexpr Attr _formmethod     = ":formmethod";
    inline constexpr Attr _formnovalidate = ":formnovalidate";
    inline constexpr Attr _formtarget     = ":formtarget";

    // Link and resource attributes

    inline constexpr Attr href             = "href";
    inline constexpr Attr href_            = "href";
    inline constexpr Attr src              = "src";
    inline constexpr Attr src_             = "src";
    inline constexpr Attr alt              = "alt";
    inline constexpr Attr alt_             = "alt";
    inline constexpr Attr target           = "target";
    inline constexpr Attr target_          = "target";
    inline constexpr Attr rel              = "rel";
    inline constexpr Attr rel_             = "rel";
    inline constexpr Attr download         = "download";
    inline constexpr Attr download_        = "download";
    inline constexpr Attr media            = "media";
    inline constexpr Attr media_           = "media";
    inline constexpr Attr integrity        = "integrity";
    inline constexpr Attr integrity_       = "integrity";
    inline constexpr Attr crossorigin      = "crossorigin";
    inline constexpr Attr crossorigin_     = "crossorigin";
    inline constexpr Attr referrerpolicy   = "referrerpolicy";
    inline constexpr Attr referrerpolicy_  = "referrerpolicy";
    inline constexpr Attr loading          = "loading";
    inline constexpr Attr loading_         = "loading";
    inline constexpr Attr fetchpriority    = "fetchpriority";
    inline constexpr Attr fetchpriority_   = "fetchpriority";
    inline constexpr Attr async            = "async";
    inline constexpr Attr async_           = "async";
    inline constexpr Attr defer            = "defer";
    inline constexpr Attr defer_           = "defer";
    inline constexpr Attr width            = "width";
    inline constexpr Attr width_           = "width";
    inline constexpr Attr height           = "height";
    inline constexpr Attr height_          = "height";
    inline constexpr Attr srcset           = "srcset";
    inline constexpr Attr srcset_          = "srcset";
    inline constexpr Attr sizes            = "sizes";
    inline constexpr Attr sizes_           = "sizes";
    inline constexpr Attr sandbox          = "sandbox";
    inline constexpr Attr sandbox_         = "sandbox";
    inline constexpr Attr allow            = "allow";
    inline constexpr Attr allow_           = "allow";
    inline constexpr Attr allowfullscreen  = "allowfullscreen";
    inline constexpr Attr allowfullscreen_ = "allowfullscreen";
    inline constexpr Attr _href            = ":href";
    inline constexpr Attr _src             = ":src";
    inline constexpr Attr _alt             = ":alt";
    inline constexpr Attr _target          = ":target";
    inline constexpr Attr _rel             = ":rel";
    inline constexpr Attr _download        = ":download";
    inline constexpr Attr _media           = ":media";
    inline constexpr Attr _integrity       = ":integrity";
    inline constexpr Attr _crossorigin     = ":crossorigin";
    inline constexpr Attr _referrerpolicy  = ":referrerpolicy";
    inline constexpr Attr _loading         = ":loading";
    inline constexpr Attr _fetchpriority   = ":fetchpriority";
    inline constexpr Attr _async           = ":async";
    inline constexpr Attr _defer           = ":defer";
    inline constexpr Attr _width           = ":width";
    inline constexpr Attr _height          = ":height";
    inline constexpr Attr _srcset          = ":srcset";
    inline constexpr Attr _sizes           = ":sizes";
    inline constexpr Attr _sandbox         = ":sandbox";
    inline constexpr Attr _allow           = ":allow";
    inline constexpr Attr _allowfullscreen = ":allowfullscreen";

    // Table attributes

    inline constexpr Attr colspan  = "colspan";
    inline constexpr Attr colspan_ = "colspan";
    inline constexpr Attr rowspan  = "rowspan";
    inline constexpr Attr rowspan_ = "rowspan";
    inline constexpr Attr headers  = "headers";
    inline constexpr Attr headers_ = "headers";
    inline constexpr Attr scope    = "scope";
    inline constexpr Attr scope_   = "scope";
    inline constexpr Attr _colspan = ":colspan";
    inline constexpr Attr _rowspan = ":rowspan";
    inline constexpr Attr _headers = ":headers";
    inline constexpr Attr _scope   = ":scope";

    // Media attributes

    inline constexpr Attr controls     = "controls";
    inline constexpr Attr controls_    = "controls";
    inline constexpr Attr autoplay     = "autoplay";
    inline constexpr Attr autoplay_    = "autoplay";
    inline constexpr Attr loop         = "loop";
    inline constexpr Attr loop_        = "loop";
    inline constexpr Attr muted        = "muted";
    inline constexpr Attr muted_       = "muted";
    inline constexpr Attr playsinline  = "playsinline";
    inline constexpr Attr playsinline_ = "playsinline";
    inline constexpr Attr poster       = "poster";
    inline constexpr Attr poster_      = "poster";
    inline constexpr Attr preload      = "preload";
    inline constexpr Attr preload_     = "preload";
    inline constexpr Attr _controls    = ":controls";
    inline constexpr Attr _autoplay    = ":autoplay";
    inline constexpr Attr _loop        = ":loop";
    inline constexpr Attr _muted       = ":muted";
    inline constexpr Attr _playsinline = ":playsinline";
    inline constexpr Attr _poster      = ":poster";
    inline constexpr Attr _preload     = ":preload";

    // Accessibility attributes

    inline constexpr Attr aria_label        = "aria-label";
    inline constexpr Attr aria_labelledby   = "aria-labelledby";
    inline constexpr Attr aria_describedby  = "aria-describedby";
    inline constexpr Attr aria_hidden       = "aria-hidden";
    inline constexpr Attr aria_expanded     = "aria-expanded";
    inline constexpr Attr aria_controls     = "aria-controls";
    inline constexpr Attr aria_live         = "aria-live";
    inline constexpr Attr aria_pressed      = "aria-pressed";
    inline constexpr Attr aria_selected     = "aria-selected";
    inline constexpr Attr aria_disabled     = "aria-disabled";
    inline constexpr Attr aria_current      = "aria-current";
    inline constexpr Attr aria_invalid      = "aria-invalid";
    inline constexpr Attr aria_required     = "aria-required";
    inline constexpr Attr aria_haspopup     = "aria-haspopup";
    inline constexpr Attr _aria_label       = ":aria-label";
    inline constexpr Attr _aria_labelledby  = ":aria-labelledby";
    inline constexpr Attr _aria_describedby = ":aria-describedby";
    inline constexpr Attr _aria_hidden      = ":aria-hidden";
    inline constexpr Attr _aria_expanded    = ":aria-expanded";
    inline constexpr Attr _aria_controls    = ":aria-controls";
    inline constexpr Attr _aria_live        = ":aria-live";
    inline constexpr Attr _aria_pressed     = ":aria-pressed";
    inline constexpr Attr _aria_selected    = ":aria-selected";
    inline constexpr Attr _aria_disabled    = ":aria-disabled";
    inline constexpr Attr _aria_current     = ":aria-current";
    inline constexpr Attr _aria_invalid     = ":aria-invalid";
    inline constexpr Attr _aria_required    = ":aria-required";
    inline constexpr Attr _aria_haspopup    = ":aria-haspopup";

    // HTMX
    inline constexpr const char htmx_min_js[]  = "https://cdn.jsdelivr.net/npm/htmx.org@4.0.2/dist/htmx.min.js";
    inline constexpr const char htmax_min_js[] = "https://cdn.jsdelivr.net/npm/htmx.org@4.0.2/dist/htmax.min.js";

    template <Attr... attr>
    using hx_partial = Element<true, "hx_partial", attr...>;

    inline constexpr Attr hx_get          = "hx-get";
    inline constexpr Attr hx_post         = "hx-post";
    inline constexpr Attr hx_put          = "hx-put";
    inline constexpr Attr hx_patch        = "hx-patch";
    inline constexpr Attr hx_delete       = "hx-delete";
    inline constexpr Attr hx_target       = "hx-target";
    inline constexpr Attr hx_swap         = "hx-swap";
    inline constexpr Attr hx_trigger      = "hx-trigger";
    inline constexpr Attr hx_indicator    = "hx-indicator";
    inline constexpr Attr hx_push_url     = "hx-push-url";
    inline constexpr Attr hx_select       = "hx-select";
    inline constexpr Attr hx_swap_oob     = "hx-swap-oob";
    inline constexpr Attr hx_vals         = "hx-vals";
    inline constexpr Attr hx_headers      = "hx-headers";
    inline constexpr Attr hx_confirm      = "hx-confirm";
    inline constexpr Attr hx_disabled_elt = "hx-disabled-elt";
    inline constexpr Attr hx_include      = "hx-include";
    inline constexpr Attr hx_params       = "hx-params";
    inline constexpr Attr hx_sync         = "hx-sync";
    inline constexpr Attr hx_ext          = "hx-ext";
    inline constexpr Attr hx_boost        = "hx-boost";
    inline constexpr Attr hx_encoding     = "hx-encoding";
    inline constexpr Attr hx_preserve     = "hx-preserve";
    inline constexpr Attr hx_history_elt  = "hx-history-elt";
    inline constexpr Attr hx_history      = "hx-history";
    inline constexpr Attr hx_on           = "hx-on";
    inline constexpr Attr hx_request      = "hx-request";
    inline constexpr Attr hx_select_oob   = "hx-select-oob";
    inline constexpr Attr hx_prompt       = "hx-prompt";
    inline constexpr Attr hx_replace_url  = "hx-replace-url";
    inline constexpr Attr hx_validate     = "hx-validate";
    inline constexpr Attr hx_disable      = "hx-disable";
    inline constexpr Attr hx_disinherit   = "hx-disinherit";
    inline constexpr Attr hx_inherit      = "hx-inherit";

    inline constexpr Attr hx_on_before_request         = "hx-on::before-request";
    inline constexpr Attr hx_on_after_request          = "hx-on::after-request";
    inline constexpr Attr hx_on_before_send            = "hx-on::before-send";
    inline constexpr Attr hx_on_after_on_load          = "hx-on::after-on-load";
    inline constexpr Attr hx_on_before_swap            = "hx-on::before-swap";
    inline constexpr Attr hx_on_after_swap             = "hx-on::after-swap";
    inline constexpr Attr hx_on_after_settle           = "hx-on::after-settle";
    inline constexpr Attr hx_on_before_cleanup_element = "hx-on::before-cleanup-element";
    inline constexpr Attr hx_on_send_error             = "hx-on::send-error";
    inline constexpr Attr hx_on_response_error         = "hx-on::response-error";
    inline constexpr Attr hx_on_timeout                = "hx-on::timeout";
    inline constexpr Attr hx_on_abort                  = "hx-on::abort";

    inline constexpr Attr ws_connect  = "ws-connect";
    inline constexpr Attr ws_send     = "ws-send";
    inline constexpr Attr sse_connect = "sse-connect";
    inline constexpr Attr sse_swap    = "sse-swap";
    inline constexpr Attr sse_close   = "sse-close";

    // HTMX 4

    inline constexpr Attr hx_ws         = "hx-ws";
    inline constexpr Attr hx_ws_connect = "hx-ws:connect";
    inline constexpr Attr hx_ws_send    = "hx-ws:send";

    inline constexpr Attr hx_sse         = "hx-sse";
    inline constexpr Attr hx_sse_connect = "hx-sse:connect";
    inline constexpr Attr hx_sse_close   = "hx-sse:close";

    inline constexpr Attr hx_multipart         = "hx-multipart";
    inline constexpr Attr hx_multipart_connect = "hx-multipart:connect";
    inline constexpr Attr hx_multipart_close   = "hx-multipart:close";

    inline constexpr Attr hx_on_click          = "hx-on:click";
    inline constexpr Attr hx_on_load           = "hx-on:load";
    inline constexpr Attr hx_live              = "hx-live";
    inline constexpr Attr hx_browser_indicator = "hx-browser-indicator";
    inline constexpr Attr hx_pending           = "hx-pending";
    inline constexpr Attr hx_preload           = "hx-preload";


    // Common event handler attributes

    inline constexpr Attr onclick       = "onclick";
    inline constexpr Attr onclick_      = "onclick";
    inline constexpr Attr ondblclick    = "ondblclick";
    inline constexpr Attr ondblclick_   = "ondblclick";
    inline constexpr Attr oninput       = "oninput";
    inline constexpr Attr oninput_      = "oninput";
    inline constexpr Attr onchange      = "onchange";
    inline constexpr Attr onchange_     = "onchange";
    inline constexpr Attr onsubmit      = "onsubmit";
    inline constexpr Attr onsubmit_     = "onsubmit";
    inline constexpr Attr onreset       = "onreset";
    inline constexpr Attr onreset_      = "onreset";
    inline constexpr Attr onkeydown     = "onkeydown";
    inline constexpr Attr onkeydown_    = "onkeydown";
    inline constexpr Attr onkeyup       = "onkeyup";
    inline constexpr Attr onkeyup_      = "onkeyup";
    inline constexpr Attr onkeypress    = "onkeypress";
    inline constexpr Attr onkeypress_   = "onkeypress";
    inline constexpr Attr onfocus       = "onfocus";
    inline constexpr Attr onfocus_      = "onfocus";
    inline constexpr Attr onblur        = "onblur";
    inline constexpr Attr onblur_       = "onblur";
    inline constexpr Attr onload        = "onload";
    inline constexpr Attr onload_       = "onload";
    inline constexpr Attr onerror       = "onerror";
    inline constexpr Attr onerror_      = "onerror";
    inline constexpr Attr onmouseover   = "onmouseover";
    inline constexpr Attr onmouseover_  = "onmouseover";
    inline constexpr Attr onmouseout    = "onmouseout";
    inline constexpr Attr onmouseout_   = "onmouseout";
    inline constexpr Attr onmouseenter  = "onmouseenter";
    inline constexpr Attr onmouseenter_ = "onmouseenter";
    inline constexpr Attr onmouseleave  = "onmouseleave";
    inline constexpr Attr onmouseleave_ = "onmouseleave";
    inline constexpr Attr onscroll      = "onscroll";
    inline constexpr Attr onscroll_     = "onscroll";
    inline constexpr Attr onwheel       = "onwheel";
    inline constexpr Attr onwheel_      = "onwheel";

    // Other common attributes

    inline constexpr Attr datetime        = "datetime";
    inline constexpr Attr datetime_       = "datetime";
    inline constexpr Attr cite_           = "cite";
    inline constexpr Attr open            = "open";
    inline constexpr Attr open_           = "open";
    inline constexpr Attr start           = "start";
    inline constexpr Attr start_          = "start";
    inline constexpr Attr reversed        = "reversed";
    inline constexpr Attr reversed_       = "reversed";
    inline constexpr Attr manifest        = "manifest";
    inline constexpr Attr manifest_       = "manifest";
    inline constexpr Attr nonce           = "nonce";
    inline constexpr Attr nonce_          = "nonce";
    inline constexpr Attr content         = "content";
    inline constexpr Attr content_        = "content";
    inline constexpr Attr charset         = "charset";
    inline constexpr Attr charset_        = "charset";
    inline constexpr Attr http_equiv      = "http-equiv";
    inline constexpr Attr http_equiv_     = "http-equiv";
    inline constexpr Attr action          = "action";
    inline constexpr Attr action_         = "action";
    inline constexpr Attr method          = "method";
    inline constexpr Attr method_         = "method";
    inline constexpr Attr enctype         = "enctype";
    inline constexpr Attr enctype_        = "enctype";
    inline constexpr Attr novalidate      = "novalidate";
    inline constexpr Attr novalidate_     = "novalidate";
    inline constexpr Attr accept_charset  = "accept-charset";
    inline constexpr Attr accept_charset_ = "accept-charset";
    inline constexpr Attr _datetime       = ":datetime";
    inline constexpr Attr _open           = ":open";
    inline constexpr Attr _start          = ":start";
    inline constexpr Attr _reversed       = ":reversed";
    inline constexpr Attr _manifest       = ":manifest";
    inline constexpr Attr _nonce          = ":nonce";
    inline constexpr Attr _content        = ":content";
    inline constexpr Attr _charset        = ":charset";
    inline constexpr Attr _http_equiv     = ":http-equiv";
    inline constexpr Attr _action         = ":action";
    inline constexpr Attr _method         = ":method";
    inline constexpr Attr _enctype        = ":enctype";
    inline constexpr Attr _novalidate     = ":novalidate";
    inline constexpr Attr _accept_charset = ":accept-charset";


    // Data attributes

    // General
    inline constexpr Attr data_label      = "data-label";
    inline constexpr Attr data_value      = "data-value";
    inline constexpr Attr data_id         = "data-id";
    inline constexpr Attr data_name       = "data-name";
    inline constexpr Attr data_type       = "data-type";
    inline constexpr Attr data_role       = "data-role";
    inline constexpr Attr data_key        = "data-key";
    inline constexpr Attr data_index      = "data-index";
    inline constexpr Attr data_ref        = "data-ref";
    inline constexpr Attr data_for        = "data-for";
    inline constexpr Attr data_field      = "data-field";
    inline constexpr Attr data_property   = "data-property";
    inline constexpr Attr data_attribute  = "data-attribute";
    inline constexpr Attr data_class      = "data-class";
    inline constexpr Attr _data_label     = ":data-label";
    inline constexpr Attr _data_value     = ":data-value";
    inline constexpr Attr _data_id        = ":data-id";
    inline constexpr Attr _data_name      = ":data-name";
    inline constexpr Attr _data_type      = ":data-type";
    inline constexpr Attr _data_role      = ":data-role";
    inline constexpr Attr _data_key       = ":data-key";
    inline constexpr Attr _data_index     = ":data-index";
    inline constexpr Attr _data_ref       = ":data-ref";
    inline constexpr Attr _data_for       = ":data-for";
    inline constexpr Attr _data_field     = ":data-field";
    inline constexpr Attr _data_property  = ":data-property";
    inline constexpr Attr _data_attribute = ":data-attribute";
    inline constexpr Attr _data_class     = ":data-class";

    // State
    inline constexpr Attr data_state      = "data-state";
    inline constexpr Attr data_status     = "data-status";
    inline constexpr Attr data_active     = "data-active";
    inline constexpr Attr data_disabled   = "data-disabled";
    inline constexpr Attr data_enabled    = "data-enabled";
    inline constexpr Attr data_selected   = "data-selected";
    inline constexpr Attr data_checked    = "data-checked";
    inline constexpr Attr data_expanded   = "data-expanded";
    inline constexpr Attr data_collapsed  = "data-collapsed";
    inline constexpr Attr data_open       = "data-open";
    inline constexpr Attr data_closed     = "data-closed";
    inline constexpr Attr data_visible    = "data-visible";
    inline constexpr Attr data_hidden     = "data-hidden";
    inline constexpr Attr data_loading    = "data-loading";
    inline constexpr Attr data_valid      = "data-valid";
    inline constexpr Attr data_invalid    = "data-invalid";
    inline constexpr Attr data_required   = "data-required";
    inline constexpr Attr data_readonly   = "data-readonly";
    inline constexpr Attr data_dirty      = "data-dirty";
    inline constexpr Attr data_touched    = "data-touched";
    inline constexpr Attr _data_state     = ":data-state";
    inline constexpr Attr _data_status    = ":data-status";
    inline constexpr Attr _data_active    = ":data-active";
    inline constexpr Attr _data_disabled  = ":data-disabled";
    inline constexpr Attr _data_enabled   = ":data-enabled";
    inline constexpr Attr _data_selected  = ":data-selected";
    inline constexpr Attr _data_checked   = ":data-checked";
    inline constexpr Attr _data_expanded  = ":data-expanded";
    inline constexpr Attr _data_collapsed = ":data-collapsed";
    inline constexpr Attr _data_open      = ":data-open";
    inline constexpr Attr _data_closed    = ":data-closed";
    inline constexpr Attr _data_visible   = ":data-visible";
    inline constexpr Attr _data_hidden    = ":data-hidden";
    inline constexpr Attr _data_loading   = ":data-loading";
    inline constexpr Attr _data_valid     = ":data-valid";
    inline constexpr Attr _data_invalid   = ":data-invalid";
    inline constexpr Attr _data_required  = ":data-required";
    inline constexpr Attr _data_readonly  = ":data-readonly";
    inline constexpr Attr _data_dirty     = ":data-dirty";
    inline constexpr Attr _data_touched   = ":data-touched";

    // Actions and interactions
    inline constexpr Attr data_action          = "data-action";
    inline constexpr Attr data_trigger         = "data-trigger";
    inline constexpr Attr data_event           = "data-event";
    inline constexpr Attr data_event_type      = "data-event-type";
    inline constexpr Attr data_toggle          = "data-toggle";
    inline constexpr Attr data_command         = "data-command";
    inline constexpr Attr data_handler         = "data-handler";
    inline constexpr Attr data_callback        = "data-callback";
    inline constexpr Attr data_target          = "data-target";
    inline constexpr Attr data_targets         = "data-targets";
    inline constexpr Attr data_controller      = "data-controller";
    inline constexpr Attr data_controller_for  = "data-controller-for";
    inline constexpr Attr data_action_target   = "data-action-target";
    inline constexpr Attr _data_action         = ":data-action";
    inline constexpr Attr _data_trigger        = ":data-trigger";
    inline constexpr Attr _data_event          = ":data-event";
    inline constexpr Attr _data_event_type     = ":data-event-type";
    inline constexpr Attr _data_toggle         = ":data-toggle";
    inline constexpr Attr _data_command        = ":data-command";
    inline constexpr Attr _data_handler        = ":data-handler";
    inline constexpr Attr _data_callback       = ":data-callback";
    inline constexpr Attr _data_target         = ":data-target";
    inline constexpr Attr _data_targets        = ":data-targets";
    inline constexpr Attr _data_controller     = ":data-controller";
    inline constexpr Attr _data_controller_for = ":data-controller-for";
    inline constexpr Attr _data_action_target  = ":data-action-target";

    // Navigation and routing
    inline constexpr Attr data_href         = "data-href";
    inline constexpr Attr data_url          = "data-url";
    inline constexpr Attr data_route        = "data-route";
    inline constexpr Attr data_path         = "data-path";
    inline constexpr Attr data_redirect     = "data-redirect";
    inline constexpr Attr data_navigation   = "data-navigation";
    inline constexpr Attr data_destination  = "data-destination";
    inline constexpr Attr data_method       = "data-method";
    inline constexpr Attr _data_href        = ":data-href";
    inline constexpr Attr _data_url         = ":data-url";
    inline constexpr Attr _data_route       = ":data-route";
    inline constexpr Attr _data_path        = ":data-path";
    inline constexpr Attr _data_redirect    = ":data-redirect";
    inline constexpr Attr _data_navigation  = ":data-navigation";
    inline constexpr Attr _data_destination = ":data-destination";
    inline constexpr Attr _data_method      = ":data-method";

    // Form and input
    inline constexpr Attr data_form           = "data-form";
    inline constexpr Attr data_form_id        = "data-form-id";
    inline constexpr Attr data_input          = "data-input";
    inline constexpr Attr data_input_type     = "data-input-type";
    inline constexpr Attr data_field_name     = "data-field-name";
    inline constexpr Attr data_field_type     = "data-field-type";
    inline constexpr Attr data_validation     = "data-validation";
    inline constexpr Attr data_validate       = "data-validate";
    inline constexpr Attr data_error          = "data-error";
    inline constexpr Attr data_error_message  = "data-error-message";
    inline constexpr Attr data_placeholder    = "data-placeholder";
    inline constexpr Attr data_mask           = "data-mask";
    inline constexpr Attr data_pattern        = "data-pattern";
    inline constexpr Attr data_min            = "data-min";
    inline constexpr Attr data_max            = "data-max";
    inline constexpr Attr data_minlength      = "data-minlength";
    inline constexpr Attr data_maxlength      = "data-maxlength";
    inline constexpr Attr _data_form          = ":data-form";
    inline constexpr Attr _data_form_id       = ":data-form-id";
    inline constexpr Attr _data_input         = ":data-input";
    inline constexpr Attr _data_input_type    = ":data-input-type";
    inline constexpr Attr _data_field_name    = ":data-field-name";
    inline constexpr Attr _data_field_type    = ":data-field-type";
    inline constexpr Attr _data_validation    = ":data-validation";
    inline constexpr Attr _data_validate      = ":data-validate";
    inline constexpr Attr _data_error         = ":data-error";
    inline constexpr Attr _data_error_message = ":data-error-message";
    inline constexpr Attr _data_placeholder   = ":data-placeholder";
    inline constexpr Attr _data_mask          = ":data-mask";
    inline constexpr Attr _data_pattern       = ":data-pattern";
    inline constexpr Attr _data_min           = ":data-min";
    inline constexpr Attr _data_max           = ":data-max";
    inline constexpr Attr _data_minlength     = ":data-minlength";
    inline constexpr Attr _data_maxlength     = ":data-maxlength";

    // UI components
    inline constexpr Attr data_component     = "data-component";
    inline constexpr Attr data_component_id  = "data-component-id";
    inline constexpr Attr data_instance      = "data-instance";
    inline constexpr Attr data_variant       = "data-variant";
    inline constexpr Attr data_size          = "data-size";
    inline constexpr Attr data_theme         = "data-theme";
    inline constexpr Attr data_color         = "data-color";
    inline constexpr Attr data_placement     = "data-placement";
    inline constexpr Attr data_position      = "data-position";
    inline constexpr Attr data_orientation   = "data-orientation";
    inline constexpr Attr data_direction     = "data-direction";
    inline constexpr Attr data_animation     = "data-animation";
    inline constexpr Attr data_transition    = "data-transition";
    inline constexpr Attr data_duration      = "data-duration";
    inline constexpr Attr data_delay         = "data-delay";
    inline constexpr Attr _data_component    = ":data-component";
    inline constexpr Attr _data_component_id = ":data-component-id";
    inline constexpr Attr _data_instance     = ":data-instance";
    inline constexpr Attr _data_variant      = ":data-variant";
    inline constexpr Attr _data_size         = ":data-size";
    inline constexpr Attr _data_theme        = ":data-theme";
    inline constexpr Attr _data_color        = ":data-color";
    inline constexpr Attr _data_placement    = ":data-placement";
    inline constexpr Attr _data_position     = ":data-position";
    inline constexpr Attr _data_orientation  = ":data-orientation";
    inline constexpr Attr _data_direction    = ":data-direction";
    inline constexpr Attr _data_animation    = ":data-animation";
    inline constexpr Attr _data_transition   = ":data-transition";
    inline constexpr Attr _data_duration     = ":data-duration";
    inline constexpr Attr _data_delay        = ":data-delay";

    // Dialogs, menus, and overlays
    inline constexpr Attr data_dialog     = "data-dialog";
    inline constexpr Attr data_modal      = "data-modal";
    inline constexpr Attr data_popover    = "data-popover";
    inline constexpr Attr data_tooltip    = "data-tooltip";
    inline constexpr Attr data_dropdown   = "data-dropdown";
    inline constexpr Attr data_menu       = "data-menu";
    inline constexpr Attr data_menu_item  = "data-menu-item";
    inline constexpr Attr data_overlay    = "data-overlay";
    inline constexpr Attr data_backdrop   = "data-backdrop";
    inline constexpr Attr data_dismiss    = "data-dismiss";
    inline constexpr Attr data_close      = "data-close";
    inline constexpr Attr _data_dialog    = ":data-dialog";
    inline constexpr Attr _data_modal     = ":data-modal";
    inline constexpr Attr _data_popover   = ":data-popover";
    inline constexpr Attr _data_tooltip   = ":data-tooltip";
    inline constexpr Attr _data_dropdown  = ":data-dropdown";
    inline constexpr Attr _data_menu      = ":data-menu";
    inline constexpr Attr _data_menu_item = ":data-menu-item";
    inline constexpr Attr _data_overlay   = ":data-overlay";
    inline constexpr Attr _data_backdrop  = ":data-backdrop";
    inline constexpr Attr _data_dismiss   = ":data-dismiss";
    inline constexpr Attr _data_close     = ":data-close";

    // Lists and collections
    inline constexpr Attr data_list        = "data-list";
    inline constexpr Attr data_item        = "data-item";
    inline constexpr Attr data_item_id     = "data-item-id";
    inline constexpr Attr data_collection  = "data-collection";
    inline constexpr Attr data_sort        = "data-sort";
    inline constexpr Attr data_order       = "data-order";
    inline constexpr Attr data_filter      = "data-filter";
    inline constexpr Attr data_group       = "data-group";
    inline constexpr Attr data_parent      = "data-parent";
    inline constexpr Attr data_children    = "data-children";
    inline constexpr Attr _data_list       = ":data-list";
    inline constexpr Attr _data_item       = ":data-item";
    inline constexpr Attr _data_item_id    = ":data-item-id";
    inline constexpr Attr _data_collection = ":data-collection";
    inline constexpr Attr _data_sort       = ":data-sort";
    inline constexpr Attr _data_order      = ":data-order";
    inline constexpr Attr _data_filter     = ":data-filter";
    inline constexpr Attr _data_group      = ":data-group";
    inline constexpr Attr _data_parent     = ":data-parent";
    inline constexpr Attr _data_children   = ":data-children";

    // Loading and asynchronous operations
    inline constexpr Attr data_async          = "data-async";
    inline constexpr Attr data_lazy           = "data-lazy";
    inline constexpr Attr data_loading_state  = "data-loading-state";
    inline constexpr Attr data_loaded         = "data-loaded";
    inline constexpr Attr data_pending        = "data-pending";
    inline constexpr Attr data_error_state    = "data-error-state";
    inline constexpr Attr data_success        = "data-success";
    inline constexpr Attr data_endpoint       = "data-endpoint";
    inline constexpr Attr data_fetch          = "data-fetch";
    inline constexpr Attr data_poll           = "data-poll";
    inline constexpr Attr data_swap           = "data-swap";
    inline constexpr Attr data_boost          = "data-boost";
    inline constexpr Attr data_ext            = "data-ext";
    inline constexpr Attr _data_async         = ":data-async";
    inline constexpr Attr _data_lazy          = ":data-lazy";
    inline constexpr Attr _data_loading_state = ":data-loading-state";
    inline constexpr Attr _data_loaded        = ":data-loaded";
    inline constexpr Attr _data_pending       = ":data-pending";
    inline constexpr Attr _data_error_state   = ":data-error-state";
    inline constexpr Attr _data_success       = ":data-success";
    inline constexpr Attr _data_endpoint      = ":data-endpoint";
    inline constexpr Attr _data_fetch         = ":data-fetch";
    inline constexpr Attr _data_poll          = ":data-poll";
    inline constexpr Attr _data_swap          = ":data-swap";
    inline constexpr Attr _data_boost         = ":data-boost";
    inline constexpr Attr _data_ext           = ":data-ext";

    // Testing and automation
    inline constexpr Attr data_test     = "data-test";
    inline constexpr Attr data_testid   = "data-testid";
    inline constexpr Attr data_test_id  = "data-test-id";
    inline constexpr Attr data_cy       = "data-cy";
    inline constexpr Attr data_qa       = "data-qa";
    inline constexpr Attr data_e2e      = "data-e2e";
    inline constexpr Attr _data_test    = ":data-test";
    inline constexpr Attr _data_testid  = ":data-testid";
    inline constexpr Attr _data_test_id = ":data-test-id";
    inline constexpr Attr _data_cy      = ":data-cy";
    inline constexpr Attr _data_qa      = ":data-qa";
    inline constexpr Attr _data_e2e     = ":data-e2e";

    // Analytics and tracking
    inline constexpr Attr data_tracking     = "data-tracking";
    inline constexpr Attr data_track        = "data-track";
    inline constexpr Attr data_analytics    = "data-analytics";
    inline constexpr Attr data_category     = "data-category";
    inline constexpr Attr data_action_name  = "data-action-name";
    inline constexpr Attr data_event_name   = "data-event-name";
    inline constexpr Attr data_context      = "data-context";
    inline constexpr Attr _data_tracking    = ":data-tracking";
    inline constexpr Attr _data_track       = ":data-track";
    inline constexpr Attr _data_analytics   = ":data-analytics";
    inline constexpr Attr _data_category    = ":data-category";
    inline constexpr Attr _data_action_name = ":data-action-name";
    inline constexpr Attr _data_event_name  = ":data-event-name";
    inline constexpr Attr _data_context     = ":data-context";

    // Accessibility-related application metadata
    inline constexpr Attr data_aria           = "data-aria";
    inline constexpr Attr data_accessibility  = "data-accessibility";
    inline constexpr Attr data_description    = "data-description";
    inline constexpr Attr data_announcement   = "data-announcement";
    inline constexpr Attr _data_aria          = ":data-aria";
    inline constexpr Attr _data_accessibility = ":data-accessibility";
    inline constexpr Attr _data_description   = ":data-description";
    inline constexpr Attr _data_announcement  = ":data-announcement";

    // Internationalization
    inline constexpr Attr data_locale       = "data-locale";
    inline constexpr Attr data_language     = "data-language";
    inline constexpr Attr data_timezone     = "data-timezone";
    inline constexpr Attr data_translation  = "data-translation";
    inline constexpr Attr data_i18n         = "data-i18n";
    inline constexpr Attr _data_locale      = ":data-locale";
    inline constexpr Attr _data_language    = ":data-language";
    inline constexpr Attr _data_timezone    = ":data-timezone";
    inline constexpr Attr _data_translation = ":data-translation";
    inline constexpr Attr _data_i18n        = ":data-i18n";

    // Miscellaneous
    inline constexpr Attr data_config      = "data-config";
    inline constexpr Attr data_options     = "data-options";
    inline constexpr Attr data_metadata    = "data-metadata";
    inline constexpr Attr data_version     = "data-version";
    inline constexpr Attr data_timestamp   = "data-timestamp";
    inline constexpr Attr data_created_at  = "data-created-at";
    inline constexpr Attr data_updated_at  = "data-updated-at";
    inline constexpr Attr data_source      = "data-source";
    inline constexpr Attr data_origin      = "data-origin";
    inline constexpr Attr data_debug       = "data-debug";
    inline constexpr Attr data_log         = "data-log";
    inline constexpr Attr _data_config     = ":data-config";
    inline constexpr Attr _data_options    = ":data-options";
    inline constexpr Attr _data_metadata   = ":data-metadata";
    inline constexpr Attr _data_version    = ":data-version";
    inline constexpr Attr _data_timestamp  = ":data-timestamp";
    inline constexpr Attr _data_created_at = ":data-created-at";
    inline constexpr Attr _data_updated_at = ":data-updated-at";
    inline constexpr Attr _data_source     = ":data-source";
    inline constexpr Attr _data_origin     = ":data-origin";
    inline constexpr Attr _data_debug      = ":data-debug";
    inline constexpr Attr _data_log        = ":data-log";
} // namespace mup::html

#endif
