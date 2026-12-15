/*
Copyright (C) 2026 ItsJokerZz

This program is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License as published by the
Free Software Foundation; either version 3, or (at your option) any
later version.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; see the file COPYING. If not, see
<http://www.gnu.org/licenses/>.
*/

#pragma once

#include "globals.h"
#include "shellui.h"
#include "system_includes.h"
#include "xml.h"

#include "defs.h"
#include "funcs.h"
#include "helpers.h"

struct ToolboxItem {
  const char *parent;
  const char *id;
  const char *title;
  const char *type;
  const char *detail;
  const char *icon;
};

#ifdef __ORBIS__
inline constexpr const char *kDebugSettingsFile =
    "DebugSettings/data/debug_settings.xml";
#define SHARE_BUTTON "Share"
#endif

#ifdef __PROSPERO__
inline constexpr const char *kDebugSettingsFile = "stock_debug_settings.xml";
#define SHARE_BUTTON "Create"
#endif

inline constexpr size_t kMaxRows = 64;

inline constexpr ToolboxItem toolbox_items[] = {
    {"", "id_pkg_installer", "مثبت الحزم", "setting_list",
     "From /data/" NAME "/pkgs, /data/pkgs or pkgs on a drive", "package"},
    {"id_pkg_installer", "id_pkg_queue", "قائمة التثبيت", "setting_list",
     "الحزم المنتظرة والجارية والمكتملة", "queue"},
    {"", "id_payloads", "الحمولات", "setting_list",
     "Start payloads and choose what loads with " NAME_SYM, "payloads"},
    {"id_payloads", "id_payload_list", "الحمولات المثبتة", "setting_list",
     "From /data/" NAME
     "/payloads or plugins, /data/payloads or payloads on a drive",
     "folder"},
    {"id_payloads", "id_manager_payloads", "مدير الحمولات", "setting_list",
     "From /data/pldmgr/payloads", "folder"},
    {"id_payloads", "id_auto_payloads", "التحميل عند التشغيل", "setting_list",
     "اختيار الحمولات التلقائية", "autoload"},
    {"", "id_plugins", "الإضافات", "setting_list",
     "تحميل الإضافات في اللعبة الحالية", "plugins"},
    {"", "id_cheats", "رموز الغش", "setting_list",
     "Cheats for the running game and cheat downloads", "cheats"},
    {"id_cheats", "id_config_cheats_source", "مصدر رموز الغش", "list",
     "Where cheat downloads come from", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_etahen", "etaHEN",
     "list_item", "", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_goldhen", "GoldHEN",
     "list_item", "", nullptr},
    {"id_config_cheats_source", "id_config_cheats_source_onionhen", "OnionHEN",
     "list_item", "", nullptr},
    {"id_cheats", "id_dl_cheats", "تنزيل رموز الغش", "button",
     "Gets the latest cheats for the running game", "download"},
    {"id_cheats", "id_dl_all_cheats", "تنزيل جميع رموز الغش", "button",
     "Gets every cheat there is; no game needs to be running", "download_all"},
    {"", "id_config", "الإعدادات", "setting_list",
     "الخدمات وعرض الأداء والنظام", "settings"},
    {"id_config", "id_services", "الخدمات", "setting_list",
     "Servers that start with " NAME_SYM, "services"},
#ifdef __ORBIS__
    {"id_services", "id_config_services_binsrv", "محمل BIN", "toggle_switch",
     "binldr · port 9090", nullptr},
#endif
    {"id_services", "id_config_services_elfldr", "محمل ELF", "toggle_switch",
     "elfldr · port 9021", nullptr},
    {"id_services", "id_config_services_ftpsrv", "خادم FTP", "toggle_switch",
     "ftpsrv · port 2121", nullptr},
    {"id_services", "id_config_services_klogsrv", "خادم سجل النواة",
     "toggle_switch", "klogsrv · port 3232", nullptr},
    {"id_services", "id_config_services_websrv", "خادم الويب", "toggle_switch",
     "websrv · port 8080", nullptr},
    {"id_services", "id_config_services_shsrv", "خادم الأوامر", "toggle_switch",
     "shsrv · port 2323", nullptr},
    {"id_services", "id_config_services_gdbsrv", "خادم التصحيح",
     "toggle_switch", "gdbsrv · port 2159", nullptr},
    {"id_services", "id_config_services_rpcsrv", "خادم Discord RPC",
     "toggle_switch", "rpcsrv · port 8000", nullptr},
    {"id_config", "id_config_overlay", "عرض الأداء", "setting_list",
     "إحصاءات الأداء أثناء اللعب", "overlay"},
    {"id_config_overlay", "id_config_overlay_enable", "إظهار عرض الأداء",
     "toggle_switch", "تشغيل أو إيقاف عرض الأداء", nullptr},
    {"id_config_overlay", "id_config_overlay_position", "الموقع", "list",
     "زاوية الشاشة لعرض الأداء", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tl", "أعلى اليسار",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tr", "أعلى اليمين",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_bl", "أسفل اليسار",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_br", "أسفل اليمين",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_tc", "أعلى الوسط",
     "list_item", "", nullptr},
    {"id_config_overlay_position", "id_config_overlay_pos_bc", "أسفل الوسط",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_colors", "الألوان", "setting_list",
     "ألوان عرض الأداء", "colors"},
    {"id_config_overlay_colors", "id_color_label_r", "أحمر العنوان", "button",
     "Red channel of the captions", "channel"},
    {"id_config_overlay_colors", "id_color_label_g", "أخضر العنوان", "button",
     "Green channel of the captions", "channel"},
    {"id_config_overlay_colors", "id_color_label_b", "أزرق العنوان", "button",
     "Blue channel of the captions", "channel"},
    {"id_config_overlay_colors", "id_color_value_r", "أحمر القيمة", "button",
     "Red channel of the readings", "channel"},
    {"id_config_overlay_colors", "id_color_value_g", "أخضر القيمة", "button",
     "Green channel of the readings", "channel"},
    {"id_config_overlay_colors", "id_color_value_b", "أزرق القيمة", "button",
     "Blue channel of the readings", "channel"},
    {"id_config_overlay_colors", "id_color_bg_r", "أحمر الخلفية", "button",
     "Red channel of the panel behind the overlay", "channel"},
    {"id_config_overlay_colors", "id_color_bg_g", "أخضر الخلفية", "button",
     "Green channel of the panel behind the overlay", "channel"},
    {"id_config_overlay_colors", "id_color_bg_b", "أزرق الخلفية", "button",
     "Blue channel of the panel behind the overlay", "channel"},
    {"id_config_overlay_colors", "id_color_bg_a", "عتامة الخلفية",
     "button", "How solid the panel behind the overlay is", "opacity"},
    {"id_config_overlay", "id_config_overlay_text_size", "حجم النص", "list",
     "حجم نص عرض الأداء", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_small",
     "صغير", "list_item", "", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_medium",
     "متوسط", "list_item", "", nullptr},
    {"id_config_overlay_text_size", "id_config_overlay_text_size_large",
     "كبير", "list_item", "", nullptr},
    {"id_config_overlay", "id_overlay_order", "ترتيب العرض", "link",
     "اختيار ترتيب الإحصاءات", nullptr},
    {"id_config_overlay", "id_config_overlay_fps", "FPS", "toggle_switch",
     "معدل إطارات اللعبة الحالية", nullptr},
    {"id_config_overlay", "id_config_overlay_frame_time", "زمن الإطار",
     "toggle_switch", "زمن كل إطار بالمللي ثانية", nullptr},
    {"id_config_overlay", "id_config_overlay_fps_min", "أدنى FPS",
     "toggle_switch", "The lowest frame rate since the game opened", nullptr},
    {"id_config_overlay", "id_config_overlay_fps_average", "متوسط FPS",
     "toggle_switch", "The average frame rate since the game opened", nullptr},
    {"id_config_overlay", "id_config_overlay_runtime", "مدة اللعب",
     "toggle_switch", "How long the running game has been open", nullptr},
    {"id_config_overlay", "id_config_overlay_uptime", "مدة تشغيل الجهاز",
     "toggle_switch", "How long the console has been on", nullptr},
    {"id_config_overlay", "id_config_overlay_cpu_freq", "تردد المعالج",
     "toggle_switch", "Current CPU clock speed", nullptr},
    {"id_config_overlay", "id_config_overlay_cpu_average", "استخدام المعالج",
     "toggle_switch", "How busy the CPU is, averaged across all cores",
     nullptr},
    {"id_config_overlay", "id_config_overlay_threads", "عدد خيوط التنفيذ",
     "toggle_switch", "Threads running on the console", nullptr},
    {"id_config_overlay", "id_config_overlay_ram", "استخدام RAM", "list",
     "ذاكرة النظام المستخدمة", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_off", "إيقاف", "list_item",
     "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_plain", "المستخدم / الإجمالي",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_full", "المستخدم / الإجمالي (%)",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_share", "النسبة المئوية",
     "list_item", "", nullptr},
    {"id_config_overlay_ram", "id_config_overlay_ram_used", "المستخدم", "list_item",
     "", nullptr},
    {"id_config_overlay", "id_config_overlay_vram", "استخدام VRAM", "list",
     "ذاكرة الرسومات المستخدمة", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_off", "إيقاف", "list_item",
     "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_plain", "المستخدم / الإجمالي",
     "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_full",
     "المستخدم / الإجمالي (%)", "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_share", "النسبة المئوية",
     "list_item", "", nullptr},
    {"id_config_overlay_vram", "id_config_overlay_vram_used", "المستخدم",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_ip", "عنوان IP", "toggle_switch",
     "عنوان الشبكة للجهاز", nullptr},
    {"id_config_overlay", "id_config_overlay_fan", "سرعة المروحة", "toggle_switch",
     "نسبة تشغيل مروحة التبريد", nullptr},
    {"id_config_overlay", "id_config_overlay_background", "الخلفية",
     "toggle_switch", "Draws a translucent panel behind the overlay", nullptr},
    {"id_config_overlay", "id_config_overlay_temps", "درجات الحرارة", "list",
     "المعالج أو الشريحة أو كلاهما", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_none", "لا شيء",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_cpu", "CPU",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_soc", "SoC",
     "list_item", "", nullptr},
    {"id_config_overlay_temps", "id_config_overlay_temps_all", "كلاهما",
     "list_item", "", nullptr},
    {"id_config_overlay", "id_config_overlay_fahrenheit", "استخدام فهرنهايت",
     "toggle_switch", "عرض الحرارة بالفهرنهايت", nullptr},
    {"id_config", "id_system", "النظام", "setting_list",
     "المروحة والتخزين والأقراص والشاشة الرئيسية", "system"},
    {"id_system", "id_config_fan_target", "حرارة المروحة المستهدفة", "button",
     "درجة الحرارة المستهدفة للتبريد", "thermometer"},
    {"id_system", "id_config_fan_reset", "استعادة الحرارة الافتراضية", "button",
     "استعادة درجة الحرارة الأصلية", "reset"},
    {"id_system", "id_config_home_screen_dev_panel", "عرض معلومات الجهاز",
     "toggle_switch", "عرض معلومات الجهاز على الشاشة الرئيسية", "panel"},
    {"id_system", "id_config_mounts_external", "تحميل وحدات USB والتخزين الخارجي",
     "toggle_switch", "إتاحة وحدات التخزين المتصلة للتطبيقات", "usb"},
    {"id_system", "id_config_home_screen_show_title_ids",
     "إظهار معرفات الألعاب على الشاشة الرئيسية", "toggle_switch",
     "عرض معرف كل لعبة", "title_ids"},
#ifdef __ORBIS__
    {"id_system", "id_config_home_screen_hide_psn_tiles",
     "إخفاء عناصر PSN من الشاشة الرئيسية", "toggle_switch",
     "Hides What's New, PlayStation Store, Live from PlayStation and other PSN "
     "items",
     "title_ids"},
#endif
    {"id_system", "id_config_disc_close_player", "إغلاق مشغل الأقراص عند التحميل",
     "toggle_switch", "Closes the disc player once " NAME " has loaded from it",
     "disc"},
    {"id_system", "id_config_disc_eject", "إخراج القرص عند التحميل", "toggle_switch",
     "Ejects the disc " NAME " was loaded from", "eject"},
    {"id_system", "id_remote_play", "اللعب عن بعد", "button",
     "إقران هاتف أو حاسوب أو جهاز محمول", "remote_play"},
    {"id_system", "id_config_debug_menu", "قائمة التصحيح", "list",
     "How much of the console's own debug menu is offered", nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_off", "إيقاف", "list_item", "",
     nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_mini", "قائمة مختصرة",
     "list_item", "", nullptr},
    {"id_config_debug_menu", "id_config_debug_menu_full", "قائمة كاملة",
     "list_item", "", nullptr},
    {"id_config", "id_datetime", "التاريخ والوقت", "setting_list",
     "ضبط الساعة من الشبكة أو تاريخ ثابت", "clock"},
    {"id_datetime", "id_datetime_update", "تحديث التاريخ والوقت", "button",
     "Sets the console clock now from the chosen source", nullptr},
    {"id_datetime", "id_config_datetime_source", "مصدر التحديث", "list",
     "مصدر التاريخ والوقت", nullptr},
    {"id_config_datetime_source", "id_config_datetime_source_net",
     "الشبكة (time1.google.com)", "list_item", "", nullptr},
    {"id_config_datetime_source", "id_config_datetime_source_fake",
     "تاريخ ثابت (" SHELLUI_CLOCK_FAKE_TEXT ")", "list_item", "", nullptr},
    {"id_datetime", "id_config_datetime_auto", "التحديث عند التشغيل", "list",
     "Sets the clock every time " NAME " loads", nullptr},
    {"id_config_datetime_auto", "id_config_datetime_auto_off", "إيقاف",
     "list_item", "", nullptr},
    {"id_config_datetime_auto", "id_config_datetime_auto_on", "تشغيل", "list_item",
     "", nullptr},
    {"id_config", "id_shortcuts", "اختصارات وحدة التحكم", "setting_list",
     "Open the toolbox or cheats from anywhere", "buttons"},
    {"id_shortcuts", "id_config_shortcuts_toolbox", "فتح صندوق الأدوات", "list",
     "Opens the toolbox, even while a game is running", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_off", "إيقاف",
     "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_hold",
     "اضغط مطولاً على " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_tap",
     "اضغط على " SHARE_BUTTON, "list_item", "", nullptr},
#ifdef __ORBIS__
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_double",
     "اضغط مرتين على " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_toolbox", "id_config_shortcuts_toolbox_ps",
     "اضغط زر PS مرتين", "list_item", "", nullptr},
