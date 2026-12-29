<p align="center"><img src="screenshots/logo.png" alt="GPT-SoVITS 2026 logo" width="96"></p>
<h1 align="center">GPT-SoVITS 2026</h1>
<p align="center">Few-shot voice cloning and text-to-speech WebUI: 5 seconds of audio for zero-shot TTS, 1 minute to fine-tune, five languages, v5 model and vocoder</p>
<p align="center"><b>GPT-SoVITS 2026 v5.20261005 — free download for Windows 10 and Windows 11 (full version, offline installer, x64)</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-v5.20261005-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_gpt-sovits-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

GPT-SoVITS is an open-source voice cloning and text-to-speech WebUI. The repository is github.com/bilibili/GPT-SoVITS: 65 612 stars, 6 952 forks, 290 watchers and 931 open issues on 29 December 2026, created on 14 January 2024, last pushed on 11 November 2026, released under the MIT License, copyright 2024 RVC-Boss. Badges and wiki links inside the README still use the older RVC-Boss/GPT-SoVITS path, and a separate 379-star repository now sits there, created on 23 November 2026; code, tags and issues live at the bilibili path.

It works from very little audio. Zero-shot mode takes a 3 to 10 second reference clip and returns speech straight away; few-shot mode fine-tunes on about one minute of labelled data and raises similarity to the target voice. Inference is cross-lingual, so a voice recorded in one language can read text in another, and the README lists English, Japanese, Korean, Cantonese and Chinese. Around the inference page the WebUI bundles the helper tools that a dataset needs: UVR5 vocal and accompaniment separation, reverberation removal, automatic slicing of long recordings, Chinese ASR with the Damo paraformer and VAD models, Faster Whisper large-v3 for English and Japanese, and a text proofreading tab.

The 2026 line is v5. Commit 20261031 on 31 October 2026 synced the v5 code into main, and the README's v5 notes list three changes: higher voice similarity without SoVITS fine-tuning, a new vocoder that reduces high-frequency spectral mirroring and aliasing, and optional cuda_graph and flash_attention acceleration. The prebuilt Windows archive is GPT-SoVITS-v5-20261005.7z, 10.9 GB, published next to a separate nvidia50 build of 10.6 GB for RTX 50 cards. Commits after that added cache-dit block caching to the DiT sampler (PR 2868, 9 November 2026) and V5 / V2PP semantic streaming in API v2 (PRs 2848 and 2850, 18 and 19 October 2026).

## Screenshots

![GPT-SoVITS WebUI in a browser: Model switch panel with the GPT weight list and SoVITS weight list dropdowns, the note that the v3 base model can be used directly without training, the v2ProPlus note, a reference audio drop zone asking for a 3 to 10 second clip with Click to Upload, and an Inference text box](screenshots/gpt-sovits-2026-2.jpg)

![GPT-SoVITS WebUI inference settings: Inference text language set to Chinese with the Less and Multilingual toggle, How to slice the sentence set to once every 4 sentences, speech rate 1, pause and sentence duration controls, GPT sampling parameters top_k 15, top_p 1 and temperature 1, an Inference Result field and the Start inference button](screenshots/gpt-sovits-2026-1.jpg)

<p align="center">
  <a href="https://software-expert.cc/download_gpt-sovits-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features

- **Zero-shot TTS from a 5-second sample:** Upload a short reference clip on the inference page, type the text and start inference. No training run is needed, and the resulting voice keeps the timbre, pacing and accent of the reference.
- **Few-shot fine-tuning on about 1 minute:** One minute of labelled speech is enough to fine-tune the GPT stage and raise similarity. The dataset is a plain .list text file of path|speaker|language|text lines, and the WebUI fills it in after slicing and ASR.
- **Five languages and cross-lingual output:** Training and inference cover Chinese, English, Japanese, Korean and Cantonese. A voice recorded in one language can read text in another, and the WebUI has a language dropdown with a multilingual toggle.
- **v5 voice similarity and vocoder:** The v5 release notes list higher voice similarity without SoVITS fine-tuning and a revised vocoder that cuts high-frequency spectral mirroring and aliasing. The 2026 package on Hugging Face ships it as GPT-SoVITS-v5-20261005.7z.
- **Accelerated inference:** v5 supports cuda_graph and flash_attention, and commits after the sync added cache-dit DBCache block caching to the DiT sampler. The README quotes an RTF of 0.028 on an RTX 4060 Ti and 0.014 on an RTX 4090 for v2 ProPlus, 0.526 on M4 CPU.
- **Dataset toolbox inside the WebUI:** UVR5 vocal and accompaniment separation with reverberation removal, bs_roformer and mel_band_roformer weights, automatic slicing, Chinese ASR with Damo paraformer plus VAD and punctuation models, Faster Whisper large-v3 for English and Japanese, and a proofreading tab for the transcriptions.
- **Streaming API v2:** api_v2.py serves the models over HTTP and gained semantic streaming in 2026: V5 and V2PP semantic text splitting, tested by test_api_v2_streaming.py and test_official_streaming.py in the repository root.
- **Windows package, Docker and Colab:** The integrated 7z unpacks to go-webui.bat for the v2/v5/ProPlus line and go-webui-v1.bat for v1. Docker Compose defines CU126 and CU128 services plus Lite variants, and Colab notebooks cover WebUI training and API inference.

