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

// Function: sub_005D2118
// Address: 0x5d2118 - 0x5d26c0
void sub_005D2118_0x5d2118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D2118_0x5d2118");
#endif

    switch (ctx->pc) {
        case 0x5d215cu: goto label_5d215c;
        case 0x5d2198u: goto label_5d2198;
        case 0x5d21a4u: goto label_5d21a4;
        case 0x5d21b8u: goto label_5d21b8;
        case 0x5d21c8u: goto label_5d21c8;
        case 0x5d21d8u: goto label_5d21d8;
        case 0x5d21f4u: goto label_5d21f4;
        case 0x5d220cu: goto label_5d220c;
        case 0x5d2224u: goto label_5d2224;
        case 0x5d2250u: goto label_5d2250;
        case 0x5d225cu: goto label_5d225c;
        case 0x5d2270u: goto label_5d2270;
        case 0x5d2288u: goto label_5d2288;
        case 0x5d2298u: goto label_5d2298;
        case 0x5d22acu: goto label_5d22ac;
        case 0x5d22b8u: goto label_5d22b8;
        case 0x5d22c0u: goto label_5d22c0;
        case 0x5d22d8u: goto label_5d22d8;
        case 0x5d22e0u: goto label_5d22e0;
        case 0x5d22f0u: goto label_5d22f0;
        case 0x5d230cu: goto label_5d230c;
        case 0x5d231cu: goto label_5d231c;
        case 0x5d232cu: goto label_5d232c;
        case 0x5d2348u: goto label_5d2348;
        case 0x5d235cu: goto label_5d235c;
        case 0x5d237cu: goto label_5d237c;
        case 0x5d238cu: goto label_5d238c;
        case 0x5d23a0u: goto label_5d23a0;
        case 0x5d23a8u: goto label_5d23a8;
        case 0x5d23b0u: goto label_5d23b0;
        case 0x5d23c0u: goto label_5d23c0;
        case 0x5d2404u: goto label_5d2404;
        case 0x5d240cu: goto label_5d240c;
        case 0x5d241cu: goto label_5d241c;
        case 0x5d2430u: goto label_5d2430;
        case 0x5d2440u: goto label_5d2440;
        case 0x5d24acu: goto label_5d24ac;
        case 0x5d24b4u: goto label_5d24b4;
        case 0x5d24bcu: goto label_5d24bc;
        case 0x5d24ccu: goto label_5d24cc;
        case 0x5d2510u: goto label_5d2510;
        case 0x5d2518u: goto label_5d2518;
        case 0x5d2520u: goto label_5d2520;
        case 0x5d2538u: goto label_5d2538;
        case 0x5d2554u: goto label_5d2554;
        case 0x5d2574u: goto label_5d2574;
        case 0x5d2580u: goto label_5d2580;
        case 0x5d258cu: goto label_5d258c;
        case 0x5d2598u: goto label_5d2598;
        case 0x5d25c8u: goto label_5d25c8;
        case 0x5d25d4u: goto label_5d25d4;
        case 0x5d2614u: goto label_5d2614;
        case 0x5d2634u: goto label_5d2634;
        case 0x5d2654u: goto label_5d2654;
        case 0x5d2674u: goto label_5d2674;
        case 0x5d2694u: goto label_5d2694;
        default: break;
    }

    ctx->pc = 0x5d2118u;

    // 0x5d2118: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5d2118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5d211c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x5d211cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x5d2120: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5d2120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5d2124: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5d2124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5d2128: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5d2128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5d212c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5d212cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2130: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5d2130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5d2134: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d2134u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2138: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5d2138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5d213c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d213cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2140: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5d2140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5d2144: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x5d2144u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2148: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5d2148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5d214c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5d214cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2150: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5d2150u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5d2154: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D2154u;
    SET_GPR_U32(ctx, 31, 0x5D215Cu);
    ctx->pc = 0x5D2158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2154u;
    // 0x5d2158: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D2154u, 0x5D215Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D215Cu;