#endif
    {"id_shortcuts", "id_config_shortcuts_cheats", "فتح رموز الغش", "list",
     "Opens cheats for the running game", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_off", "إيقاف",
     "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_hold",
     "اضغط مطولاً على " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_tap",
     "اضغط على " SHARE_BUTTON, "list_item", "", nullptr},
#ifdef __ORBIS__
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_double",
     "اضغط مرتين على " SHARE_BUTTON, "list_item", "", nullptr},
    {"id_config_shortcuts_cheats", "id_config_shortcuts_cheats_ps",
     "اضغط زر PS مرتين", "list_item", "", nullptr},
#endif
    {"id_config", "id_debug", "التصحيح", "setting_list",
     "Application and " NAME " controls", "wrench"},
    {"id_debug", "id_close_app", "إغلاق التطبيق الحالي", "button",
     "Closes the foreground application through ShellCore", "close"},
#ifdef __ORBIS__
    {"id_debug", "id_restart_shellui", "إعادة تحميل ShellUI", "button",
     "Reloads the " NAME " ShellUI worker", "refresh"},
#endif
#ifdef __PROSPERO__
    {"id_debug", "id_restart_shellui", "إعادة تحميل ShellUI", "button",
     "Restarts ShellUI and loads " NAME " into it again", "refresh"},
