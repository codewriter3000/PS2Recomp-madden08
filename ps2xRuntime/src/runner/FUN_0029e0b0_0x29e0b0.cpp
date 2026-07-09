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

// Function: FUN_0029e0b0
// Address: 0x29e0b0 - 0x29e50c
void FUN_0029e0b0_0x29e0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029e0b0_0x29e0b0");
#endif

    switch (ctx->pc) {
        case 0x29e128u: goto label_29e128;
        case 0x29e140u: goto label_29e140;
        case 0x29e150u: goto label_29e150;
        case 0x29e168u: goto label_29e168;
        case 0x29e178u: goto label_29e178;
        case 0x29e188u: goto label_29e188;
        case 0x29e198u: goto label_29e198;
        case 0x29e1a8u: goto label_29e1a8;
        case 0x29e1b8u: goto label_29e1b8;
        case 0x29e1c4u: goto label_29e1c4;
        case 0x29e1e0u: goto label_29e1e0;
        case 0x29e200u: goto label_29e200;
        case 0x29e21cu: goto label_29e21c;
        case 0x29e230u: goto label_29e230;
        case 0x29e24cu: goto label_29e24c;
        case 0x29e270u: goto label_29e270;
        case 0x29e2a8u: goto label_29e2a8;
        case 0x29e2b8u: goto label_29e2b8;
        case 0x29e2e0u: goto label_29e2e0;
        case 0x29e314u: goto label_29e314;
        case 0x29e32cu: goto label_29e32c;
        case 0x29e34cu: goto label_29e34c;
        case 0x29e358u: goto label_29e358;
        case 0x29e380u: goto label_29e380;
        case 0x29e3c0u: goto label_29e3c0;
        case 0x29e3dcu: goto label_29e3dc;
        case 0x29e3f0u: goto label_29e3f0;
        case 0x29e418u: goto label_29e418;
        case 0x29e444u: goto label_29e444;
        case 0x29e458u: goto label_29e458;
        case 0x29e46cu: goto label_29e46c;
        case 0x29e47cu: goto label_29e47c;
        case 0x29e48cu: goto label_29e48c;
        case 0x29e49cu: goto label_29e49c;
        case 0x29e4acu: goto label_29e4ac;
        case 0x29e4bcu: goto label_29e4bc;
        case 0x29e4ccu: goto label_29e4cc;
        case 0x29e4dcu: goto label_29e4dc;
        default: break;
    }

    ctx->pc = 0x29e0b0u;

    // 0x29e0b0: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x29e0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x29e0b4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x29e0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x29e0b8: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x29e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x29e0bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x29e0c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0c4: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x29e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x29e0c8: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x29e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x29e0cc: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x29e0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x29e0d0: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x29e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x29e0d4: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x29e0d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x29e0d8: 0x7fb70260  sq          $s7, 0x260($sp)
    ctx->pc = 0x29e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 23));
    // 0x29e0dc: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x29e0dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0e0: 0x7fbe0250  sq          $fp, 0x250($sp)
    ctx->pc = 0x29e0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 30));
    // 0x29e0e4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x29e0e4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0e8: 0x8fb202e8  lw          $s2, 0x2E8($sp)
    ctx->pc = 0x29e0e8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 744)));
    // 0x29e0ec: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x29e0ecu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e0f0: 0xafa60230  sw          $a2, 0x230($sp)
    ctx->pc = 0x29e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 6));
    // 0x29e0f4: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x29e0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x29e0f8: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x29e0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x29e0fc: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x29e0fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x29e100: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x29e100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x29e104: 0x2631d500  addiu       $s1, $s1, -0x2B00
    ctx->pc = 0x29e104u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294956288));
    // 0x29e108: 0xafaa0234  sw          $t2, 0x234($sp)
    ctx->pc = 0x29e108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 564), GPR_U32(ctx, 10));
    // 0x29e10c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x29e10cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e110: 0xafab0238  sw          $t3, 0x238($sp)
    ctx->pc = 0x29e110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 11));
    // 0x29e114: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x29e114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x29e118: 0xafa20228  sw          $v0, 0x228($sp)
    ctx->pc = 0x29e118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 2));
    // 0x29e11c: 0xafa0022c  sw          $zero, 0x22C($sp)
    ctx->pc = 0x29e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 0));
    // 0x29e120: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x29E120u;
    SET_GPR_U32(ctx, 31, 0x29E128u);
    ctx->pc = 0x29E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E120u;
    // 0x29e124: 0x8f94fd7c  lw          $s4, -0x284($gp) (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x29E120u, 0x29E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E128u;
