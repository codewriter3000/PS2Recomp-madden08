#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006D20D8
// Address: 0x6d20d8 - 0x6d22e0
void sub_006D20D8_0x6d20d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D20D8_0x6d20d8");
#endif

    switch (ctx->pc) {
        case 0x6d20f8u: goto label_6d20f8;
        case 0x6d2108u: goto label_6d2108;
        case 0x6d2248u: goto label_6d2248;
        case 0x6d2258u: goto label_6d2258;
        case 0x6d2268u: goto label_6d2268;
        case 0x6d2270u: goto label_6d2270;
        case 0x6d2298u: goto label_6d2298;
        case 0x6d22a8u: goto label_6d22a8;
        case 0x6d22bcu: goto label_6d22bc;
        case 0x6d22c4u: goto label_6d22c4;
        default: break;
    }

    ctx->pc = 0x6d20d8u;

    // 0x6d20d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6d20d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6d20dc: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x6d20dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x6d20e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6d20e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6d20e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d20e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d20e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d20e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d20ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d20ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d20f0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6D20F0u;
    SET_GPR_U32(ctx, 31, 0x6D20F8u);
    ctx->pc = 0x6D20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D20F0u;
    // 0x6d20f4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6D20F0u, 0x6D20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D20F8u;
label_6d20f8:
    // 0x6d20f8: 0x2404006c  addiu       $a0, $zero, 0x6C
    ctx->pc = 0x6d20f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x6d20fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d20fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2100: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6D2100u;
    SET_GPR_U32(ctx, 31, 0x6D2108u);
    ctx->pc = 0x6D2104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2100u;
    // 0x6d2104: 0xaf82c020  sw          $v0, -0x3FE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950944), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6D2100u, 0x6D2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2108u;
label_6d2108:
    // 0x6d2108: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d210c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6d210cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6d2110: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6d2110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6d2114: 0xac229794  sw          $v0, -0x686C($at)
    ctx->pc = 0x6d2114u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x909794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909794u, _value); } while (0);
    // 0x6d2118: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6d2118u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6d211c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6d211cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x6d2120: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2124: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x6d2124u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d2128: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d212c: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x6d212cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x6d2130: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2134: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x6d2134u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x6d2138: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d213c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x6d213cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x6d2140: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2144: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x6d2144u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d2148: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d214c: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x6d214cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x6d2150: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2154: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x6d2154u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x6d2158: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d215c: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x6d215cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x6d2160: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2164: 0xa4400024  sh          $zero, 0x24($v0)
    ctx->pc = 0x6d2164u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d2168: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d216c: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x6d216cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x6d2170: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2174: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x6d2174u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x6d2178: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d2178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d217c: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d217cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2180: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6d2180u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x6d2184: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d2184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d2188: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d2188u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d218c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x6d218cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d2190: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d2190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d2194: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d2194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2198: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x6d2198u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x6d219c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d219cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d21a0: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d21a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21a4: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x6d21a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x6d21a8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d21a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d21ac: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d21acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21b0: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x6d21b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x6d21b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d21b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d21b8: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d21b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21bc: 0xa4400014  sh          $zero, 0x14($v0)
    ctx->pc = 0x6d21bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d21c0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d21c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d21c4: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d21c4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21c8: 0xac640018  sw          $a0, 0x18($v1)
    ctx->pc = 0x6d21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 4));
    // 0x6d21cc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d21ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d21d0: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d21d0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21d4: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x6d21d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x6d21d8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d21d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d21dc: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d21dcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21e0: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x6d21e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x6d21e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d21e8: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d21e8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21ec: 0xa4400024  sh          $zero, 0x24($v0)
    ctx->pc = 0x6d21ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x6d21f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d21f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d21f4: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d21f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d21f8: 0xac640028  sw          $a0, 0x28($v1)
    ctx->pc = 0x6d21f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 4));
    // 0x6d21fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d21fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d2200: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d2200u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2204: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x6d2204u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x6d2208: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d220c: 0xac600050  sw          $zero, 0x50($v1)
    ctx->pc = 0x6d220cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 80), GPR_U32(ctx, 0));
    // 0x6d2210: 0x8f82c020  lw          $v0, -0x3FE0($gp)
    ctx->pc = 0x6d2210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d2214: 0xac400054  sw          $zero, 0x54($v0)
    ctx->pc = 0x6d2214u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 84), GPR_U32(ctx, 0));
    // 0x6d2218: 0x8f83c020  lw          $v1, -0x3FE0($gp)
    ctx->pc = 0x6d2218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950944)));
    // 0x6d221c: 0xac600058  sw          $zero, 0x58($v1)
    ctx->pc = 0x6d221cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 88), GPR_U32(ctx, 0));
    // 0x6d2220: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d2220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d2224: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d2224u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2228: 0xac400050  sw          $zero, 0x50($v0)
    ctx->pc = 0x6d2228u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 80), GPR_U32(ctx, 0));
    // 0x6d222c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6d222cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6d2230: 0x8c639794  lw          $v1, -0x686C($v1)
    ctx->pc = 0x6d2230u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2234: 0xac600054  sw          $zero, 0x54($v1)
    ctx->pc = 0x6d2234u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 0));
    // 0x6d2238: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6d2238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6d223c: 0x8c429794  lw          $v0, -0x686C($v0)
    ctx->pc = 0x6d223cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x909794u));
    // 0x6d2240: 0xc1c2c2a  jal         func_70B0A8
    ctx->pc = 0x6D2240u;
    SET_GPR_U32(ctx, 31, 0x6D2248u);
    ctx->pc = 0x6D2244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2240u;
    // 0x6d2244: 0xac400058  sw          $zero, 0x58($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B0A8u, 0x6D2240u, 0x6D2248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2248u;