## What's new in v5.20261005

- **Zero-shot TTS from a 5-second sample**
- **Few-shot fine-tuning on about 1 minute**
- **Five languages and cross-lingual output**
- **v5 voice similarity and vocoder**

## How to install

1. Download the integrated package GPT-SoVITS-v5-20261005.7z (10.9 GB) from the official Hugging Face repository and unpack it with 7-Zip; on an RTX 50 card take GPT-SoVITS-v5-20261005nvidia50x0.7z instead. Keep the folder path free of special characters, which the README asks for when training Japanese.
2. Double-click go-webui.bat (or run go-webui.ps1 in PowerShell). The WebUI opens in the browser, and go-webui-v1.bat switches to the v1 models if you need them.
3. On the first tab, upload the reference audio, slice it, denoise if needed, run ASR, then correct the transcriptions. Move to the next tab to fine-tune, or open 1-GPT-SoVITS-TTS/1C-inference and use the zero-shot page with a 3 to 10 second clip.
4. For a manual install, create a conda environment with Python 3.10 and run the shipped script: install.ps1 --Device CU126 or CU128 or CPU --Source HF or HF-Mirror or ModelScope, adding --DownloadUVR5 for the separation weights. The Linux script is install.sh with the same options plus ROCM.
5. Place ffmpeg.exe and ffprobe.exe in the GPT-SoVITS root on Windows and install the Visual C++ 2017 redistributable; on Ubuntu also install libsox-dev. Pretrained models go into GPT_SoVITS/pretrained_models, with the v5 set under gsv-v5-pretrained, G2PWModel into GPT_SoVITS/text for Chinese, and UVR5 weights into tools/uvr5/uvr5_weights.
6. For Docker, pull the image, set shm_size to 16g on Windows Docker Desktop, and run docker compose run --service-ports GPT-SoVITS-CU126 or GPT-SoVITS-CU128; the -Lite services skip the ASR and UVR5 models, which then download on demand.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or newer for the integrated package (tested win>=10); Linux and macOS build from the same source | Windows 11 x64 with the prebuilt 7z archive |
| GPU | NVIDIA via CUDA 12.6 or 12.8, AMD via ROCm, or CPU; is_half=True halves memory on cards that support fp16 | RTX 4060 Ti or faster; RTX 50 series needs the nvidia50 archive or CU128 |
| Memory and VRAM | 8 GB VRAM to train and infer comfortably; v2Pro and v5 use slightly more VRAM than v2, CPU inference also works | 12 GB or more VRAM, 16 GB of system RAM |
| Disk Space | 10.9 GB for the v5 integrated archive (GPT-SoVITS-v5-20261005.7z) before extraction, plus room for models and datasets | 40 GB free on an SSD |
| Python | 3.9 to 3.12 for a manual install; the install scripts create a conda environment named GPTSoVits on Python 3.10 | Python 3.10 with PyTorch 2.5.1 and CUDA 12.4 or 12.8 |
| FFmpeg | ffmpeg.exe and ffprobe.exe in the program root on Windows, ffmpeg from apt or brew elsewhere; libsox-dev on Ubuntu | The FFmpeg copies linked from the official Hugging Face repository |
| Runtime | Visual C++ 2017 redistributable on Windows; 3 to 10 seconds of clean reference audio for zero-shot work | 16 kHz or better mono speech, one speaker per clip |
| Audio input | A reference clip of 3 to 10 seconds; longer files are sliced and transcribed inside the WebUI | One minute of clean speech for a few-shot fine-tune |

## Compatibility

- Windows 10 and Windows 11 x64 run the integrated archive; Linux and macOS use the same source, and macOS trains on CPU because GPU results there are noticeably worse per the README
- Tested matrix in the README: Python 3.10 with PyTorch 2.5.1 and CUDA 12.4, Python 3.11 with 2.5.1 or 2.7.0 and CUDA 12.4 or 12.8, Python 3.12 with 2.7.1 and CUDA 11.8 or 12.8, Python 3.9 with Apple silicon or CPU builds
- Install routes: the prebuilt 7z archives on lj1995/GPT-SoVITS-windows-package, conda plus install.ps1 or install.sh, Docker Compose with CU126 and CU128 services, and Colab notebooks
- Model sets: v1, v2, v2Pro, v2ProPlus, v3, v4 and v5, with v5 weights under gsv-v5-pretrained; v2ProPlus is the checkpoint behind the public online demo
- Extra weights: G2PWModel for Chinese text, Damo ASR, VAD and punctuation models, Faster Whisper large-v3 for English and Japanese, UVR5 separation weights including bs_roformer and mel_band_roformer
- License: MIT, copyright 2024 RVC-Boss; the repository tag list is 20250606v2pro, 20250422v4, 20250228v3 and 20240821v2, and 2026 development happens on main

