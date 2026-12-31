# TikTokn-Stuff

TikTokn-Stuff is a small collection of reference artifacts captured while examining TikTok Android behavior. It contains runtime cryptography observations and reconstructed native-code snippets; it is **not** a library, SDK, decryption tool, or ready-to-run application.

The artifacts can help with authorized security research, Android reverse engineering, cryptographic tracing, and comparison of capture data across TikTok builds.

## Repository contents

| Path | Purpose |
| --- | --- |
| [`tiktok_keys.txt`](tiktok_keys.txt) | Timestamp-free Frida-style console capture of AES cipher modes, `doFinal()` calls, Base64-like ciphertext, hex keys, and their interpreted text values |
| [`rev/mobile/native/`](rev/mobile/native/) | Decompiled or reconstructed C-like snippets from Android native code |
| [`rev/mobile/native/.ignore`](rev/mobile/native/.ignore) | Repository-local ignore marker; it contains no substantive artifact |

## What the repository documents

### Captured AES activity

`tiktok_keys.txt` records observations for the following Java/JCA cipher configurations:

- `AES/GCM/NoPadding`
- `AES/CBC/PKCS5Padding`
- `AES/ECB/NoPadding`

The capture includes:

- Cipher transformation names
- Calls matching `Cipher.doFinal()`
- Repeated Base64-looking ciphertext values
- Keys represented as hexadecimal bytes
- The corresponding interpreted text form of several keys

One captured key is represented as:

```text
HEX: 5859384c70616b75693867346b4263706f7352677841
TEXT: XY8Lpakui8g4kBcposRgxA
```

Another is logged in hexadecimal and a second interpreted form:

```text
HEX: 41323334353241373132373737333437343331374135453637354136343536363135333644343034383439323534363232343432393739333637363333373333
TEXT: A23452A7127773474317A5E675A645661536D404849254622442979367633733
```

The file also contains raw binary-looking output and control characters, so open it with an editor that preserves or displays binary text safely. Do not assume every printed value is independently usable, uncorrupted, or still valid for a particular app version.

### Native-code snippets

The files under `rev/mobile/native/` are short C-like outputs from reverse-engineering work. They cover areas such as:

- Native string allocation and copying
- Memory cleanup and stack-canary handling
- C++-style object construction and container logic
- Mutex locking and synchronization
- String/path assembly
- Guard initialization and static object setup
- Reconstructed calls through resolved symbols and direct addresses

Examples include:

- `sub_15a864.c` and `sub_15aa30.c`: allocation and cleanup of string-like structures
- `sub_15cabc.c`: copying a source value into a native structure and freeing temporary storage
- `sub_11fe0c.c`: mutex-protected container lookup logic
- `sub_120234.c`: guarded initialization of a static native object
- `sub_1370cc.c`: native path construction and access checks
- `sub_69f88.c`, `sub_6aae0.c`, and `sub_6daf4.c`: more extensive C++ container and data-processing reconstruction

Names such as `sub_112dd0` and `sub_15a864` are generated function labels. Absolute addresses and `rsym.*` names are not stable application APIs and may differ across builds or architectures.

## Possible uses

With these artifacts, a researcher may:

1. Learn how a Frida or Android runtime capture can expose AES mode selection and key material.
2. Compare logged cipher transformations with native or Java call sites.
3. Hex-decode and inspect key fields without modifying an application.
4. Correlate generated native function names with other disassembly or decompiler output.
5. Study allocation, synchronization, container, or path-handling patterns in reconstructed C++ code.
6. Compare this capture against a controlled app build or test environment.
7. Build defensive tests for detecting hardcoded secrets or unsafe cryptographic configuration.

This repository does not include:

- A Frida script or hook
- A TikTok client or APK
- A full native binary or original application bundle
- A build system or executable
- A complete data-flow map
- A decryption or request-signing implementation
- A guarantee that the captured values remain valid

## Reading the capture

The key and cipher data should be interpreted as an evidence snapshot rather than an API specification:

- Hex strings can represent key bytes or test IDs depending on context.
- Binary ciphertext may contain arbitrary bytes, not necessarily printable text.
- GCM captures may include additional authenticated data or IV/tag fields not visible in this file.
- CBC and ECB captures require their IV, padding, and key context to be reconstructed before reproducibility is possible.
- Repeated values suggest recurring operations, but not necessarily the same purpose or security boundary.
- Native addresses and decompiler labels describe one build and should not be copied as portable interfaces.

## Suggested research workflow

For a lawful, isolated Android test environment:

1. Inspect `tiktok_keys.txt` and record the exact transformation and byte representations.
2. Convert only clearly textual key fields from hex to bytes for controlled analysis.
3. Use the native snippets as search landmarks in a separately obtained, authorized binary.
4. Compare function behavior, symbols, and address references in the same app build.
5. Verify each hypothesis in a debugger or instrumented test environment.
6. Label uncertainty where names or addresses are inferred by decompilation.
7. Preserve original capture data and add metadata such as app build, Android version, architecture, and collection date.

Do not use captured values to bypass access controls, intercept third-party traffic, authenticate as another user, evade abuse controls, or interact with TikTok outside the terms of service.

## Security and responsible use

This repository contains runtime observations and possible application key material. Treat the data as potentially sensitive and do not publish additional secrets or personal data.

Use it only for:

- Authorized security assessments
- Educational reverse engineering
- Defensive research in an isolated environment
- Personal or owned-app analysis

The repository may be incomplete or stale. The authors do not claim that the captures are accurate for every TikTok version, architecture, or device.

## Contributing

Useful contributions should keep the repository scientific and reproducible:

- Add source and collection context for a capture
- Record app version, Android version, architecture, and emulator/device details
- Explain ambiguous binary or key data
- Improve native-snippet formatting without changing reconstructed behavior
- Add tools or scripts that validate or decode an artifact
- Correct decompiler inaccuracies and link them to known source addresses

Redact credentials, personal identifiers, and unrelated private application data before submitting a capture.