label_5d215c:
    // 0x5d215c: 0x564200f8  bnel        $s2, $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x5D215Cu;
    {
        const bool branch_taken_0x5d215c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d215c) {
            ctx->pc = 0x5D2160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D215Cu;
            // 0x5d2160: 0x939499b3  lbu         $s4, -0x664D($gp) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941107)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2540u;
            goto label_5d2540;
        }
    }
    ctx->pc = 0x5D2164u;
    // 0x5d2164: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5d2164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5d2168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d2168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d216c: 0x146200f5  bne         $v1, $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x5D216Cu;
    {
        const bool branch_taken_0x5d216c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D216Cu;
        // 0x5d2170: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d216c) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2174u;
    // 0x5d2174: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5d2174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d2178: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5d2178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d217c: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D217Cu;
    {
        const bool branch_taken_0x5d217c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d217c) {
            ctx->pc = 0x5D2180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D217Cu;
            // 0x5d2180: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D219Cu;
            goto label_5d219c;
        }
    }
    ctx->pc = 0x5D2184u;
    // 0x5d2184: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x5d2184u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5d2188: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5d2188u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5d218c: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x5d218cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5d2190: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5D2190u;
    SET_GPR_U32(ctx, 31, 0x5D2198u);
    ctx->pc = 0x5D2194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2190u;
    // 0x5d2194: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5D2190u, 0x5D2198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2198u;
label_5d2198:
    // 0x5d2198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d2198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5d219c:
    // 0x5d219c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5D219Cu;
    SET_GPR_U32(ctx, 31, 0x5D21A4u);
    ctx->pc = 0x5D21A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D219Cu;
    // 0x5d21a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5D219Cu, 0x5D21A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D21A4u;
label_5d21a4:
    // 0x5d21a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5d21a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5d21a8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5D21A8u;
    {
        const bool branch_taken_0x5d21a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D21A8u;
        // 0x5d21ac: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d21a8) {
            ctx->pc = 0x5D21E0u;
            goto label_5d21e0;
        }
    }
    ctx->pc = 0x5D21B0u;
    // 0x5d21b0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D21B0u;
    SET_GPR_U32(ctx, 31, 0x5D21B8u);
    ctx->pc = 0x5D21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D21B0u;
    // 0x5d21b4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D21B0u, 0x5D21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D21B8u;
label_5d21b8:
    // 0x5d21b8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D21B8u;
    {
        const bool branch_taken_0x5d21b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D21B8u;
        // 0x5d21bc: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d21b8) {
            ctx->pc = 0x5D21E0u;
            goto label_5d21e0;
        }
    }
    ctx->pc = 0x5D21C0u;
    // 0x5d21c0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D21C0u;
    SET_GPR_U32(ctx, 31, 0x5D21C8u);
    ctx->pc = 0x5D21C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D21C0u;
    // 0x5d21c4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D21C0u, 0x5D21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D21C8u;
label_5d21c8:
    // 0x5d21c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D21C8u;
    {
        const bool branch_taken_0x5d21c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D21CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D21C8u;
        // 0x5d21cc: 0x8fa80030  lw          $t0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d21c8) {
            ctx->pc = 0x5D21E0u;
            goto label_5d21e0;
        }
    }
    ctx->pc = 0x5D21D0u;
    // 0x5d21d0: 0xc147474  jal         func_51D1D0
    ctx->pc = 0x5D21D0u;
    SET_GPR_U32(ctx, 31, 0x5D21D8u);
    ctx->pc = 0x5D21D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D21D0u;
    // 0x5d21d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D1D0u, 0x5D21D0u, 0x5D21D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D21D8u;
label_5d21d8:
    // 0x5d21d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d21d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d21dc: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x5d21dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5d21e0:
    // 0x5d21e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d21e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d21e4: 0x27a50034  addiu       $a1, $sp, 0x34
    ctx->pc = 0x5d21e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x5d21e8: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x5d21e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x5d21ec: 0xc17420e  jal         func_5D0838
    ctx->pc = 0x5D21ECu;
    SET_GPR_U32(ctx, 31, 0x5D21F4u);
    ctx->pc = 0x5D21F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D21ECu;
    // 0x5d21f0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0838u, 0x5D21ECu, 0x5D21F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D21F4u;
label_5d21f4:
    // 0x5d21f4: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x5d21f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5d21f8: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x5d21f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x5d21fc: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x5D21FCu;
    {
        const bool branch_taken_0x5d21fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D21FCu;
        // 0x5d2200: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d21fc) {
            ctx->pc = 0x5D2414u;
            goto label_5d2414;
        }
    }
    ctx->pc = 0x5D2204u;
    // 0x5d2204: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5D2204u;
    SET_GPR_U32(ctx, 31, 0x5D220Cu);
    ctx->pc = 0x5D2208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2204u;
    // 0x5d2208: 0x27a5003c  addiu       $a1, $sp, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5D2204u, 0x5D220Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D220Cu;
