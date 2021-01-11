/* Crossdriver (bcmdhd/brcmfmac) symbols extracted from bcmdhd include/proto/802.11.h.
 *
 * Copyright 1999-2016, Broadcom Corporation
 * All rights reserved,
 *
 * Redistribution and use in source and binary forms, with or without modification,
 * are permitted provided that the following conditions are met:
 *    1. Redistributions of source code must retain the above copyright notice,
 *       this list of conditions and the following disclaimer.
 *    2. Redistributions in binary form must reproduce the above copyright notice,
 *       this list of conditions and the following disclaimer in the documentation
 *       and/or other materials provided with the distribution.
 *
 * This software is provided by the copyright holder "as is" and any express or
 * implied warranties, including, but not limited to, the implied warranties of
 * merchantability and fitness for a particular purpose are disclaimed. In no event
 * shall copyright holder be liable for any direct, indirect, incidental, special,
 * exemplary, or consequential damages (including, but not limited to, procurement
 * of substitute goods or services; loss of use, data, or profits; or business
 * interruption) however caused and on any theory of liability, whether in
 * contract, strict liability, or tort (including negligence or otherwise) arising
 * in any way out of the use of this software, even if advised of the possibility
 * of such damage
 */

#ifndef THIRD_PARTY_BCMDHD_CROSSDRIVER_INCLUDE_PROTO_802_11_H_
#define THIRD_PARTY_BCMDHD_CROSSDRIVER_INCLUDE_PROTO_802_11_H_

#include <zircon/compiler.h>

struct edcf_acparam {
  uint8_t aci;
  uint8_t ecw;
  uint16_t txop; /* stored in network order (ls octet first) */
} __PACKED;
using edcf_acparam_t = struct edcf_acparam;

#endif  // THIRD_PARTY_BCMDHD_CROSSDRIVER_INCLUDE_PROTO_802_11_H_
