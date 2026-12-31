<p align="center"><img src="screenshots/logo.png" alt="Notepad++ 8.9.9.1 logo" width="96"></p>
<h1 align="center">Notepad++ 8.9.9.1 for Windows 10 and 11 — Installer, MSI or Portable ZIP</h1>
<p align="center">Free GPL source code editor for Windows with syntax highlighting for 80+ languages, split view and a plugin system</p>
<p align="center"><b>Notepad++ 8.9.9.1 — free download for Windows 10 and 11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-GPL-3.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-8.9.9.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center"><b>Official download page:</b> <a href="https://notepad-plus-plus.org/downloads/v8.9.9.1/">notepad-plus-plus.org/downloads/v8.9.9.1</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_notepadpp-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Notepad++ 8.9.9.1 is the current stable Windows build, released on 11 November 2026. It is the regression-fix release that followed 8.9.9 a few days earlier: pasting into virtual space in multi-paste mode works again, Folder as Workspace loads folders that contain symlinks, and saving under UAC in Administrator Protection mode no longer fails. It also adds highlight-all-matches to the Find dialog.

Under the hood the editor runs Scintilla 5.6.9 with Lexilla 5.5.5 and Boost 1.92.0. The 8.9 branch patched several memory issues (WM_COPYDATA sender authentication, a heap disclosure, a TOCTOU window when saving temp files under UAC, and a heap buffer overflow in the MIME Tools SAML decoder), added a configurable dialog font, moved the Incremental Search bar option to the top, and reworked the Clipboard History panel. Builds come as x64, 32-bit x86 and ARM64 installers, portable ZIP/7z archives, a mini-portable 7z and an MSI, all signed with the project's GPG key.

## Screenshots

![Notepad++ 8.9.1 (earlier build) on Windows 11 showing a PHP file in a split view with the second pane on the right and auto-completion active](screenshots/notepadpp-2026-2.png)

![Notepad++ About dialog listing the GNU General Public License version 3](screenshots/notepadpp-2026-1.png)

<p align="center">
  <a href="https://software-expert.cv/download_notepadpp-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Syntax highlighting for 80+ languages:** C, C++, C#, Java, JavaScript, TypeScript, Python, PHP, SQL, PowerShell, batch, INI, YAML, Markdown, JSON, XML and dozens more are built in. User Defined Languages let you add a language without writing any code, and 8.9.9 makes a UDL selectable as the default for new documents.
- **Tabbed multi-document editing:** Open as many files as you like in one window, drag tabs to reorder, pin the ones you keep, and use the Document Switcher (Ctrl+Tab) to jump between them. Files are tracked across sessions and reopened unchanged after a crash.
- **Split view and synchronised scrolling:** Two panes on the same or different documents, side by side or stacked, with optional synchronised vertical and horizontal scrolling for comparing two revisions of a file.
- **Search that handles projects:** Find in Files with regular expressions, filters by extension and directory, bookmarks, mark all matches and a results panel. 8.9.9 improves its performance on big trees and adds highlight-all-matches directly in the Find dialog. Folder as Workspace docks a project tree next to the editor.
- **Macros, recording and shortcuts:** Record a macro, save it, bind it to a key composition and replay it on other files. Shortcut Mapper lets you rebind any menu command and print the whole keymap.
- **Plugin system:** Plugins Manager installs from a signed list: Explorer, Converter, MIME Tools, NppExport, Compare, Document Map, NppExec, JSON Viewer and more. Plugins can add panels, menu items and languages through the NPPM messages API.
- **Portable and MSI builds:** Besides the installer there is a portable ZIP, a portable 7z, a mini-portable build with no themes or extras, and an MSI for scripted deployment. 64-bit, 32-bit and ARM64 variants are published for each.
- **Free software, no strings:** GPL v3, written by Don Ho and contributors, with no advertising, no telemetry, no account and no paid tier. Every download page also publishes SHA-256 digests and GPG signatures for verification.

## What's new in 8.9.9.1

- **Syntax highlighting for 80+ languages**
- **Tabbed multi-document editing**
- **Split view and synchronised scrolling**
- **Search that handles projects**

## How to install