label_6d2248:
    // 0x6d2248: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d2248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d224c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d224cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2250: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D2250u;
    SET_GPR_U32(ctx, 31, 0x6D2258u);
    ctx->pc = 0x6D2254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2250u;
    // 0x6d2254: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D2250u, 0x6D2258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2258u;
label_6d2258:
    // 0x6d2258: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x6d2258u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6d225c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6d225cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d2260: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D2260u;
    SET_GPR_U32(ctx, 31, 0x6D2268u);
    ctx->pc = 0x6D2264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2260u;
    // 0x6d2264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D2260u, 0x6D2268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2268u;
label_6d2268:
    // 0x6d2268: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x6D2268u;
    SET_GPR_U32(ctx, 31, 0x6D2270u);
    ctx->pc = 0x6D226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2268u;
    // 0x6d226c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x6D2268u, 0x6D2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2270u;
label_6d2270:
    // 0x6d2270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d2270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d2274: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d2274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d2278: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6d2278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6d227c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d227cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d2280: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x6d2280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d2284: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6d2284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6d2288: 0x8c490008  lw          $t1, 0x8($v0)
    ctx->pc = 0x6d2288u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6d228c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6d228cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d2290: 0xc1a09ce  jal         func_682738
    ctx->pc = 0x6D2290u;
    SET_GPR_U32(ctx, 31, 0x6D2298u);
    ctx->pc = 0x6D2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D2290u;
    // 0x6d2294: 0x8c480004  lw          $t0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682738u, 0x6D2290u, 0x6D2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D2298u;
label_6d2298:
    // 0x6d2298: 0x3c055050  lui         $a1, 0x5050
    ctx->pc = 0x6d2298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20560 << 16));
    // 0x6d229c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d229cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d22a0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6D22A0u;
    SET_GPR_U32(ctx, 31, 0x6D22A8u);
    ctx->pc = 0x6D22A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D22A0u;
    // 0x6d22a4: 0x34a55553  ori         $a1, $a1, 0x5553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21843);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6D22A0u, 0x6D22A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D22A8u;
label_6d22a8:
    // 0x6d22a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D22A8u;
    {
        const bool branch_taken_0x6d22a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D22ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D22A8u;
        // 0x6d22ac: 0x3c055050  lui         $a1, 0x5050 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20560 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d22a8) {
            ctx->pc = 0x6D22BCu;
            goto label_6d22bc;
        }
    }
    ctx->pc = 0x6D22B0u;
    // 0x6d22b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d22b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d22b4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x6D22B4u;
    SET_GPR_U32(ctx, 31, 0x6D22BCu);
    ctx->pc = 0x6D22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D22B4u;
    // 0x6d22b8: 0x34a55553  ori         $a1, $a1, 0x5553 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21843);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x6D22B4u, 0x6D22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D22BCu;
label_6d22bc:
    // 0x6d22bc: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x6D22BCu;
    SET_GPR_U32(ctx, 31, 0x6D22C4u);
    ctx->pc = 0x6D22C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D22BCu;
    // 0x6d22c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x6D22BCu, 0x6D22C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D22C4u;
label_6d22c4:
    // 0x6d22c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6d22c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d22c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d22c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d22cc: 0xa380c029  sb          $zero, -0x3FD7($gp)
    ctx->pc = 0x6d22ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950953), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d22d0: 0xa380c028  sb          $zero, -0x3FD8($gp)
    ctx->pc = 0x6d22d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950952), (uint8_t)GPR_U32(ctx, 0));
    // 0x6d22d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D22D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D22D4u;
        // 0x6d22d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D22D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D22DCu;
    // 0x6d22dc: 0x0  nop
    ctx->pc = 0x6d22dcu;
    // NOP
}