#endif
    {"id_debug", "id_restart_daemon", "إعادة تشغيل الخدمة", "button",
     "Restarts " NAME " while keeping service payloads running", "sync"},
    {"id_debug", "id_config_debug_inject_shellui", "التحميل في ShellUI",
     "toggle_switch",
     "Off leaves ShellUI stock from the next load, without this toolbox",
     nullptr},
#ifdef __PROSPERO__
    {"id_debug", "id_config_debug_dump_rnps", "استخراج حزم واجهة النظام",
     "toggle_switch",
     "Saves each system UI bundle to " RNPS_DUMP_DIR " as it loads", nullptr},
    {"id_debug", "id_config_debug_log_regmgr", "تسجيل قراءات السجل",
     "toggle_switch", "Logs every registry key ShellUI reads", nullptr},
#endif
    {"", "id_nexhen_debug_settings", "إعدادات التصحيح", "link",
     "إعدادات التصحيح الخاصة بالجهاز", "wrench"},
    {"", "id_button_update_toolbox", "تحديث " NAME_SYM, "button",
     "البحث عن التحديثات وتثبيتها", "update"},
    {"", "id_credits", "حول", "setting_list", "الإصدار والمساهمون والدعم",
     "about"},
    {"id_credits", "id_about_credits", "المساهمون", "setting_list",
     "مطورو nexHEN", nullptr},
    {"id_credits", "id_about_testers", "المختبرون", "setting_list",
     "مختبرو nexHEN", nullptr},
    {"id_credits", "id_about_references", "المراجع", "setting_list",
     "المشاريع التي يعتمد عليها nexHEN", nullptr},
    {"id_credits", "id_qr_support", "الدعم", "setting_list",
     "التبرع والإبلاغ عن المشاكل والتواصل", nullptr},
};

