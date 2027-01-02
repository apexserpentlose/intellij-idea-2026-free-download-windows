<p align="center"><img src="screenshots/logo.png" alt="Stable Diffusion WebUI 2026 logo" width="96"></p>
<h1 align="center">Stable Diffusion WebUI 2026</h1>
<p align="center">The original browser interface for Stable Diffusion: txt2img, img2img, inpainting and LoRA management on your own GPU</p>
<p align="center"><b>Stable Diffusion WebUI 2026 1.10.1 — free download for Windows 10 and Windows 11 (full version, offline installer, x64) · Updated January 2027</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MPL--2.0-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.10.1-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cv/download_stable-diffusion-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Stable Diffusion WebUI by AUTOMATIC1111 is the browser interface most people mean when they say they run Stable Diffusion locally. It sits on top of Stability AI checkpoints and exposes them through a Gradio page on localhost:7860, so txt2img, img2img, inpainting, upscaling and LoRA handling happen in a browser tab instead of a notebook. The repository is github.com/AUTOMATIC1111/stable-diffusion-webui, with roughly 165,500 stars, and the current release tag is v1.10.1.

The tabs split the work up: txt2img and img2img for generation, Extras for GFPGAN and CodeFormer face repair plus ESRGAN and SwinIR upscalers, PNG Info to read the parameters baked into a PNG or JPEG, Checkpoint Merger, Train, and the Settings page. Extra networks, the tab in the second screenshot, shows every embedding, hypernetwork and LoRA in models/Lora and models/embeddings as a card you click to insert into the prompt. Prompt weighting, the X/Y/Z plot, the prompt matrix, styles and clip skip are all built in.

Release 1.10.0 in July 2024 was the big one of this line: Stable Diffusion 3 support, new schedulers (Align Your Steps, KL Optimal, Normal, DDIM, Simple, Beta), the DDIM CFG++ sampler, and a stack of performance changes. The same release added the --models-dir option and --precision half, which skips casting during inference. 1.10.1 is a single bug fix for image upscale on CPU. Development work on the repository has been quiet since then, while the extension ecosystem (ControlNet, image browser, AnimateDiff) kept moving.

On Windows the official route is the sd.webui.zip package from the v1.0.0-pre release: extract, run update.bat, then run.bat. The other route is the automatic install, which needs Python 3.10.6, git and a clone of the repository, then webui-user.bat. This page walks through both, the GPU and RAM numbers, the command line flags that matter, and the usual loader and VRAM questions.

## Screenshots

![Stable Diffusion WebUI txt2img tab with a populated prompt, negative prompt, Euler a sampler, 512x512 size and a generated image in the preview pane](screenshots/stable-diffusion-webui-2026-2.jpg)