label_5d220c:
    // 0x5d220c: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x5d220cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5d2210: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5d2210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d2214: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5D2214u;
    {
        const bool branch_taken_0x5d2214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2214u;
        // 0x5d2218: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2214) {
            ctx->pc = 0x5D2240u;
            goto label_5d2240;
        }
    }
    ctx->pc = 0x5D221Cu;
    // 0x5d221c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D221Cu;
    SET_GPR_U32(ctx, 31, 0x5D2224u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D221Cu, 0x5D2224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2224u;
label_5d2224:
    // 0x5d2224: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5d2224u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d2228: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D2228u;
    {
        const bool branch_taken_0x5d2228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2228u;
        // 0x5d222c: 0x8fa60034  lw          $a2, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2228) {
            ctx->pc = 0x5D2240u;
            goto label_5d2240;
        }
    }
    ctx->pc = 0x5D2230u;
    // 0x5d2230: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d2230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d2234: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d2234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d2238: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D2238u;
    {
        const bool branch_taken_0x5d2238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d2238) {
            ctx->pc = 0x5D2254u;
            goto label_5d2254;
        }
    }
    ctx->pc = 0x5D2240u;
label_5d2240:
    // 0x5d2240: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5d2240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2244: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x5d2244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5d2248: 0xc174636  jal         func_5D18D8
    ctx->pc = 0x5D2248u;
    SET_GPR_U32(ctx, 31, 0x5D2250u);
    ctx->pc = 0x5D224Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2248u;
    // 0x5d224c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D18D8u, 0x5D2248u, 0x5D2250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2250u;
label_5d2250:
    // 0x5d2250: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5d2250u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5d2254:
    // 0x5d2254: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D2254u;
    SET_GPR_U32(ctx, 31, 0x5D225Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D2254u, 0x5D225Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D225Cu;
label_5d225c:
    // 0x5d225c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5d225cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d2260: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x5D2260u;
    {
        const bool branch_taken_0x5d2260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d2260) {
            ctx->pc = 0x5D2314u;
            goto label_5d2314;
        }
    }
    ctx->pc = 0x5D2268u;
    // 0x5d2268: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5D2268u;
    SET_GPR_U32(ctx, 31, 0x5D2270u);
    ctx->pc = 0x5D226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2268u;
    // 0x5d226c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5D2268u, 0x5D2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2270u;
label_5d2270:
    // 0x5d2270: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d2270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d2274: 0x0  nop
    ctx->pc = 0x5d2274u;
    // NOP
    // 0x5d2278: 0x450300b1  bc1tl       . + 4 + (0xB1 << 2)
    ctx->pc = 0x5D2278u;
    {
        const bool branch_taken_0x5d2278 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d2278) {
            ctx->pc = 0x5D227Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D2278u;
            // 0x5d227c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D2540u;
            goto label_5d2540;
        }
    }
    ctx->pc = 0x5D2280u;
    // 0x5d2280: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2280u;
    SET_GPR_U32(ctx, 31, 0x5D2288u);
    ctx->pc = 0x5D2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2280u;
    // 0x5d2284: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2280u, 0x5D2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2288u;
