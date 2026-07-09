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

// Function: sub_0057B228
// Address: 0x57b228 - 0x57b5d8
void sub_0057B228_0x57b228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B228_0x57b228");
#endif

    switch (ctx->pc) {
        case 0x57b278u: goto label_57b278;
        case 0x57b29cu: goto label_57b29c;
        case 0x57b2b0u: goto label_57b2b0;
        case 0x57b2c0u: goto label_57b2c0;
        case 0x57b2d0u: goto label_57b2d0;
        case 0x57b2f0u: goto label_57b2f0;
        case 0x57b304u: goto label_57b304;
        case 0x57b31cu: goto label_57b31c;
        case 0x57b338u: goto label_57b338;
        case 0x57b34cu: goto label_57b34c;
        case 0x57b360u: goto label_57b360;
        case 0x57b37cu: goto label_57b37c;
        case 0x57b398u: goto label_57b398;
        case 0x57b3dcu: goto label_57b3dc;
        case 0x57b404u: goto label_57b404;
        case 0x57b43cu: goto label_57b43c;
        case 0x57b46cu: goto label_57b46c;
        case 0x57b47cu: goto label_57b47c;
        case 0x57b48cu: goto label_57b48c;
        case 0x57b49cu: goto label_57b49c;
        case 0x57b4a8u: goto label_57b4a8;
        case 0x57b4b4u: goto label_57b4b4;
        case 0x57b4c8u: goto label_57b4c8;
        case 0x57b4dcu: goto label_57b4dc;
        case 0x57b4f0u: goto label_57b4f0;
        case 0x57b50cu: goto label_57b50c;
        case 0x57b564u: goto label_57b564;
        case 0x57b590u: goto label_57b590;
        default: break;
    }

    ctx->pc = 0x57b228u;

    // 0x57b228: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x57b228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x57b22c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x57b22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x57b230: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x57b230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x57b234: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x57b234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x57b238: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57b238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b23c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x57b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x57b240: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x57b240u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b244: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x57b244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x57b248: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x57b248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x57b24c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x57b24cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b250: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x57b250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x57b254: 0x26d5086c  addiu       $s5, $s6, 0x86C
    ctx->pc = 0x57b254u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 2156));
    // 0x57b258: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x57b258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x57b25c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x57b25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x57b260: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x57b260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x57b264: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57b264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57b268: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x57b268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x57b26c: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x57b26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x57b270: 0xc15ec70  jal         func_57B1C0
    ctx->pc = 0x57B270u;
    SET_GPR_U32(ctx, 31, 0x57B278u);
    ctx->pc = 0x57B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B270u;
    // 0x57b274: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B1C0u, 0x57B270u, 0x57B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B278u;
label_57b278:
    // 0x57b278: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x57b278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x57b27c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x57b27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x57b280: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x57b280u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x57b284: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57B284u;
    {
        const bool branch_taken_0x57b284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x57b284) {
            ctx->pc = 0x57B288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57B284u;
            // 0x57b288: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57B28Cu;
            goto label_57b28c;
        }
    }
    ctx->pc = 0x57B28Cu;
label_57b28c:
    // 0x57b28c: 0xb812  mflo        $s7
    ctx->pc = 0x57b28cu;
    SET_GPR_U64(ctx, 23, ctx->lo);
    // 0x57b290: 0xf010  mfhi        $fp
    ctx->pc = 0x57b290u;
    SET_GPR_U64(ctx, 30, ctx->hi);
    // 0x57b294: 0xc150aee  jal         func_542BB8
    ctx->pc = 0x57B294u;
    SET_GPR_U32(ctx, 31, 0x57B29Cu);
    ctx->pc = 0x57B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B294u;
    // 0x57b298: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542BB8u, 0x57B294u, 0x57B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B29Cu;
label_57b29c:
    // 0x57b29c: 0x12e00070  beqz        $s7, . + 4 + (0x70 << 2)
    ctx->pc = 0x57B29Cu;
    {
        const bool branch_taken_0x57b29c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B29Cu;
        // 0x57b2a0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b29c) {
            ctx->pc = 0x57B460u;
            goto label_57b460;
        }
    }
    ctx->pc = 0x57B2A4u;
    // 0x57b2a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2a8: 0xc205140  jal         func_814500
    ctx->pc = 0x57B2A8u;
    SET_GPR_U32(ctx, 31, 0x57B2B0u);
    ctx->pc = 0x57B2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B2A8u;
    // 0x57b2ac: 0x2685002d  addiu       $a1, $s4, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B2A8u, 0x57B2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B2B0u;