label_29e128:
    // 0x29e128: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29e128u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29e12c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e12cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e130: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e134: 0x24a5d520  addiu       $a1, $a1, -0x2AE0
    ctx->pc = 0x29e134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956320));
    // 0x29e138: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E138u;
    SET_GPR_U32(ctx, 31, 0x29E140u);
    ctx->pc = 0x29E13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E138u;
    // 0x29e13c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E138u, 0x29E140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E140u;
label_29e140:
    // 0x29e140: 0x8fa40230  lw          $a0, 0x230($sp)
    ctx->pc = 0x29e140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x29e144: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e144u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e148: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E148u;
    SET_GPR_U32(ctx, 31, 0x29E150u);
    ctx->pc = 0x29E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E148u;
    // 0x29e14c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E148u, 0x29E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E150u;
label_29e150:
    // 0x29e150: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x29e150u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x29e154: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e158: 0x2610d528  addiu       $s0, $s0, -0x2AD8
    ctx->pc = 0x29e158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956328));
    // 0x29e15c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x29e15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e160: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E160u;
    SET_GPR_U32(ctx, 31, 0x29E168u);
    ctx->pc = 0x29E164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E160u;
    // 0x29e164: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E160u, 0x29E168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E168u;
label_29e168:
    // 0x29e168: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e16c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e170: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E170u;
    SET_GPR_U32(ctx, 31, 0x29E178u);
    ctx->pc = 0x29E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E170u;
    // 0x29e174: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E170u, 0x29E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E178u;
label_29e178:
    // 0x29e178: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e178u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e17c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e180: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E180u;
    SET_GPR_U32(ctx, 31, 0x29E188u);
    ctx->pc = 0x29E184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E180u;
    // 0x29e184: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E180u, 0x29E188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E188u;
label_29e188:
    // 0x29e188: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x29e188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x29e18c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e190: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E190u;
    SET_GPR_U32(ctx, 31, 0x29E198u);
    ctx->pc = 0x29E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E190u;
    // 0x29e194: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E190u, 0x29E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E198u;
label_29e198:
    // 0x29e198: 0x8fa40238  lw          $a0, 0x238($sp)
    ctx->pc = 0x29e198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x29e19c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E1A0u;
    SET_GPR_U32(ctx, 31, 0x29E1A8u);
    ctx->pc = 0x29E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1A0u;
    // 0x29e1a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E1A0u, 0x29E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1A8u;
label_29e1a8:
    // 0x29e1a8: 0x8fa402e0  lw          $a0, 0x2E0($sp)
    ctx->pc = 0x29e1a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x29e1ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e1acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E1B0u;
    SET_GPR_U32(ctx, 31, 0x29E1B8u);
    ctx->pc = 0x29E1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1B0u;
    // 0x29e1b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E1B0u, 0x29E1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1B8u;
label_29e1b8:
    // 0x29e1b8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1bc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x29E1BCu;
    SET_GPR_U32(ctx, 31, 0x29E1C4u);
    ctx->pc = 0x29E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1BCu;
    // 0x29e1c0: 0x27a50220  addiu       $a1, $sp, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x29E1BCu, 0x29E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1C4u;
label_29e1c4:
    // 0x29e1c4: 0x93a30220  lbu         $v1, 0x220($sp)
    ctx->pc = 0x29e1c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x29e1c8: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x29E1C8u;
    {
        const bool branch_taken_0x29e1c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e1c8) {
            ctx->pc = 0x29E418u;
            goto label_29e418;
        }
    }
    ctx->pc = 0x29E1D0u;
    // 0x29e1d0: 0x16a00097  bnez        $s5, . + 4 + (0x97 << 2)
    ctx->pc = 0x29E1D0u;
    {
        const bool branch_taken_0x29e1d0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1D0u;
        // 0x29e1d4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e1d0) {
            ctx->pc = 0x29E430u;
            goto label_29e430;
        }
    }
    ctx->pc = 0x29E1D8u;
    // 0x29e1d8: 0xc0a91f0  jal         func_2A47C0
    ctx->pc = 0x29E1D8u;
    SET_GPR_U32(ctx, 31, 0x29E1E0u);
    ctx->pc = 0x2A47C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A47C0u, 0x29E1D8u, 0x29E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E1E0u;