## FAQ

<details>
<summary>Is GPT-SoVITS free?</summary>

Yes. The code is MIT licensed, there is no account and no licence key, and the Windows archive, pretrained models and Docker images download without payment. The cost is your own GPU time and disk space: the v5 archive is 10.9 GB before extraction. Voices you clone and datasets you record are a separate matter, since the MIT licence covers the software only.

</details>

<details>
<summary>Which Windows file should I download?</summary>

GPT-SoVITS-v5-20261005.7z is the current package at 10.9 GB. For an RTX 50 series card use GPT-SoVITS-v5-20261005nvidia50x0.7z at 10.6 GB, which carries the matching CUDA build. Older archives stay in the same Hugging Face repository: v4-20250529, v3lora-20250401, v2pro-20250604 and the v2 builds. Unpack with 7-Zip and run go-webui.bat.

</details>

<details>
<summary>How much audio do I need?</summary>

Five seconds is enough for zero-shot inference from the base model, and the README puts the few-shot threshold at about one minute of labelled speech for a fine-tune that clearly improves similarity. The demo note in the WebUI asks for a 3 to 10 second reference clip and warns that longer uploads raise errors. Around one minute of clean single-speaker audio gives the best few-shot result.

</details>

<details>
<summary>Which languages are supported?</summary>

Chinese, English, Japanese, Korean and Cantonese are the languages listed in the README for training and inference, and the inference page has a language dropdown plus a multilingual toggle. Cross-lingual output is supported, so a voice recorded in one language can speak text written in another, which is the point of the cross-lingual feature in the README's feature list.

</details>

<details>
<summary>How fast is inference and can it run on CPU?</summary>

The README quotes an RTF of 0.028 on an RTX 4060 Ti and 0.014 on an RTX 4090 for v2 ProPlus, meaning 1400 words of about four minutes synthesise in 3.36 seconds on the 4090, and 0.526 on an M4 CPU. CPU works for the base model but is roughly twenty times slower than the 4060 Ti. On GPU, is_half=True and the v5 cuda_graph and flash_attention options cut memory and time.

</details>

<details>
<summary>Why does the README still link to RVC-Boss/GPT-SoVITS?</summary>

The project now lives at github.com/bilibili/GPT-SoVITS, where the 65 612 stars, tags and issues are. Badges, wiki links and the changelog inside the README were not rewritten after the move, so they still point at the RVC-Boss path; a separate repository with the same description now sits there, created on 23 November 2026 with 379 stars. Pull code and releases from the bilibili path.

</details>

<details>
<summary>Does it work on RTX 50 series cards?</summary>

Yes, through the nvidia50 archive or --Device CU128 in the install script. The install scripts accept CU126, CU128, CPU and, on Linux, ROCM; the Docker Compose file defines CU126 and CU128 services with Lite variants. The README's tested matrix pairs PyTorch 2.7.0 with CUDA 12.8 on Python 3.11 and PyTorch 2.7.1 with CUDA 12.8 on Python 3.12.

</details>

<details>
<summary>Where do the screenshots come from?</summary>

Both are browser captures of the GPT-SoVITS WebUI on the public demo space huggingface.co/spaces/XXXXRT/GPT-SoVITS-ProPlus, which runs the v2ProPlus models. The first shows the model switch panel with the GPT and SoVITS weight lists and the reference audio drop zone; the second shows the inference settings, including language, slicing, speech rate and the GPT sampling parameters top_k, top_p and temperature. The page is unchanged apart from cropping and resizing.

</details>

<details>
<summary>How do I use the API or Docker?</summary>

api_v2.py serves the loaded models over HTTP and is the file behind the streaming feature added in October 2026; the repository ships test_api_v2_streaming.py and test_official_streaming.py as examples. For Docker, switch to the project root, run docker compose run --service-ports GPT-SoVITS-CU126, and raise shm_size to 16g on Windows Docker Desktop. The -Lite services omit the ASR and UVR5 models, which then download on demand.

</details>

<details>
<summary>Where can I download GPT-SoVITS 2026 for Windows 11/10?</summary>

Use the download button on this page — it opens the GPT-SoVITS 2026 v5.20261005 offline installer guide for Windows 10 and Windows 11 (x64) with system requirements, screenshots and FAQ. Keywords: gpt sovits 2026 free download, gpt sovits 2026 download for Windows.

</details>


## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_gpt-sovits-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2024 RVC-Boss.