label_57b2b0:
    // 0x57b2b0: 0x26900028  addiu       $s0, $s4, 0x28
    ctx->pc = 0x57b2b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    // 0x57b2b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2b8: 0xc205140  jal         func_814500
    ctx->pc = 0x57B2B8u;
    SET_GPR_U32(ctx, 31, 0x57B2C0u);
    ctx->pc = 0x57B2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B2B8u;
    // 0x57b2bc: 0x2685001e  addiu       $a1, $s4, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B2B8u, 0x57B2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B2C0u;
label_57b2c0:
    // 0x57b2c0: 0x26930032  addiu       $s3, $s4, 0x32
    ctx->pc = 0x57b2c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 50));
    // 0x57b2c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b2c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2c8: 0xc205140  jal         func_814500
    ctx->pc = 0x57B2C8u;
    SET_GPR_U32(ctx, 31, 0x57B2D0u);
    ctx->pc = 0x57B2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B2C8u;
    // 0x57b2cc: 0x2685003c  addiu       $a1, $s4, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B2C8u, 0x57B2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B2D0u;
label_57b2d0:
    // 0x57b2d0: 0x26920023  addiu       $s2, $s4, 0x23
    ctx->pc = 0x57b2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 35));
    // 0x57b2d4: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x57b2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x57b2d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57b2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2e0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x57b2e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2e4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x57b2e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b2e8: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B2E8u;
    SET_GPR_U32(ctx, 31, 0x57B2F0u);
    ctx->pc = 0x57B2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B2E8u;
    // 0x57b2ec: 0x26910037  addiu       $s1, $s4, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B2E8u, 0x57B2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B2F0u;
label_57b2f0:
    // 0x57b2f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57b2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2f4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2f8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x57b2f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b2fc: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B2FCu;
    SET_GPR_U32(ctx, 31, 0x57B304u);
    ctx->pc = 0x57B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B2FCu;
    // 0x57b300: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B2FCu, 0x57B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B304u;
label_57b304:
    // 0x57b304: 0x26900019  addiu       $s0, $s4, 0x19
    ctx->pc = 0x57b304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 25));
    // 0x57b308: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b308u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b30c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57b30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b310: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x57b310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b314: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B314u;
    SET_GPR_U32(ctx, 31, 0x57B31Cu);
    ctx->pc = 0x57B318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B314u;
    // 0x57b318: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B314u, 0x57B31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B31Cu;
label_57b31c:
    // 0x57b31c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x57b31cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x57b320: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57b320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b324: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b328: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x57b328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b32c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x57b32cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b330: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B330u;
    SET_GPR_U32(ctx, 31, 0x57B338u);
    ctx->pc = 0x57B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B330u;
    // 0x57b334: 0x26900041  addiu       $s0, $s4, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B330u, 0x57B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B338u;
label_57b338:
    // 0x57b338: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x57b338u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b33c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b340: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57b340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b344: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B344u;
    SET_GPR_U32(ctx, 31, 0x57B34Cu);
    ctx->pc = 0x57B348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B344u;
    // 0x57b348: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B344u, 0x57B34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B34Cu;
label_57b34c:
    // 0x57b34c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b350: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x57b350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b354: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57b354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b358: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B358u;
    SET_GPR_U32(ctx, 31, 0x57B360u);
    ctx->pc = 0x57B35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B358u;
    // 0x57b35c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B358u, 0x57B360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B360u;
label_57b360:
    // 0x57b360: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57b360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b364: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b368: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b36c: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x57b36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b370: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b370u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b374: 0xc205090  jal         func_814240
    ctx->pc = 0x57B374u;
    SET_GPR_U32(ctx, 31, 0x57B37Cu);
    ctx->pc = 0x57B378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B374u;
    // 0x57b378: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B374u, 0x57B37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B37Cu;