label_5d2288:
    // 0x5d2288: 0x144000ae  bnez        $v0, . + 4 + (0xAE << 2)
    ctx->pc = 0x5D2288u;
    {
        const bool branch_taken_0x5d2288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2288u;
        // 0x5d228c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2288) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2290u;
    // 0x5d2290: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2290u;
    SET_GPR_U32(ctx, 31, 0x5D2298u);
    ctx->pc = 0x5D2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2290u;
    // 0x5d2294: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2290u, 0x5D2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2298u;
label_5d2298:
    // 0x5d2298: 0x144000aa  bnez        $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x5D2298u;
    {
        const bool branch_taken_0x5d2298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D229Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2298u;
        // 0x5d229c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2298) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D22A0u;
    // 0x5d22a0: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5d22a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5d22a4: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D22A4u;
    SET_GPR_U32(ctx, 31, 0x5D22ACu);
    ctx->pc = 0x5D22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D22A4u;
    // 0x5d22a8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D22A4u, 0x5D22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D22ACu;
label_5d22ac:
    // 0x5d22ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d22acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d22b0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D22B0u;
    SET_GPR_U32(ctx, 31, 0x5D22B8u);
    ctx->pc = 0x5D22B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D22B0u;
    // 0x5d22b4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D22B0u, 0x5D22B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D22B8u;
label_5d22b8:
    // 0x5d22b8: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x5D22B8u;
    SET_GPR_U32(ctx, 31, 0x5D22C0u);
    ctx->pc = 0x5D22BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D22B8u;
    // 0x5d22bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x5D22B8u, 0x5D22C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D22C0u;
label_5d22c0:
    // 0x5d22c0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d22c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d22c4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d22c4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d22c8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5d22c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5d22cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d22ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d22d0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D22D0u;
    SET_GPR_U32(ctx, 31, 0x5D22D8u);
    ctx->pc = 0x5D22D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D22D0u;
    // 0x5d22d4: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D22D0u, 0x5D22D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D22D8u;
label_5d22d8:
    // 0x5d22d8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D22D8u;
    SET_GPR_U32(ctx, 31, 0x5D22E0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D22D8u, 0x5D22E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D22E0u;
label_5d22e0:
    // 0x5d22e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d22e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d22e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d22e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d22e8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D22E8u;
    SET_GPR_U32(ctx, 31, 0x5D22F0u);
    ctx->pc = 0x5D22ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D22E8u;
    // 0x5d22ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D22E8u, 0x5D22F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D22F0u;
label_5d22f0:
    // 0x5d22f0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5d22f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d22f4: 0x24020026  addiu       $v0, $zero, 0x26
    ctx->pc = 0x5d22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5d22f8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5d22f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d22fc: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5d22fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d2300: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d2300u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d2304: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D2304u;
    SET_GPR_U32(ctx, 31, 0x5D230Cu);
    ctx->pc = 0x5D2308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2304u;
    // 0x5d2308: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D2304u, 0x5D230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D230Cu;
label_5d230c:
    // 0x5d230c: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x5D230Cu;
    {
        const bool branch_taken_0x5d230c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D230Cu;
        // 0x5d2310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d230c) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2314u;
label_5d2314:
    // 0x5d2314: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5D2314u;
    SET_GPR_U32(ctx, 31, 0x5D231Cu);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5D2314u, 0x5D231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D231Cu;
label_5d231c:
    // 0x5d231c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D231Cu;
    {
        const bool branch_taken_0x5d231c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d231c) {
            ctx->pc = 0x5D2340u;
            goto label_5d2340;
        }
    }
    ctx->pc = 0x5D2324u;
    // 0x5d2324: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x5D2324u;
    SET_GPR_U32(ctx, 31, 0x5D232Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x5D2324u, 0x5D232Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D232Cu;
label_5d232c:
    // 0x5d232c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5d232cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d2330: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D2330u;
    {
        const bool branch_taken_0x5d2330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d2330) {
            ctx->pc = 0x5D2340u;
            goto label_5d2340;
        }
    }
    ctx->pc = 0x5D2338u;
    // 0x5d2338: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5d2338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5d233c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_5d2340:
    // 0x5d2340: 0xc1740c6  jal         func_5D0318
    ctx->pc = 0x5D2340u;
    SET_GPR_U32(ctx, 31, 0x5D2348u);
    ctx->pc = 0x5D2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2340u;
    // 0x5d2344: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D0318u, 0x5D2340u, 0x5D2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2348u;
label_5d2348:
    // 0x5d2348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d2348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d234c: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D234Cu;
    {
        const bool branch_taken_0x5d234c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5d234c) {
            ctx->pc = 0x5D2374u;
            goto label_5d2374;
        }
    }
    ctx->pc = 0x5D2354u;
    // 0x5d2354: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x5D2354u;
    SET_GPR_U32(ctx, 31, 0x5D235Cu);
    ctx->pc = 0x5D2358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2354u;
    // 0x5d2358: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x5D2354u, 0x5D235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D235Cu;
label_5d235c:
    // 0x5d235c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5d235cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d2360: 0x0  nop
    ctx->pc = 0x5d2360u;
    // NOP
    // 0x5d2364: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5D2364u;
    {
        const bool branch_taken_0x5d2364 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5d2364) {
            ctx->pc = 0x5D2374u;
            goto label_5d2374;
        }
    }
    ctx->pc = 0x5D236Cu;
    // 0x5d236c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x5D236Cu;
    {
        const bool branch_taken_0x5d236c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D236Cu;
        // 0x5d2370: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d236c) {
            ctx->pc = 0x5D2540u;
            goto label_5d2540;
        }
    }
    ctx->pc = 0x5D2374u;
label_5d2374:
    // 0x5d2374: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2374u;
    SET_GPR_U32(ctx, 31, 0x5D237Cu);
    ctx->pc = 0x5D2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2374u;
    // 0x5d2378: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2374u, 0x5D237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D237Cu;