1. Pick the package on the official download page: x64 installer for a normal install, or the portable ZIP/7z if you want it on a USB stick.
2. Run the installer, choose the interface language and the components, and finish. The installer offers to add Notepad++ to the Explorer context menu.
3. Open a file with File -> Open or drag it onto the window. Pick the language from the Language menu if the extension is unknown, or define a User Defined Language.
4. Use Ctrl+F for the Find dialog with regex and highlight-all-matches, or Ctrl+Shift+F for Find in Files with extension filters and a directory.
5. Right-click a tab to move or clone it into the other view, then enable View -> Synchronize Vertical Scrolling when comparing two files.
6. Install extras from Plugins -> Plugins Admin, and record repetitive edits with Macro -> Start Recording so they can be replayed later.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 11, 10 or 8.1 (64-bit, 32-bit or ARM64) | Windows 11 x64 |
| Processor | Any x86 or ARM64 CPU | 64-bit dual-core or better for large files |
| Memory (RAM) | 256 MB | 1 GB or more when opening very large logs |
| Disk Space | About 15 MB for the installed editor | 120 MB for the portable folder with plugins |
| Graphics | Any display, no GPU acceleration required | 100% or 125% scaling; per-monitor DPI is supported |
| Privileges | The portable build runs without installation | Administrator for the installer and for the Explorer context entry |

## Compatibility

- Windows 11, 10 and 8.1, with separate x64, 32-bit x86 and ARM64 packages
- Installer (exe), MSI, portable ZIP, portable 7z and mini-portable 7z for every architecture
- GPG signatures and SHA-256 digests published for each binary on the download page
- Reads and writes plain text, UTF-8 with or without BOM, UTF-16, ANSI and most legacy codepages
- Also runs on Wine and on macOS/Linux through Wine wrappers; the project itself only ships Windows builds

## FAQ

<details>
<summary>Is Notepad++ really free?</summary>

Yes. It is released under the GNU General Public License v3 and developed by Don Ho with volunteers. There is no paid edition, no subscription, no ads and no telemetry.

</details>

<details>
<summary>What is new in 8.9.9.1?</summary>

Released 11 November 2026 as the fix for regressions in 8.9.9. It restores pasting into virtual space in multi-paste mode, fixes Folder as Workspace when a folder contains a symlink, fixes saving under UAC in Administrator Protection mode and adds highlight-all-matches to the Find dialog.

</details>

<details>
<summary>Does Notepad++ have a portable version?</summary>

Yes. The download page lists a portable ZIP, a portable 7z and a mini-portable 7z without themes or extras, for x64, 32-bit and ARM64. Extract it and run notepad++.exe, no installation or registry changes.

</details>

<details>
<summary>Which installer should I choose?</summary>

notepad++.exe for a normal per-machine install with the Explorer context menu, the MSI (listed for x64 in 8.9.9.1) for group policy or silent deployment, and the portable builds for USB sticks or locked-down machines. The 32-bit installer exists for old tooling that needs to launch the editor from 32-bit hosts.

</details>

<details>
<summary>Can I verify the download?</summary>

Yes. Each release page lists a GPG signature and SHA-256 digests for the packages. Import the Notepad++ public key (key ID 0x8D84F46E) and check the signature before running the binary.

</details>

<details>
<summary>Where can I download Notepad++ 8.9.9.1 for Windows 11/10?</summary>

The official Notepad++ download page lists every 8.9.9.1 package: x64 installer, x64 MSI, 32-bit and ARM64 installers, and portable ZIP/7z archives. Pick the file that matches your Windows architecture and verify its SHA-256 checksum before running it. Requirements, install steps and screenshots are in this guide.

</details>

<details>
<summary>How do I keep my settings when moving to a portable ZIP?</summary>

Copy config.xml, shortcuts.xml and any customized theme from %APPDATA%\Notepad++ (or from your old portable folder) into the extracted folder next to notepad++.exe. Close the editor before copying.

</details>

<details>
<summary>Where are unsaved tabs backed up?</summary>

Settings -> Preferences -> Backup stores session snapshots in %AppData%\Notepad++\backup by default. Copy surviving files from there after a crash; Backup on save is a separate feature.

</details>

## Notes

Independent distribution. This repository publishes a standalone package assembled by independent maintainers. It is not an official release from any third-party vendor and is not sponsored, endorsed by, or affiliated with any trademark holder whose product name may be referenced in this documentation.

Trademarks. All product names, logos, and brands referenced in this repository are the property of their respective owners. Use of these names does not imply any endorsement.

No warranty. This build is provided on an "as is" basis, without warranty of any kind, express or implied.

<p align="center">
  <a href="https://software-expert.cv/download_notepadpp-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the license in the LICENSE file at the repository root. The license covers this repository's own files and does not change any rights in upstream vendor software.