label_57b37c:
    // 0x57b37c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57b37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b380: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b384: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b384u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b388: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x57b388u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b38c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b38cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b390: 0xc205090  jal         func_814240
    ctx->pc = 0x57B390u;
    SET_GPR_U32(ctx, 31, 0x57B398u);
    ctx->pc = 0x57B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B390u;
    // 0x57b394: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B390u, 0x57B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B398u;
label_57b398:
    // 0x57b398: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x57b398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x57b39c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x57b39cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x57b3a0: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x57B3A0u;
    {
        const bool branch_taken_0x57b3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B3A0u;
        // 0x57b3a4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b3a0) {
            ctx->pc = 0x57B5A0u;
            goto label_57b5a0;
        }
    }
    ctx->pc = 0x57B3A8u;
    // 0x57b3a8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57b3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57b3ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x57b3acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x57b3b0: 0x244278c0  addiu       $v0, $v0, 0x78C0
    ctx->pc = 0x57b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30912));
    // 0x57b3b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57b3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57b3b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57b3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57b3bc: 0x800008  jr          $a0
    ctx->pc = 0x57B3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x57B3C4u: goto label_57b3c4;
            case 0x57B3ECu: goto label_57b3ec;
            case 0x57B420u: goto label_57b420;
            case 0x57B454u: goto label_57b454;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B3BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x57B3C4u;
label_57b3c4:
    // 0x57b3c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b3c8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b3cc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x57b3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b3d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b3d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b3d4: 0xc205090  jal         func_814240
    ctx->pc = 0x57B3D4u;
    SET_GPR_U32(ctx, 31, 0x57B3DCu);
    ctx->pc = 0x57B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B3D4u;
    // 0x57b3d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B3D4u, 0x57B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B3DCu;
label_57b3dc:
    // 0x57b3dc: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x57b3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x57b3e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b3e4: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x57B3E4u;
    {
        const bool branch_taken_0x57b3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B3E4u;
        // 0x57b3e8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b3e4) {
            ctx->pc = 0x57B57Cu;
            goto label_57b57c;
        }
    }
    ctx->pc = 0x57B3ECu;
label_57b3ec:
    // 0x57b3ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b3f0: 0x24061800  addiu       $a2, $zero, 0x1800
    ctx->pc = 0x57b3f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x57b3f4: 0x24071800  addiu       $a3, $zero, 0x1800
    ctx->pc = 0x57b3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x57b3f8: 0x24080320  addiu       $t0, $zero, 0x320
    ctx->pc = 0x57b3f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x57b3fc: 0xc205090  jal         func_814240
    ctx->pc = 0x57B3FCu;
    SET_GPR_U32(ctx, 31, 0x57B404u);
    ctx->pc = 0x57B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B3FCu;
    // 0x57b400: 0x2409012c  addiu       $t1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B3FCu, 0x57B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B404u;
label_57b404:
    // 0x57b404: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x57b404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x57b408: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b40c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x57b40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x57b410: 0x24061800  addiu       $a2, $zero, 0x1800
    ctx->pc = 0x57b410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x57b414: 0x24071800  addiu       $a3, $zero, 0x1800
    ctx->pc = 0x57b414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x57b418: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x57B418u;
    {
        const bool branch_taken_0x57b418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B418u;
        // 0x57b41c: 0x2408fce0  addiu       $t0, $zero, -0x320 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b418) {
            ctx->pc = 0x57B55Cu;
            goto label_57b55c;
        }
    }
    ctx->pc = 0x57B420u;
label_57b420:
    // 0x57b420: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b424: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x57b424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b428: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b42c: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x57b42cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b430: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b434: 0xc205090  jal         func_814240
    ctx->pc = 0x57B434u;
    SET_GPR_U32(ctx, 31, 0x57B43Cu);
    ctx->pc = 0x57B438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B434u;
    // 0x57b438: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B434u, 0x57B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B43Cu;
label_57b43c:
    // 0x57b43c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x57b43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x57b440: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x57b440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x57b444: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x57b444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x57b448: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b448u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b44c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x57B44Cu;
    {
        const bool branch_taken_0x57b44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B44Cu;
        // 0x57b450: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b44c) {
            ctx->pc = 0x57B580u;
            goto label_57b580;
        }
    }
    ctx->pc = 0x57B454u;