label_5d237c:
    // 0x5d237c: 0x14400071  bnez        $v0, . + 4 + (0x71 << 2)
    ctx->pc = 0x5D237Cu;
    {
        const bool branch_taken_0x5d237c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D237Cu;
        // 0x5d2380: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d237c) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2384u;
    // 0x5d2384: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2384u;
    SET_GPR_U32(ctx, 31, 0x5D238Cu);
    ctx->pc = 0x5D2388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2384u;
    // 0x5d2388: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2384u, 0x5D238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D238Cu;
label_5d238c:
    // 0x5d238c: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x5D238Cu;
    {
        const bool branch_taken_0x5d238c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D238Cu;
        // 0x5d2390: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d238c) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2394u;
    // 0x5d2394: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d2394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d2398: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D2398u;
    SET_GPR_U32(ctx, 31, 0x5D23A0u);
    ctx->pc = 0x5D239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2398u;
    // 0x5d239c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D2398u, 0x5D23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D23A0u;
label_5d23a0:
    // 0x5d23a0: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x5D23A0u;
    SET_GPR_U32(ctx, 31, 0x5D23A8u);
    ctx->pc = 0x5D23A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D23A0u;
    // 0x5d23a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x5D23A0u, 0x5D23A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D23A8u;
label_5d23a8:
    // 0x5d23a8: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D23A8u;
    SET_GPR_U32(ctx, 31, 0x5D23B0u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D23A8u, 0x5D23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D23B0u;
label_5d23b0:
    // 0x5d23b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d23b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d23b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d23b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d23b8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D23B8u;
    SET_GPR_U32(ctx, 31, 0x5D23C0u);
    ctx->pc = 0x5D23BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D23B8u;
    // 0x5d23bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D23B8u, 0x5D23C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D23C0u;
label_5d23c0:
    // 0x5d23c0: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5d23c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d23c4: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x5d23c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5d23c8: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5d23c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d23cc: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5d23ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d23d0: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5d23d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d23d4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d23d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d23d8: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5d23d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5d23dc: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x5d23dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x5d23e0: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5d23e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d23e4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5d23e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d23e8: 0x1443004b  bne         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x5D23E8u;
    {
        const bool branch_taken_0x5d23e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D23E8u;
        // 0x5d23ec: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d23e8) {
            ctx->pc = 0x5D2518u;
            goto label_5d2518;
        }
    }
    ctx->pc = 0x5D23F0u;
    // 0x5d23f0: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x5d23f0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5d23f4: 0x27a60011  addiu       $a2, $sp, 0x11
    ctx->pc = 0x5d23f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x5d23f8: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x5d23f8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5d23fc: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5D23FCu;
    SET_GPR_U32(ctx, 31, 0x5D2404u);
    ctx->pc = 0x5D2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D23FCu;
    // 0x5d2400: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5D23FCu, 0x5D2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2404u;
label_5d2404:
    // 0x5d2404: 0xc182720  jal         func_609C80
    ctx->pc = 0x5D2404u;
    SET_GPR_U32(ctx, 31, 0x5D240Cu);
    ctx->pc = 0x5D2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2404u;
    // 0x5d2408: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x5D2404u, 0x5D240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D240Cu;
label_5d240c:
    // 0x5d240c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x5D240Cu;
    {
        const bool branch_taken_0x5d240c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d240c) {
            ctx->pc = 0x5D2518u;
            goto label_5d2518;
        }
    }
    ctx->pc = 0x5D2414u;
label_5d2414:
    // 0x5d2414: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5D2414u;
    SET_GPR_U32(ctx, 31, 0x5D241Cu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5D2414u, 0x5D241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D241Cu;
label_5d241c:
    // 0x5d241c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5d241cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5d2420: 0x14430048  bne         $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x5D2420u;
    {
        const bool branch_taken_0x5d2420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D2424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2420u;
        // 0x5d2424: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2420) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2428u;
    // 0x5d2428: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2428u;
    SET_GPR_U32(ctx, 31, 0x5D2430u);
    ctx->pc = 0x5D242Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2428u;
    // 0x5d242c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2428u, 0x5D2430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2430u;
label_5d2430:
    // 0x5d2430: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x5D2430u;
    {
        const bool branch_taken_0x5d2430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2430u;
        // 0x5d2434: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2430) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2438u;
    // 0x5d2438: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5D2438u;
    SET_GPR_U32(ctx, 31, 0x5D2440u);
    ctx->pc = 0x5D243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2438u;
    // 0x5d243c: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5D2438u, 0x5D2440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2440u;
label_5d2440:
    // 0x5d2440: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5D2440u;
    {
        const bool branch_taken_0x5d2440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2440u;
        // 0x5d2444: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2440) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2448u;
    // 0x5d2448: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x5d2448u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5d244c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D244Cu;
    {
        const bool branch_taken_0x5d244c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d244c) {
            ctx->pc = 0x5D2450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D244Cu;
            // 0x5d2450: 0x8e22031c  lw          $v0, 0x31C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D246Cu;
            goto label_5d246c;
        }
    }
    ctx->pc = 0x5D2454u;
    // 0x5d2454: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x5d2454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5d2458: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5D2458u;
    {
        const bool branch_taken_0x5d2458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2458u;
        // 0x5d245c: 0x2e620009  sltiu       $v0, $s3, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2458) {
            ctx->pc = 0x5D2540u;
            goto label_5d2540;
        }
    }
    ctx->pc = 0x5D2460u;
    // 0x5d2460: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x5D2460u;
    {
        const bool branch_taken_0x5d2460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D2464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2460u;
        // 0x5d2464: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2460) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2468u;
    // 0x5d2468: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x5d2468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
label_5d246c:
    // 0x5d246c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5d246cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5d2470: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x5d2470u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5d2474: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5D2474u;
    {
        const bool branch_taken_0x5d2474 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2474u;
        // 0x5d2478: 0x2882000d  slti        $v0, $a0, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2474) {
            ctx->pc = 0x5D24A0u;
            goto label_5d24a0;
        }
    }
    ctx->pc = 0x5D247Cu;
    // 0x5d247c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D247Cu;
    {
        const bool branch_taken_0x5d247c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D247Cu;
        // 0x5d2480: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d247c) {
            ctx->pc = 0x5D2494u;
            goto label_5d2494;
        }
    }
    ctx->pc = 0x5D2484u;
    // 0x5d2484: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D2484u;
    {
        const bool branch_taken_0x5d2484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D2488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2484u;
        // 0x5d2488: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2484) {
            ctx->pc = 0x5D24A0u;
            goto label_5d24a0;
        }
    }
    ctx->pc = 0x5D248Cu;
    // 0x5d248c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x5D248Cu;
    {
        const bool branch_taken_0x5d248c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d248c) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2494u;
label_5d2494:
    // 0x5d2494: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x5d2494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d2498: 0x1482002a  bne         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5D2498u;
    {
        const bool branch_taken_0x5d2498 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2498u;
        // 0x5d249c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2498) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D24A0u;
label_5d24a0:
    // 0x5d24a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5d24a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d24a4: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5D24A4u;
    SET_GPR_U32(ctx, 31, 0x5D24ACu);
    ctx->pc = 0x5D24A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D24A4u;
    // 0x5d24a8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5D24A4u, 0x5D24ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D24ACu;
label_5d24ac:
    // 0x5d24ac: 0xc1783e0  jal         func_5E0F80
    ctx->pc = 0x5D24ACu;
    SET_GPR_U32(ctx, 31, 0x5D24B4u);
    ctx->pc = 0x5D24B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D24ACu;
    // 0x5d24b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F80u, 0x5D24ACu, 0x5D24B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D24B4u;
label_5d24b4:
    // 0x5d24b4: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5D24B4u;
    SET_GPR_U32(ctx, 31, 0x5D24BCu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5D24B4u, 0x5D24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D24BCu;
label_5d24bc:
    // 0x5d24bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d24bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d24c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d24c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d24c4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D24C4u;
    SET_GPR_U32(ctx, 31, 0x5D24CCu);
    ctx->pc = 0x5D24C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D24C4u;
    // 0x5d24c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D24C4u, 0x5D24CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D24CCu;
label_5d24cc:
    // 0x5d24cc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5d24ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d24d0: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x5d24d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x5d24d4: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x5d24d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x5d24d8: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x5d24d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5d24dc: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5d24dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5d24e0: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5d24e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d24e4: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x5d24e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x5d24e8: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x5d24e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x5d24ec: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5d24ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d24f0: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x5d24f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5d24f4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D24F4u;
    {
        const bool branch_taken_0x5d24f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D24F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D24F4u;
        // 0x5d24f8: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d24f4) {
            ctx->pc = 0x5D2518u;
            goto label_5d2518;
        }
    }
    ctx->pc = 0x5D24FCu;
    // 0x5d24fc: 0x90850002  lbu         $a1, 0x2($a0)
    ctx->pc = 0x5d24fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5d2500: 0x27a60012  addiu       $a2, $sp, 0x12
    ctx->pc = 0x5d2500u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x5d2504: 0x90840001  lbu         $a0, 0x1($a0)
    ctx->pc = 0x5d2504u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5d2508: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x5D2508u;
    SET_GPR_U32(ctx, 31, 0x5D2510u);
    ctx->pc = 0x5D250Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2508u;
    // 0x5d250c: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x5D2508u, 0x5D2510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2510u;
label_5d2510:
    // 0x5d2510: 0xc182720  jal         func_609C80
    ctx->pc = 0x5D2510u;
    SET_GPR_U32(ctx, 31, 0x5D2518u);
    ctx->pc = 0x5D2514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2510u;
    // 0x5d2514: 0x8fa40030  lw          $a0, 0x30($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x5D2510u, 0x5D2518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2518u;
label_5d2518:
    // 0x5d2518: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5D2518u;
    SET_GPR_U32(ctx, 31, 0x5D2520u);
    ctx->pc = 0x5D251Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2518u;
    // 0x5d251c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5D2518u, 0x5D2520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2520u;
label_5d2520:
    // 0x5d2520: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d2520u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2524: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2524u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2528: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x5d2528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x5d252c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d252cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2530: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D2530u;
    SET_GPR_U32(ctx, 31, 0x5D2538u);
    ctx->pc = 0x5D2534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2530u;
    // 0x5d2534: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D2530u, 0x5D2538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2538u;
label_5d2538:
    // 0x5d2538: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D2538u;
    {
        const bool branch_taken_0x5d2538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2538u;
        // 0x5d253c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2538) {
            ctx->pc = 0x5D2544u;
            goto label_5d2544;
        }
    }
    ctx->pc = 0x5D2540u;
label_5d2540:
    // 0x5d2540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d2540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5d2544:
    // 0x5d2544: 0x16820054  bne         $s4, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x5D2544u;
    {
        const bool branch_taken_0x5d2544 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D2548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2544u;
        // 0x5d2548: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2544) {
            ctx->pc = 0x5D2698u;
            goto label_5d2698;
        }
    }
    ctx->pc = 0x5D254Cu;
    // 0x5d254c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5D254Cu;
    SET_GPR_U32(ctx, 31, 0x5D2554u);
    ctx->pc = 0x5D2550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D254Cu;
    // 0x5d2550: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5D254Cu, 0x5D2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2554u;
