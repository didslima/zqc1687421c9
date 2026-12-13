// SPDX-License-Identifier: MIT
// The Ed25519 public keys of the release signing key pair(s): 64 hex digits each, or "" for an unused slot. See docs/updates.md ("Key rotation").
// PUBLIC keys only. The private key never goes anywhere near this repository (it lives in the GitHub Environment `release-signing`).
//
// Both slots are empty until the maintainer generates the production key and commits its public half here (docs/release-signing-setup.md).
// With no key the updater refuses to install anything and says why.
#pragma once

namespace snap_update {

inline constexpr const char *kReleaseKeyCurrent = "5586f3df1ea3eaed0ead5563a083ebdd97a27bb1655acc9c4415cb5a505d0218";
inline constexpr const char *kReleaseKeyNext = "";

}  // namespace snap_update