label_29e1e0:
    // 0x29e1e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x29e1e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e1e4: 0x8f82fd80  lw          $v0, -0x280($gp)
    ctx->pc = 0x29e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966656)));
    // 0x29e1e8: 0x16820003  bne         $s4, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E1E8u;
    {
        const bool branch_taken_0x29e1e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1E8u;
        // 0x29e1ec: 0x8f82fd84  lw          $v0, -0x27C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e1e8) {
            ctx->pc = 0x29E1F8u;
            goto label_29e1f8;
        }
    }
    ctx->pc = 0x29E1F0u;
    // 0x29e1f0: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29E1F0u;
    {
        const bool branch_taken_0x29e1f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E1F0u;
        // 0x29e1f4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e1f0) {
            ctx->pc = 0x29E20Cu;
            goto label_29e20c;
        }
    }
    ctx->pc = 0x29E1F8u;
label_29e1f8:
    // 0x29e1f8: 0xc0a903c  jal         func_2A40F0
    ctx->pc = 0x29E1F8u;
    SET_GPR_U32(ctx, 31, 0x29E200u);
    ctx->pc = 0x29E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E1F8u;
    // 0x29e1fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A40F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A40F0u, 0x29E1F8u, 0x29E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E200u;
label_29e200:
    // 0x29e200: 0xaf90fd84  sw          $s0, -0x27C($gp)
    ctx->pc = 0x29e200u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966660), GPR_U32(ctx, 16));
    // 0x29e204: 0xaf94fd80  sw          $s4, -0x280($gp)
    ctx->pc = 0x29e204u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966656), GPR_U32(ctx, 20));
    // 0x29e208: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_29e20c:
    // 0x29e20c: 0x27a50224  addiu       $a1, $sp, 0x224
    ctx->pc = 0x29e20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x29e210: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x29e210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e214: 0xc0a90da  jal         func_2A4368
    ctx->pc = 0x29E214u;
    SET_GPR_U32(ctx, 31, 0x29E21Cu);
    ctx->pc = 0x29E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E214u;
    // 0x29e218: 0x2411001f  addiu       $s1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4368u, 0x29E214u, 0x29E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E21Cu;
label_29e21c:
    // 0x29e21c: 0x8fa40224  lw          $a0, 0x224($sp)
    ctx->pc = 0x29e21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x29e220: 0x10910004  beq         $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x29E220u;
    {
        const bool branch_taken_0x29e220 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x29E224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E220u;
        // 0x29e224: 0x8fb00228  lw          $s0, 0x228($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e220) {
            ctx->pc = 0x29E234u;
            goto label_29e234;
        }
    }
    ctx->pc = 0x29E228u;
    // 0x29e228: 0xc0a8fae  jal         func_2A3EB8
    ctx->pc = 0x29E228u;
    SET_GPR_U32(ctx, 31, 0x29E230u);
    ctx->pc = 0x29E22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E228u;
    // 0x29e22c: 0x27a50228  addiu       $a1, $sp, 0x228 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3EB8u, 0x29E228u, 0x29E230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E230u;
label_29e230:
    // 0x29e230: 0x8fb00228  lw          $s0, 0x228($sp)
    ctx->pc = 0x29e230u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
label_29e234:
    // 0x29e234: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x29e234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x29e238: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x29E238u;
    {
        const bool branch_taken_0x29e238 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E238u;
        // 0x29e23c: 0x27a50228  addiu       $a1, $sp, 0x228 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e238) {
            ctx->pc = 0x29E278u;
            goto label_29e278;
        }
    }
    ctx->pc = 0x29E240u;
    // 0x29e240: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x29e240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e244: 0xc0a8fd6  jal         func_2A3F58
    ctx->pc = 0x29E244u;
    SET_GPR_U32(ctx, 31, 0x29E24Cu);
    ctx->pc = 0x29E248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E244u;
    // 0x29e248: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3F58u, 0x29E244u, 0x29E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E24Cu;
label_29e24c:
    // 0x29e24c: 0x8fa70228  lw          $a3, 0x228($sp)
    ctx->pc = 0x29e24cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x29e250: 0x14f00003  bne         $a3, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E250u;
    {
        const bool branch_taken_0x29e250 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 16));
        ctx->pc = 0x29E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E250u;
        // 0x29e254: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e250) {
            ctx->pc = 0x29E260u;
            goto label_29e260;
        }
    }
    ctx->pc = 0x29E258u;
    // 0x29e258: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E258u;
    {
        const bool branch_taken_0x29e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E258u;
        // 0x29e25c: 0xafb10224  sw          $s1, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e258) {
            ctx->pc = 0x29E278u;
            goto label_29e278;
        }
    }
    ctx->pc = 0x29E260u;