label_5d2554:
    // 0x5d2554: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5d2554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5d2558: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d2558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d255c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5d255cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5d2560: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5d2560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5d2564: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5d2564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5d2568: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5d2568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5d256c: 0xc1c3740  jal         func_70DD00
    ctx->pc = 0x5D256Cu;
    SET_GPR_U32(ctx, 31, 0x5D2574u);
    ctx->pc = 0x5D2570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D256Cu;
    // 0x5d2570: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70DD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70DD00u, 0x5D256Cu, 0x5D2574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2574u;
label_5d2574:
    // 0x5d2574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d2574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2578: 0xc174f34  jal         func_5D3CD0
    ctx->pc = 0x5D2578u;
    SET_GPR_U32(ctx, 31, 0x5D2580u);
    ctx->pc = 0x5D257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2578u;
    // 0x5d257c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D3CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3CD0u, 0x5D2578u, 0x5D2580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2580u;
label_5d2580:
    // 0x5d2580: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d2580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2584: 0xc14749e  jal         func_51D278
    ctx->pc = 0x5D2584u;
    SET_GPR_U32(ctx, 31, 0x5D258Cu);
    ctx->pc = 0x5D2588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2584u;
    // 0x5d2588: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x5D2584u, 0x5D258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D258Cu;
label_5d258c:
    // 0x5d258c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5d258cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2590: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5D2590u;
    SET_GPR_U32(ctx, 31, 0x5D2598u);
    ctx->pc = 0x5D2594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D2590u;
    // 0x5d2594: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5D2590u, 0x5D2598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2598u;