constexpr bool same(const char *a, const char *b) {
  while (*a && *a == *b) {
    a++;
    b++;
  }

  return *a == *b;
}

constexpr const ToolboxItem &item_for(const char *id) {
  for (const ToolboxItem &item : toolbox_items)
    if (same(item.id, id))
      return item;

  return toolbox_items[0];
}

constexpr const char *icon_for(const ToolboxItem &item) {
  if (item.icon || same(item.type, "list_item") || !*item.parent)
    return item.icon;

  return icon_for(item_for(item.parent));
}

inline constexpr const char *kConfirmPhrase = "OK,Cancel";
inline constexpr const char *kDebugNoticeText =
    "These are the console's own developer settings. Only change something "
    "here if you know what it does, because a wrong setting can cause "
    "problems.";

struct InstalledTitle {
  std::string id;
  std::string name;
};

std::vector<std::string> split_lines(const std::string &blob);
std::vector<std::string> split_fields(const std::string &line, size_t want);
std::string daemon_list(int command);
std::string display_dir(std::string dir);
std::string parent_dir(const std::string &path);

XMLElement *add_row(XMLDocument &doc, XMLElement *list, const char *tag,
                    const std::string &id, const std::string &title,
                    const std::string &second_title, const char *icon);
void add_label(XMLDocument &doc, XMLElement *list, const char *id,
               const std::string &title, bool centered = false);