label_29e260:
    // 0x29e260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e264: 0x24a5b8a8  addiu       $a1, $a1, -0x4758
    ctx->pc = 0x29e264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949032));
    // 0x29e268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E268u;
    SET_GPR_U32(ctx, 31, 0x29E270u);
    ctx->pc = 0x29E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E268u;
    // 0x29e26c: 0x27a6022c  addiu       $a2, $sp, 0x22C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E268u, 0x29E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E270u;
label_29e270:
    // 0x29e270: 0x8fa3022c  lw          $v1, 0x22C($sp)
    ctx->pc = 0x29e270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
    // 0x29e274: 0xafa30224  sw          $v1, 0x224($sp)
    ctx->pc = 0x29e274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 3));
label_29e278:
    // 0x29e278: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29e278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29e27c: 0x8fa70224  lw          $a3, 0x224($sp)
    ctx->pc = 0x29e27cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x29e280: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29e280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29e284: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e288: 0x24a5b8e0  addiu       $a1, $a1, -0x4720
    ctx->pc = 0x29e288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949088));
    // 0x29e28c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x29e28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x29e290: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x29e290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x29e294: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e298: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x29e298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x29e29c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x29e29cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29e2a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E2A0u;
    SET_GPR_U32(ctx, 31, 0x29E2A8u);
    ctx->pc = 0x29E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E2A0u;
    // 0x29e2a4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E2A0u, 0x29E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E2A8u;
label_29e2a8:
    // 0x29e2a8: 0x97a50010  lhu         $a1, 0x10($sp)
    ctx->pc = 0x29e2a8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29e2ac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x29e2acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2b0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x29E2B0u;
    SET_GPR_U32(ctx, 31, 0x29E2B8u);
    ctx->pc = 0x29E2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E2B0u;
    // 0x29e2b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x29E2B0u, 0x29E2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E2B8u;
label_29e2b8:
    // 0x29e2b8: 0x56a00053  bnel        $s5, $zero, . + 4 + (0x53 << 2)
    ctx->pc = 0x29E2B8u;
    {
        const bool branch_taken_0x29e2b8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e2b8) {
            ctx->pc = 0x29E2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E2B8u;
            // 0x29e2bc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E408u;
            goto label_29e408;
        }
    }
    ctx->pc = 0x29E2C0u;
    // 0x29e2c0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x29e2c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29e2c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e2c8: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x29e2c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x29e2cc: 0x24a5b920  addiu       $a1, $a1, -0x46E0
    ctx->pc = 0x29e2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949152));
    // 0x29e2d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29e2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29E2D8u;
    SET_GPR_U32(ctx, 31, 0x29E2E0u);
    ctx->pc = 0x29E2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E2D8u;
    // 0x29e2dc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29E2D8u, 0x29E2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E2E0u;
label_29e2e0:
    // 0x29e2e0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x29e2e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2e4: 0x8fa80228  lw          $t0, 0x228($sp)
    ctx->pc = 0x29e2e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    // 0x29e2e8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x29e2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x29e2ec: 0x1102000b  beq         $t0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x29E2ECu;
    {
        const bool branch_taken_0x29e2ec = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E2ECu;
        // 0x29e2f0: 0x27b00120  addiu       $s0, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e2ec) {
            ctx->pc = 0x29E31Cu;
            goto label_29e31c;
        }
    }
    ctx->pc = 0x29E2F4u;
    // 0x29e2f4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x29e2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e2fc: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x29e2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x29e300: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x29e300u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x29e304: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x29e304u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e308: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x29e308u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e30c: 0xc19789c  jal         func_65E270
    ctx->pc = 0x29E30Cu;
    SET_GPR_U32(ctx, 31, 0x29E314u);
    ctx->pc = 0x29E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E30Cu;
    // 0x29e310: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x29E30Cu, 0x29E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E314u;
label_29e314:
    // 0x29e314: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29E314u;
    {
        const bool branch_taken_0x29e314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e314) {
            ctx->pc = 0x29E330u;
            goto label_29e330;
        }
    }
    ctx->pc = 0x29E31Cu;