label_57b454:
    // 0x57b454: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x57b454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57b458: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x57B458u;
    {
        const bool branch_taken_0x57b458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B458u;
        // 0x57b45c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b458) {
            ctx->pc = 0x57B5A0u;
            goto label_57b5a0;
        }
    }
    ctx->pc = 0x57B460u;
label_57b460:
    // 0x57b460: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b464: 0xc205140  jal         func_814500
    ctx->pc = 0x57B464u;
    SET_GPR_U32(ctx, 31, 0x57B46Cu);
    ctx->pc = 0x57B468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B464u;
    // 0x57b468: 0x26850023  addiu       $a1, $s4, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B464u, 0x57B46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B46Cu;
label_57b46c:
    // 0x57b46c: 0x2692002d  addiu       $s2, $s4, 0x2D
    ctx->pc = 0x57b46cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 45));
    // 0x57b470: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b474: 0xc205140  jal         func_814500
    ctx->pc = 0x57B474u;
    SET_GPR_U32(ctx, 31, 0x57B47Cu);
    ctx->pc = 0x57B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B474u;
    // 0x57b478: 0x26850019  addiu       $a1, $s4, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B474u, 0x57B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B47Cu;
label_57b47c:
    // 0x57b47c: 0x2691001e  addiu       $s1, $s4, 0x1E
    ctx->pc = 0x57b47cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 30));
    // 0x57b480: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b484: 0xc205140  jal         func_814500
    ctx->pc = 0x57B484u;
    SET_GPR_U32(ctx, 31, 0x57B48Cu);
    ctx->pc = 0x57B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B484u;
    // 0x57b488: 0x26850032  addiu       $a1, $s4, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B484u, 0x57B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B48Cu;
label_57b48c:
    // 0x57b48c: 0x2690003c  addiu       $s0, $s4, 0x3C
    ctx->pc = 0x57b48cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 60));
    // 0x57b490: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b494: 0xc205140  jal         func_814500
    ctx->pc = 0x57B494u;
    SET_GPR_U32(ctx, 31, 0x57B49Cu);
    ctx->pc = 0x57B498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B494u;
    // 0x57b498: 0x26850028  addiu       $a1, $s4, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B494u, 0x57B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B49Cu;
label_57b49c:
    // 0x57b49c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4a0: 0xc205140  jal         func_814500
    ctx->pc = 0x57B4A0u;
    SET_GPR_U32(ctx, 31, 0x57B4A8u);
    ctx->pc = 0x57B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B4A0u;
    // 0x57b4a4: 0x26850041  addiu       $a1, $s4, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B4A0u, 0x57B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B4A8u;
label_57b4a8:
    // 0x57b4a8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4ac: 0xc205140  jal         func_814500
    ctx->pc = 0x57B4ACu;
    SET_GPR_U32(ctx, 31, 0x57B4B4u);
    ctx->pc = 0x57B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B4ACu;
    // 0x57b4b0: 0x26850037  addiu       $a1, $s4, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x57B4ACu, 0x57B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B4B4u;
label_57b4b4:
    // 0x57b4b4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57b4b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4bc: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x57b4bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4c0: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B4C0u;
    SET_GPR_U32(ctx, 31, 0x57B4C8u);
    ctx->pc = 0x57B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B4C0u;
    // 0x57b4c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B4C0u, 0x57B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B4C8u;
label_57b4c8:
    // 0x57b4c8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57b4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4d0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x57b4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4d4: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B4D4u;
    SET_GPR_U32(ctx, 31, 0x57B4DCu);
    ctx->pc = 0x57B4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B4D4u;
    // 0x57b4d8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B4D4u, 0x57B4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B4DCu;
label_57b4dc:
    // 0x57b4dc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57b4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4e0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x57b4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57b4e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4e8: 0xc1dafec  jal         func_76BFB0
    ctx->pc = 0x57B4E8u;
    SET_GPR_U32(ctx, 31, 0x57B4F0u);
    ctx->pc = 0x57B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B4E8u;
    // 0x57b4ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BFB0u, 0x57B4E8u, 0x57B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B4F0u;