XMLElement *begin_settings_doc(XMLDocument &doc, const char *id,
                               const std::string &title);
std::string print_settings_doc(XMLDocument &doc);

std::string row_id(const char *prefix, const std::string &key, size_t index);
std::string running_title_id();
bool game_running();

void append_about_page(XMLDocument &doc, XMLElement *list, const char *page);
void append_qr_text(XMLDocument &doc, XMLElement *list, const char *page);
void append_cheats(XMLDocument &doc, XMLElement *list);
void append_packages(XMLDocument &doc, XMLElement *list);
void append_queue(XMLDocument &doc, XMLElement *list);
void append_payloads(XMLDocument &doc, XMLElement *list, bool automatic,
                     bool manager);
bool payload_manager_path(const std::string &path);
bool has_manager_payloads();
void append_plugins(XMLDocument &doc, XMLElement *list);

std::vector<InstalledTitle> read_title_list();

#ifdef __ORBIS__
void append_footer(XMLDocument &doc, XMLElement *list);
std::string decode_hex_id(const std::string &id, const char *prefix);
std::vector<std::string> split_titles(const char *list);
bool cheat_toggle_value(const std::string &id, bool &enabled);
#endif

#ifdef __PROSPERO__
std::string doubled_slashes(const std::string &path);
std::string folder_pick_xml();
#endif