label_29e31c:
    // 0x29e31c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e320: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x29e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e324: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E324u;
    SET_GPR_U32(ctx, 31, 0x29E32Cu);
    ctx->pc = 0x29E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E324u;
    // 0x29e328: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E324u, 0x29E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E32Cu;
label_29e32c:
    // 0x29e32c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x29e32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_29e330:
    // 0x29e330: 0x16a00035  bnez        $s5, . + 4 + (0x35 << 2)
    ctx->pc = 0x29E330u;
    {
        const bool branch_taken_0x29e330 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E330u;
        // 0x29e334: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e330) {
            ctx->pc = 0x29E408u;
            goto label_29e408;
        }
    }
    ctx->pc = 0x29E338u;
    // 0x29e338: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29e338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e33c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x29e33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e340: 0x240600e3  addiu       $a2, $zero, 0xE3
    ctx->pc = 0x29e340u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 227));
    // 0x29e344: 0xc0a7944  jal         func_29E510
    ctx->pc = 0x29E344u;
    SET_GPR_U32(ctx, 31, 0x29E34Cu);
    ctx->pc = 0x29E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E344u;
    // 0x29e348: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E510u, 0x29E344u, 0x29E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E34Cu;
label_29e34c:
    // 0x29e34c: 0x2605d530  addiu       $a1, $s0, -0x2AD0
    ctx->pc = 0x29e34cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956336));
    // 0x29e350: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x29E350u;
    SET_GPR_U32(ctx, 31, 0x29E358u);
    ctx->pc = 0x29E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E350u;
    // 0x29e354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x29E350u, 0x29E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E358u;
label_29e358:
    // 0x29e358: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x29e358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e35c: 0x10a00029  beqz        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x29E35Cu;
    {
        const bool branch_taken_0x29e35c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E35Cu;
        // 0x29e360: 0x2a620006  slti        $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e35c) {
            ctx->pc = 0x29E404u;
            goto label_29e404;
        }
    }
    ctx->pc = 0x29E364u;
    // 0x29e364: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x29E364u;
    {
        const bool branch_taken_0x29e364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E364u;
        // 0x29e368: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e364) {
            ctx->pc = 0x29E408u;
            goto label_29e408;
        }
    }
    ctx->pc = 0x29E36Cu;
    // 0x29e36c: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x29e36cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x29e370: 0x24110005  addiu       $s1, $zero, 0x5
    ctx->pc = 0x29e370u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x29e374: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x29e374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x29e378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29e378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29e37c: 0x0  nop
    ctx->pc = 0x29e37cu;
    // NOP
label_29e380:
    // 0x29e380: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E380u;
    {
        const bool branch_taken_0x29e380 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E380u;
        // 0x29e384: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e380) {
            ctx->pc = 0x29E390u;
            goto label_29e390;
        }
    }
    ctx->pc = 0x29E388u;
    // 0x29e388: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29E388u;
    {
        const bool branch_taken_0x29e388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E388u;
        // 0x29e38c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e388) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E390u;
label_29e390:
    // 0x29e390: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E390u;
    {
        const bool branch_taken_0x29e390 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x29E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E390u;
        // 0x29e394: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e390) {
            ctx->pc = 0x29E3A0u;
            goto label_29e3a0;
        }
    }
    ctx->pc = 0x29E398u;
    // 0x29e398: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E398u;
    {
        const bool branch_taken_0x29e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E398u;
        // 0x29e39c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e398) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E3A0u;
label_29e3a0:
    // 0x29e3a0: 0x12620005  beq         $s3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E3A0u;
    {
        const bool branch_taken_0x29e3a0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x29E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3A0u;
        // 0x29e3a4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3a0) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E3A8u;
    // 0x29e3a8: 0x12740003  beq         $s3, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E3A8u;
    {
        const bool branch_taken_0x29e3a8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        ctx->pc = 0x29E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3A8u;
        // 0x29e3ac: 0x8fa40234  lw          $a0, 0x234($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3a8) {
            ctx->pc = 0x29E3B8u;
            goto label_29e3b8;
        }
    }
    ctx->pc = 0x29E3B0u;
    // 0x29e3b0: 0x16710005  bne         $s3, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E3B0u;
    {
        const bool branch_taken_0x29e3b0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x29E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3B0u;
        // 0x29e3b4: 0x8fa40238  lw          $a0, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3b0) {
            ctx->pc = 0x29E3C8u;
            goto label_29e3c8;
        }
    }
    ctx->pc = 0x29E3B8u;