![Stable Diffusion WebUI Extra networks tab showing LoRA cards with preview thumbnails and Refresh and Close buttons](screenshots/stable-diffusion-webui-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cv/download_stable-diffusion-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **txt2img and img2img:** The main two tabs. txt2img turns a prompt plus a negative prompt into an image, with sampling method, steps, CFG scale, width, height, batch count and seed controls. img2img reworks an existing image at a chosen denoising strength, and Send to inpaint, Send to extras and Send to img2img open the same result in another tab.
- **Inpainting, outpainting and color sketch:** Inpaint with a brush mask or an alpha mask, pick what the masked area starts from (original, latent noise, latent nothing or fill) and set the masked content mode. Outpainting works by padding the canvas and telling the model to keep the known area. Color Sketch takes a rough drawing and renders it into an image.
- **Extra networks: LoRA, embeddings, hypernetworks:** Every file in models/Lora, models/embeddings and models/hypernetworks appears on a card with its preview image, so a click adds the matching tag or name to the prompt. Refresh reloads the list without restarting. This is the screen shown in the second screenshot.
- **Extras tab: face fix and upscaling:** GFPGAN and CodeFormer repair faces, RealESRGAN, ESRGAN, SwinIR and Swin2SR upscale by 2x, 4x and up, and LDSR does latent diffusion super resolution. There is also a pixelate and a resize option, and SD upscale, which tiles the image and runs img2img on each tile.
- **X/Y/Z plot and prompt matrix:** X/Y/Z plot renders a grid varying up to three axes (sampler, steps, CFG, seed, checkpoint, LoRA weight, script variables) and writes the parameters into a caption. Prompt matrix splits a prompt on pipe characters and generates a grid for every combination.
- **Prompt weight, editing and BREAK:** Brackets raise or lower the emphasis of a word: (tuxedo) is 1.1x and (tuxedo:1.21) sets the weight exactly, with Ctrl+Up and Ctrl+Down applied to selected text. BREAK splits one prompt into separately encoded chunks, so the 75-token CLIP window no longer limits you, and prompt editing switches text partway through denoising.
- **SD 3 and SDXL handling:** 1.10.0 added Stable Diffusion 3 support, where the Euler sampler is recommended and DDIM and the other timestamp samplers do not work yet. The T5 text encoder is off by default and has to be enabled in settings. SDXL, SD 2.x and SD 1.5 checkpoints load into the same dropdown, with clip skip and a separate clip skip for clip L on SDXL.
- **Schedulers and samplers:** Align Your Steps, KL Optimal, Normal, DDIM, Simple and Beta came in 1.10.0, along with the DDIM CFG++ sampler. The classic Euler a, DPM++ 2M and Karras variants are still there, and an option skips CFG on early steps to save time.
- **Settings, styles and generation data:** Settings covers interface layout, live preview mode, saving of generation parameters, filename patterns including [basename], VRAM options and extra network sorting. Styles store reusable prompt parts as a dropdown. Parameters are written into PNG chunks or JPEG EXIF, so an image dragged to the PNG Info tab restores the whole prompt and seed.
- **Extensions and the REST API:** The Extensions tab installs from a URL or the built-in index, and sd-webui-controlnet, the image browser and AnimateDiff are installed that way. Starting with --api opens /docs with endpoints such as /sdapi/v1/txt2img, /img2img and /options, which is how scripts and other applications drive the UI. --allow-code is needed for the arbitrary-code box, and it is off by default for a reason.
- **Training built in:** The Train tab handles hypernetworks and textual inversion embeddings, with preprocessing that crops, mirrors and autotags images using BLIP or DeepDanbooru for anime. Users report embedding training on 8 GB and even 6 GB VRAM.
- **Performance and command line flags:** 1.10.0 cut a lot of overhead: use_checkpoint turned off, einops.rearrange replaced with native torch ops, sigmas kept on CPU, a precomputed SDXL inpaint flag, and --precision half to avoid casting during inference. --xformers speeds up attention on supported cards, and --medvram and --lowvram trade speed for memory.

## What's new in 1.10.1

- **txt2img and img2img**
- **Inpainting, outpainting and color sketch**
- **Extra networks: LoRA, embeddings, hypernetworks**
- **Extras tab: face fix and upscaling**

## How to install

1. Pick one of the two Windows routes. The package route needs no Python install: download sd.webui.zip from the v1.0.0-pre release page, extract it to a short path such as C:\sd, run update.bat once to pull the dependencies, then run.bat. The automatic route needs Python 3.10.6 (tick Add Python to PATH) and Git for Windows first.
2. For the automatic route, clone the repository with git clone https://github.com/AUTOMATIC1111/stable-diffusion-webui.git, open the folder and double-click webui-user.bat. It creates a venv, installs torch with CUDA and the requirements, and the first launch takes a while because of the download.
3. Put a checkpoint into models\Stable-diffusion before or after the first launch. Safetensors and ckpt both work, and SD 1.5, SD 2.1, SDXL and SD 3 files all go in that one folder. The dropdown at the top left shows everything it finds, and Refresh next to Checkpoint Merger reloads the list.
4. Double-click webui-user.bat again after adding models. The console prints the URL, by default http://127.0.0.1:7860, and the page opens with txt2img in front.
5. Type a prompt, optionally a negative prompt, set width and height to 512x512 for SD 1.5 or 1024x1024 for SDXL, and press Generate. The progress bar shows steps and an ETA, and the preview pane shows the intermediate image when a preview mode is selected in settings.
6. To add VRAM or speed flags, edit set COMMANDLINE_ARGS= in webui-user.bat and restart. --xformers for attention speed on supported NVIDIA cards, --medvram or --lowvram if it runs out of memory, --autolaunch to open the browser automatically, --api to expose the REST endpoints.
7. To edit an existing picture, drop it on the img2img tab, set the denoising strength low for small changes or high for a rebuild, and use Send to inpaint when only a masked region should change. Extras handles upscaling and face repair without touching the rest of the image.
8. Install extensions from the Extensions tab: Load from index to browse, Install from URL for a repository link, then Apply and restart. Keep the number of extensions modest, since each one loads at startup and some clash after updates.
9. To update, close the console and run git pull in the webui folder, then launch again. Back up models, embeddings and the UI config before a big update. If a checkpoint download fails a hash check, 1.10.0 verifies model hashes after downloading to catch corrupted files, so delete the broken file and retry.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| GPU | NVIDIA card with CUDA support; 4 GB VRAM is the documented working minimum, with 2 GB reported by users on older cards. AMD works through unofficial forks, Intel and Apple silicon need extra setup | NVIDIA RTX 3060 12 GB or newer, or any 8 GB+ card, with the current NVIDIA driver |
| Operating System | Windows 10 or Windows 11, 64-bit; the release package and webui-user.bat target Windows | Windows 11 x64 with a current NVIDIA driver |
| Memory (RAM) | 8 GB is the usual floor for SD 1.5 at 512x512; SDXL and SD 3 checkpoints want more shared memory | 16 GB or more when running SDXL or SD 3 |
| Disk Space | About 10 GB for the repository, the bundled Python environment and the PyTorch wheels, plus 2 to 7 GB per checkpoint | SSD with 60 GB free if you keep several checkpoints and LoRAs |
| Python | Python 3.10.6 from python.org, installed with Add Python to PATH; newer Python builds do not match the pinned torch version | Python 3.10.6 exactly, as the install guide says |
| Git | Git for Windows, used to clone the repository and pull updates later | Current Git for Windows |
| Visual C++ runtime | The release package ships its own Python, but the bundled torch wheels still call the Microsoft Visual C++ 2015-2022 Redistributable | VC++ 2015-2022 x64 Redistributable installed |
| Models | No checkpoint ships with the program. A .safetensors or .ckpt file has to be placed in models/Stable-diffusion | SDXL base 1.0, an SD 1.5 derived checkpoint, or SD 3 medium; all load the same way |
| Browser | Chrome, Edge or Firefox for the Gradio interface at http://127.0.0.1:7860 | Any current browser; the interface also opens on a phone on the same network |
| Network | Needed once during install to pull pip packages, PyTorch wheels and bundled extensions; a checkpoint download also needs it | A stable connection for the first launch; generation itself runs offline |

## Compatibility

- Windows 10 and Windows 11 x64; the automatic install pins Python 3.10.6 because newer Python builds are not compatible with the torch version in requirements
- NVIDIA GPUs are the supported path, from 4 GB VRAM up (2 GB reported by users on older cards); large SDXL and SD 3 models need noticeably more than 4 GB
- AMD cards run through the unofficial DirectML or ROCm forks; Intel CPUs, Intel GPUs and Ascend NPUs have separate community guides
- Apple silicon (macOS) uses webui.sh with --use-mps, with its own caveats and slower speeds
- Checkpoints in safetensors or ckpt format load from models/Stable-diffusion; LoRA, embeddings and hypernetworks have their own subfolders under models
- SD 3 support is new in 1.10.0: Euler is the recommended sampler, DDIM and timestamp samplers are not supported yet, and the T5 text model stays disabled until it is turned on in settings
- AVIF saving uses the JPEG quality setting as of 1.10.0, and generated dimensions only need to be a multiple of 8 rather than 64
- Redistributing a modified build or hosting the interface as a service triggers the license's source availability requirement; check the repository license before you ship
- Built-in tabs coexist with extensions from the Extensions index, including ControlNet and the image browser; extensions are third party code and can break after an update
- CPU generation works but is slow; 1.10.1 specifically fixes image upscale on CPU

## FAQ

<details>
<summary>Is Stable Diffusion WebUI free?</summary>

Yes. The interface is open source and costs nothing to download or run. Checkpoints are separate: SD 1.5 and SDXL are free to download, and some newer models carry their own licenses with commercial terms. Read the license file in the repository before shipping a modified build or hosting it as a service, since the terms include a source availability requirement.

</details>

<details>
<summary>Which version is current?</summary>

The latest release tag is v1.10.1, a one-line fix for image upscale on CPU. The feature release before it, 1.10.0 from July 2024, added Stable Diffusion 3 support, six new schedulers, the DDIM CFG++ sampler, the --models-dir and --precision half options and a long list of performance changes. The repository has seen little activity since, so most current work happens in extensions and forks.

</details>

<details>
<summary>Do I need a GPU?</summary>

A CUDA-capable NVIDIA card is the supported setup, and 4 GB of VRAM is the documented minimum with 2 GB reported on older cards. Without a GPU it still runs on CPU, but a 512x512 image can take minutes instead of seconds. AMD users need the unofficial forks, and Intel and Apple silicon have their own guides.

</details>

<details>
<summary>Why does Python 3.10.6 matter?</summary>

The pinned PyTorch build and its wheels were compiled for that version, and the installer's dependency list assumes it. Newer Python releases fail during the torch install or on launch. Install 3.10.6 from python.org with Add Python to PATH checked, and do not let the launcher pick a newer interpreter from the store.

</details>

<details>
<summary>Where do the models go?</summary>

Checkpoints go in models/Stable-diffusion, LoRA files in models/Lora, textual inversion embeddings in models/embeddings and hypernetworks in models/hypernetworks, all relative to the webui folder. The checkpoint dropdown and the Extra networks tab pick them up after a Refresh. Since 1.10.0 there is also --models-dir if the models live on another drive, with a subfolder for each type.

</details>

<details>
<summary>What is the difference between the release package and the git install?</summary>

sd.webui.zip from the v1.0.0-pre release already contains an embedded Python and the torch environment, so it works without installing anything else: extract, run update.bat, then run.bat. The git install clones the repository and uses webui-user.bat to build its own venv from Python 3.10.6. Both end up in the same place, but the git install is easier to update and to customize with command line flags.

</details>

<details>
<summary>It runs out of memory. What do I try?</summary>

Add --medvram first, then --lowvram if that is not enough, and --lowvram --always-batch-cond-uncond which is the most memory-frugal of the built-in options. Lower the resolution to 512x512 for SD 1.5 models or 1024x1024 for SDXL, set batch size to 1, and avoid loading a big preview model. --xformers can help both speed and memory on cards that support it.

</details>

<details>
<summary>How do I fix faces and upscale images?</summary>

The Extras tab does both. Enable GFPGAN or CodeFormer to repair faces on an existing image, then choose an upscaler such as RealESRGAN 4x or an ESRGAN model, set the scale, and run it. For bigger results, SD upscale tiles the image and runs img2img on each tile, which adds detail but can shift composition if the denoising strength is high.

</details>

<details>
<summary>Can I use SD 3 checkpoints?</summary>

Yes, support landed in 1.10.0 over several pull requests. Use the Euler sampler, since DDIM and the timestamp-based samplers are not implemented for it yet, and enable the T5 text model in settings if you want it. SD 3 and SDXL files use more VRAM than SD 1.5, so an 8 GB card is a sensible target for them.

</details>

<details>
<summary>Is there an API?</summary>

Yes. Launch with --api and the FastAPI docs at /docs list the endpoints, including /sdapi/v1/txt2img, /img2img, /extra-single-image, /options and /sd-model-refresh. The payloads mirror the UI fields, and the JSON response carries the base64 image and an info block. Examples are in the repository wiki; adding --api to COMMANDLINE_ARGS in webui-user.bat is enough.

</details>

<details>
<summary>Does it work offline?</summary>

After the first setup, generation runs entirely on the machine and nothing is sent out. The install needs network access for pip packages, the torch wheels and any checkpoint you download. Only do model downloads yourself: the extensions index and the checkpoint hash check reach the internet too.

</details>

<details>
<summary>What about extensions that stopped updating?</summary>

Some extension pins break when the interface changes, and ControlNet is the common one for SDXL and SD 3. Check that the extension is pinned to a compatible commit in the Extensions tab, use Apply and restart, and read the console traceback: the failing import or missing attribute names the extension that has to be updated or removed.

</details>

<details>
<summary>Where can I download Stable Diffusion WebUI 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the Stable Diffusion WebUI 2026 1.10.1 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: stable diffusion webui 2026 free download, stable diffusion webui 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cv/download_stable-diffusion-webui-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MPL-2.0 License. Copyright (c) 2026 Hannah Weiss.