label_57b4f0:
    // 0x57b4f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57b4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4f4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b4f8: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b4fc: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x57b4fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b500: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b500u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b504: 0xc205090  jal         func_814240
    ctx->pc = 0x57B504u;
    SET_GPR_U32(ctx, 31, 0x57B50Cu);
    ctx->pc = 0x57B508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B504u;
    // 0x57b508: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B504u, 0x57B50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B50Cu;
label_57b50c:
    // 0x57b50c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x57b50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x57b510: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x57b510u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x57b514: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x57B514u;
    {
        const bool branch_taken_0x57b514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B514u;
        // 0x57b518: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b514) {
            ctx->pc = 0x57B5A0u;
            goto label_57b5a0;
        }
    }
    ctx->pc = 0x57B51Cu;
    // 0x57b51c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x57b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57b520: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x57b520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x57b524: 0x244278e0  addiu       $v0, $v0, 0x78E0
    ctx->pc = 0x57b524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30944));
    // 0x57b528: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57b528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57b52c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57b52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57b530: 0x800008  jr          $a0
    ctx->pc = 0x57B530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x57B538u: goto label_57b538;
            case 0x57B544u: goto label_57b544;
            case 0x57B56Cu: goto label_57b56c;
            case 0x57B598u: goto label_57b598;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x57B538u;
label_57b538:
    // 0x57b538: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57b538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b53c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x57B53Cu;
    {
        const bool branch_taken_0x57b53c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B53Cu;
        // 0x57b540: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b53c) {
            ctx->pc = 0x57B578u;
            goto label_57b578;
        }
    }
    ctx->pc = 0x57B544u;
label_57b544:
    // 0x57b544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x57b544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57b548: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b54c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x57b54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x57b550: 0x24061800  addiu       $a2, $zero, 0x1800
    ctx->pc = 0x57b550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x57b554: 0x24071800  addiu       $a3, $zero, 0x1800
    ctx->pc = 0x57b554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x57b558: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b558u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_57b55c:
    // 0x57b55c: 0xc205090  jal         func_814240
    ctx->pc = 0x57B55Cu;
    SET_GPR_U32(ctx, 31, 0x57B564u);
    ctx->pc = 0x57B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B55Cu;
    // 0x57b560: 0x2409012c  addiu       $t1, $zero, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B55Cu, 0x57B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B564u;
label_57b564:
    // 0x57b564: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x57B564u;
    {
        const bool branch_taken_0x57b564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B564u;
        // 0x57b568: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b564) {
            ctx->pc = 0x57B5A4u;
            goto label_57b5a4;
        }
    }
    ctx->pc = 0x57B56Cu;
label_57b56c:
    // 0x57b56c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x57b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57b570: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x57b570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b574: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x57b574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_57b578:
    // 0x57b578: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x57b578u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_57b57c:
    // 0x57b57c: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x57b57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_57b580:
    // 0x57b580: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x57b580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x57b584: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57b584u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57b588: 0xc205090  jal         func_814240
    ctx->pc = 0x57B588u;
    SET_GPR_U32(ctx, 31, 0x57B590u);
    ctx->pc = 0x57B58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B588u;
    // 0x57b58c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x57B588u, 0x57B590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B590u;
label_57b590:
    // 0x57b590: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x57B590u;
    {
        const bool branch_taken_0x57b590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B590u;
        // 0x57b594: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b590) {
            ctx->pc = 0x57B5A4u;
            goto label_57b5a4;
        }
    }
    ctx->pc = 0x57B598u;
label_57b598:
    // 0x57b598: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x57b598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x57b59c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x57b59cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_57b5a0:
    // 0x57b5a0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x57b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_57b5a4:
    // 0x57b5a4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x57b5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57b5a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x57b5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57b5ac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x57b5acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57b5b0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x57b5b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57b5b4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x57b5b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57b5b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x57b5b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57b5bc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x57b5bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57b5c0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x57b5c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57b5c4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x57b5c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57b5c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57b5c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57b5cc: 0x3e00008  jr          $ra
    ctx->pc = 0x57B5CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B5CCu;
        // 0x57b5d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B5CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B5D4u;
    // 0x57b5d4: 0x0  nop
    ctx->pc = 0x57b5d4u;
    // NOP
}