label_29e3b8:
    // 0x29e3b8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E3B8u;
    SET_GPR_U32(ctx, 31, 0x29E3C0u);
    ctx->pc = 0x29E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E3B8u;
    // 0x29e3bc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E3B8u, 0x29E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E3C0u;
label_29e3c0:
    // 0x29e3c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29E3C0u;
    {
        const bool branch_taken_0x29e3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3C0u;
        // 0x29e3c4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3c0) {
            ctx->pc = 0x29E3E0u;
            goto label_29e3e0;
        }
    }
    ctx->pc = 0x29E3C8u;
label_29e3c8:
    // 0x29e3c8: 0x16700005  bne         $s3, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E3C8u;
    {
        const bool branch_taken_0x29e3c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 16));
        ctx->pc = 0x29E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3C8u;
        // 0x29e3cc: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3c8) {
            ctx->pc = 0x29E3E0u;
            goto label_29e3e0;
        }
    }
    ctx->pc = 0x29E3D0u;
    // 0x29e3d0: 0x8fa402e0  lw          $a0, 0x2E0($sp)
    ctx->pc = 0x29e3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x29e3d4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E3D4u;
    SET_GPR_U32(ctx, 31, 0x29E3DCu);
    ctx->pc = 0x29E3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E3D4u;
    // 0x29e3d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E3D4u, 0x29E3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E3DCu;
label_29e3dc:
    // 0x29e3dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29e3e0:
    // 0x29e3e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e3e4: 0x2445d530  addiu       $a1, $v0, -0x2AD0
    ctx->pc = 0x29e3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956336));
    // 0x29e3e8: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x29E3E8u;
    SET_GPR_U32(ctx, 31, 0x29E3F0u);
    ctx->pc = 0x29E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E3E8u;
    // 0x29e3ec: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x29E3E8u, 0x29E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E3F0u;
label_29e3f0:
    // 0x29e3f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x29e3f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e3f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E3F4u;
    {
        const bool branch_taken_0x29e3f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x29E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3F4u;
        // 0x29e3f8: 0x2a620006  slti        $v0, $s3, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3f4) {
            ctx->pc = 0x29E404u;
            goto label_29e404;
        }
    }
    ctx->pc = 0x29E3FCu;
    // 0x29e3fc: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x29E3FCu;
    {
        const bool branch_taken_0x29e3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E3FCu;
        // 0x29e400: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e3fc) {
            ctx->pc = 0x29E380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29e380;
        }
    }
    ctx->pc = 0x29E404u;
label_29e404:
    // 0x29e404: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29e404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_29e408:
    // 0x29e408: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29E408u;
    {
        const bool branch_taken_0x29e408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29e408) {
            ctx->pc = 0x29E418u;
            goto label_29e418;
        }
    }
    ctx->pc = 0x29E410u;
    // 0x29e410: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29E410u;
    SET_GPR_U32(ctx, 31, 0x29E418u);
    ctx->pc = 0x29E414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E410u;
    // 0x29e414: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29E410u, 0x29E418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E418u;
label_29e418:
    // 0x29e418: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x29E418u;
    {
        const bool branch_taken_0x29e418 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E418u;
        // 0x29e41c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e418) {
            ctx->pc = 0x29E430u;
            goto label_29e430;
        }
    }
    ctx->pc = 0x29E420u;
    // 0x29e420: 0x93a20220  lbu         $v0, 0x220($sp)
    ctx->pc = 0x29e420u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x29e424: 0x54400022  bnel        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x29E424u;
    {
        const bool branch_taken_0x29e424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29e424) {
            ctx->pc = 0x29E428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29E424u;
            // 0x29e428: 0x3c054441  lui         $a1, 0x4441 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29E4B0u;
            goto label_29e4b0;
        }
    }
    ctx->pc = 0x29E42Cu;
    // 0x29e42c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29e42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_29e430:
    // 0x29e430: 0x8fa40230  lw          $a0, 0x230($sp)
    ctx->pc = 0x29e430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x29e434: 0x2450d500  addiu       $s0, $v0, -0x2B00
    ctx->pc = 0x29e434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x29e438: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e43c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E43Cu;
    SET_GPR_U32(ctx, 31, 0x29E444u);
    ctx->pc = 0x29E440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E43Cu;
    // 0x29e440: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E43Cu, 0x29E444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E444u;