label_5d2598:
    // 0x5d2598: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x5d2598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5d259c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5d259cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5d25a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5d25a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5d25a4: 0x0  nop
    ctx->pc = 0x5d25a4u;
    // NOP
    // 0x5d25a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5d25a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5d25ac: 0x0  nop
    ctx->pc = 0x5d25acu;
    // NOP
    // 0x5d25b0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5D25B0u;
    {
        const bool branch_taken_0x5d25b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5D25B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D25B0u;
        // 0x5d25b4: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d25b0) {
            ctx->pc = 0x5D25C8u;
            goto label_5d25c8;
        }
    }
    ctx->pc = 0x5D25B8u;
    // 0x5d25b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5d25b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d25bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5d25bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d25c0: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x5D25C0u;
    SET_GPR_U32(ctx, 31, 0x5D25C8u);
    ctx->pc = 0x5D25C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D25C0u;
    // 0x5d25c4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x5D25C0u, 0x5D25C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D25C8u;
label_5d25c8:
    // 0x5d25c8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5d25c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5d25cc: 0xc16bfb0  jal         func_5AFEC0
    ctx->pc = 0x5D25CCu;
    SET_GPR_U32(ctx, 31, 0x5D25D4u);
    ctx->pc = 0x5D25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D25CCu;
    // 0x5d25d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFEC0u, 0x5D25CCu, 0x5D25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D25D4u;