label_29e444:
    // 0x29e444: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e444u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e448: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e44c: 0x24a5b940  addiu       $a1, $a1, -0x46C0
    ctx->pc = 0x29e44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949184));
    // 0x29e450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E450u;
    SET_GPR_U32(ctx, 31, 0x29E458u);
    ctx->pc = 0x29E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E450u;
    // 0x29e454: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E450u, 0x29E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E458u;
label_29e458:
    // 0x29e458: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29e458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29e45c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e460: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x29e460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e464: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E464u;
    SET_GPR_U32(ctx, 31, 0x29E46Cu);
    ctx->pc = 0x29E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E464u;
    // 0x29e468: 0x24a5b950  addiu       $a1, $a1, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E464u, 0x29E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E46Cu;
label_29e46c:
    // 0x29e46c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e46cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e470: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x29e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e474: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E474u;
    SET_GPR_U32(ctx, 31, 0x29E47Cu);
    ctx->pc = 0x29E478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E474u;
    // 0x29e478: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E474u, 0x29E47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E47Cu;
label_29e47c:
    // 0x29e47c: 0x8fa40234  lw          $a0, 0x234($sp)
    ctx->pc = 0x29e47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 564)));
    // 0x29e480: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x29e480u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e484: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E484u;
    SET_GPR_U32(ctx, 31, 0x29E48Cu);
    ctx->pc = 0x29E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E484u;
    // 0x29e488: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E484u, 0x29E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E48Cu;
label_29e48c:
    // 0x29e48c: 0x8fa40238  lw          $a0, 0x238($sp)
    ctx->pc = 0x29e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x29e490: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e494: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E494u;
    SET_GPR_U32(ctx, 31, 0x29E49Cu);
    ctx->pc = 0x29E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E494u;
    // 0x29e498: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E494u, 0x29E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E49Cu;
label_29e49c:
    // 0x29e49c: 0x8fa402e0  lw          $a0, 0x2E0($sp)
    ctx->pc = 0x29e49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x29e4a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29e4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e4a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x29E4A4u;
    SET_GPR_U32(ctx, 31, 0x29E4ACu);
    ctx->pc = 0x29E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4A4u;
    // 0x29e4a8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x29E4A4u, 0x29E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4ACu;
label_29e4ac:
    // 0x29e4ac: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x29e4acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
label_29e4b0:
    // 0x29e4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29e4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e4b4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x29E4B4u;
    SET_GPR_U32(ctx, 31, 0x29E4BCu);
    ctx->pc = 0x29E4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4B4u;
    // 0x29e4b8: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x29E4B4u, 0x29E4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4BCu;
label_29e4bc:
    // 0x29e4bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x29E4BCu;
    {
        const bool branch_taken_0x29e4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E4BCu;
        // 0x29e4c0: 0x7bb002d0  lq          $s0, 0x2D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29e4bc) {
            ctx->pc = 0x29E4E0u;
            goto label_29e4e0;
        }
    }
    ctx->pc = 0x29E4C4u;
    // 0x29e4c4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x29E4C4u;
    SET_GPR_U32(ctx, 31, 0x29E4CCu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x29E4C4u, 0x29E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4CCu;
label_29e4cc:
    // 0x29e4cc: 0x3c054441  lui         $a1, 0x4441
    ctx->pc = 0x29e4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17473 << 16));
    // 0x29e4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x29e4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29e4d4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x29E4D4u;
    SET_GPR_U32(ctx, 31, 0x29E4DCu);
    ctx->pc = 0x29E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29E4D4u;
    // 0x29e4d8: 0x34a54554  ori         $a1, $a1, 0x4554 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x29E4D4u, 0x29E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29E4DCu;
label_29e4dc:
    // 0x29e4dc: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x29e4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
label_29e4e0:
    // 0x29e4e0: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x29e4e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x29e4e4: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x29e4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x29e4e8: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x29e4e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x29e4ec: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x29e4ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x29e4f0: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x29e4f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x29e4f4: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x29e4f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x29e4f8: 0x7bb70260  lq          $s7, 0x260($sp)
    ctx->pc = 0x29e4f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x29e4fc: 0x7bbe0250  lq          $fp, 0x250($sp)
    ctx->pc = 0x29e4fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x29e500: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x29e500u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x29e504: 0x3e00008  jr          $ra
    ctx->pc = 0x29E504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29E508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29E504u;
        // 0x29e508: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29E504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29E50Cu;
}