label_5d25d4:
    // 0x5d25d4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d25d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d25d8: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x5d25d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5d25dc: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5D25DCu;
    {
        const bool branch_taken_0x5d25dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D25DCu;
        // 0x5d25e0: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d25dc) {
            ctx->pc = 0x5D2694u;
            goto label_5d2694;
        }
    }
    ctx->pc = 0x5D25E4u;
    // 0x5d25e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5d25e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5d25e8: 0x2442ce20  addiu       $v0, $v0, -0x31E0
    ctx->pc = 0x5d25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954528));
    // 0x5d25ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d25ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d25f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5d25f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5d25f4: 0x800008  jr          $a0
    ctx->pc = 0x5D25F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5D25FCu: goto label_5d25fc;
            case 0x5D261Cu: goto label_5d261c;
            case 0x5D263Cu: goto label_5d263c;
            case 0x5D265Cu: goto label_5d265c;
            case 0x5D267Cu: goto label_5d267c;
            case 0x5D2694u: goto label_5d2694;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D25F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5D25FCu;
label_5d25fc:
    // 0x5d25fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d25fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2600: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2600u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2604: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d2604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2608: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d2608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d260c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D260Cu;
    SET_GPR_U32(ctx, 31, 0x5D2614u);
    ctx->pc = 0x5D2610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D260Cu;
    // 0x5d2610: 0x2405004d  addiu       $a1, $zero, 0x4D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D260Cu, 0x5D2614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2614u;
label_5d2614:
    // 0x5d2614: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5D2614u;
    {
        const bool branch_taken_0x5d2614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2614u;
        // 0x5d2618: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2614) {
            ctx->pc = 0x5D2698u;
            goto label_5d2698;
        }
    }
    ctx->pc = 0x5D261Cu;
label_5d261c:
    // 0x5d261c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d261cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2620: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2620u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2624: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d2624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2628: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d2628u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d262c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D262Cu;
    SET_GPR_U32(ctx, 31, 0x5D2634u);
    ctx->pc = 0x5D2630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D262Cu;
    // 0x5d2630: 0x2405004c  addiu       $a1, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D262Cu, 0x5D2634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2634u;
label_5d2634:
    // 0x5d2634: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x5D2634u;
    {
        const bool branch_taken_0x5d2634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2634u;
        // 0x5d2638: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2634) {
            ctx->pc = 0x5D2698u;
            goto label_5d2698;
        }
    }
    ctx->pc = 0x5D263Cu;
label_5d263c:
    // 0x5d263c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d263cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2640: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2640u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2644: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d2644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2648: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d2648u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d264c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D264Cu;
    SET_GPR_U32(ctx, 31, 0x5D2654u);
    ctx->pc = 0x5D2650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D264Cu;
    // 0x5d2650: 0x2405004e  addiu       $a1, $zero, 0x4E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D264Cu, 0x5D2654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2654u;
label_5d2654:
    // 0x5d2654: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5D2654u;
    {
        const bool branch_taken_0x5d2654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2654u;
        // 0x5d2658: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2654) {
            ctx->pc = 0x5D2698u;
            goto label_5d2698;
        }
    }
    ctx->pc = 0x5D265Cu;
label_5d265c:
    // 0x5d265c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d265cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2660: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2660u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2664: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d2664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2668: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d2668u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d266c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D266Cu;
    SET_GPR_U32(ctx, 31, 0x5D2674u);
    ctx->pc = 0x5D2670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D266Cu;
    // 0x5d2670: 0x2405004f  addiu       $a1, $zero, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D266Cu, 0x5D2674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2674u;
label_5d2674:
    // 0x5d2674: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D2674u;
    {
        const bool branch_taken_0x5d2674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D2678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D2674u;
        // 0x5d2678: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d2674) {
            ctx->pc = 0x5D2698u;
            goto label_5d2698;
        }
    }
    ctx->pc = 0x5D267Cu;
label_5d267c:
    // 0x5d267c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5d267cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5d2680: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5d2680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5d2684: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5d2684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d2688: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5d2688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d268c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5D268Cu;
    SET_GPR_U32(ctx, 31, 0x5D2694u);
    ctx->pc = 0x5D2690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D268Cu;
    // 0x5d2690: 0x24050050  addiu       $a1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5D268Cu, 0x5D2694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D2694u;
label_5d2694:
    // 0x5d2694: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5d2694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5d2698:
    // 0x5d2698: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5d2698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d269c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5d269cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d26a0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5d26a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d26a4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5d26a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d26a8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5d26a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d26ac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5d26acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d26b0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5d26b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d26b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D26B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D26B4u;
        // 0x5d26b8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D26B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D26BCu;
    // 0x5d26bc: 0x0  nop
    ctx->pc = 0x5d26bcu;
    // NOP
}
