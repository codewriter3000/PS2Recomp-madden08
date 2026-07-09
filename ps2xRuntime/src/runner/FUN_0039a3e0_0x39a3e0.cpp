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

// Function: FUN_0039a3e0
// Address: 0x39a3e0 - 0x39a458
void FUN_0039a3e0_0x39a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a3e0_0x39a3e0");
#endif

    switch (ctx->pc) {
        case 0x39a3e0u: goto label_39a3e0;
        case 0x39a3e4u: goto label_39a3e4;
        case 0x39a3e8u: goto label_39a3e8;
        case 0x39a3ecu: goto label_39a3ec;
        case 0x39a3f0u: goto label_39a3f0;
        case 0x39a3f4u: goto label_39a3f4;
        case 0x39a3f8u: goto label_39a3f8;
        case 0x39a3fcu: goto label_39a3fc;
        case 0x39a400u: goto label_39a400;
        case 0x39a404u: goto label_39a404;
        case 0x39a408u: goto label_39a408;
        case 0x39a40cu: goto label_39a40c;
        case 0x39a410u: goto label_39a410;
        case 0x39a414u: goto label_39a414;
        case 0x39a418u: goto label_39a418;
        case 0x39a41cu: goto label_39a41c;
        case 0x39a420u: goto label_39a420;
        case 0x39a424u: goto label_39a424;
        case 0x39a428u: goto label_39a428;
        case 0x39a42cu: goto label_39a42c;
        case 0x39a430u: goto label_39a430;
        case 0x39a434u: goto label_39a434;
        case 0x39a438u: goto label_39a438;
        case 0x39a43cu: goto label_39a43c;
        case 0x39a440u: goto label_39a440;
        case 0x39a444u: goto label_39a444;
        case 0x39a448u: goto label_39a448;
        case 0x39a44cu: goto label_39a44c;
        case 0x39a450u: goto label_39a450;
        case 0x39a454u: goto label_39a454;
        default: break;
    }

    ctx->pc = 0x39a3e0u;

label_39a3e0:
    // 0x39a3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39a3e4:
    // 0x39a3e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a3e8:
    // 0x39a3e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39a3ec:
    // 0x39a3ec: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39a3f0:
    if (ctx->pc == 0x39A3F0u) {
        ctx->pc = 0x39A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ECu;
        // 0x39a3f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3F4u;
        goto label_39a3f4;
    }
    ctx->pc = 0x39A3ECu;
    {
        const bool branch_taken_0x39a3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3ECu;
        // 0x39a3f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a3ec) {
            ctx->pc = 0x39A440u;
            goto label_39a440;
        }
    }
    ctx->pc = 0x39A3F4u;
label_39a3f4:
    // 0x39a3f4: 0xc0e94b8  jal         func_3A52E0
label_39a3f8:
    if (ctx->pc == 0x39A3F8u) {
        ctx->pc = 0x39A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A3F4u;
        // 0x39a3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A3FCu;
        goto label_39a3fc;
    }
    ctx->pc = 0x39A3F4u;
    SET_GPR_U32(ctx, 31, 0x39A3FCu);
    ctx->pc = 0x39A3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A3F4u;
    // 0x39a3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A3F4u, 0x39A3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A3FCu;
label_39a3fc:
    // 0x39a3fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x39a3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39a400:
    // 0x39a400: 0xc0e94b8  jal         func_3A52E0
label_39a404:
    if (ctx->pc == 0x39A404u) {
        ctx->pc = 0x39A404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A400u;
        // 0x39a404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A408u;
        goto label_39a408;
    }
    ctx->pc = 0x39A400u;
    SET_GPR_U32(ctx, 31, 0x39A408u);
    ctx->pc = 0x39A404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A400u;
    // 0x39a404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A400u, 0x39A408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A408u;
label_39a408:
    // 0x39a408: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39a408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a40c:
    // 0x39a40c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a410:
    // 0x39a410: 0x8f823788  lw          $v0, 0x3788($gp)
    ctx->pc = 0x39a410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
label_39a414:
    // 0x39a414: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x39a414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_39a418:
    // 0x39a418: 0x8c68001c  lw          $t0, 0x1C($v1)
    ctx->pc = 0x39a418u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39a41c:
    // 0x39a41c: 0x8d070004  lw          $a3, 0x4($t0)
    ctx->pc = 0x39a41cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_39a420:
    // 0x39a420: 0x84e40078  lh          $a0, 0x78($a3)
    ctx->pc = 0x39a420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 120)));
label_39a424:
    // 0x39a424: 0x8ce2007c  lw          $v0, 0x7C($a3)
    ctx->pc = 0x39a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 124)));
label_39a428:
    // 0x39a428: 0x40f809  jalr        $v0
label_39a42c:
    if (ctx->pc == 0x39A42Cu) {
        ctx->pc = 0x39A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A428u;
        // 0x39a42c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A430u;
        goto label_39a430;
    }
    ctx->pc = 0x39A428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A430u);
        ctx->pc = 0x39A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A428u;
        // 0x39a42c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A428u, 0x39A430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A430u;
label_39a430:
    // 0x39a430: 0xc0e9520  jal         func_3A5480
label_39a434:
    if (ctx->pc == 0x39A434u) {
        ctx->pc = 0x39A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A430u;
        // 0x39a434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A438u;
        goto label_39a438;
    }
    ctx->pc = 0x39A430u;
    SET_GPR_U32(ctx, 31, 0x39A438u);
    ctx->pc = 0x39A434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A430u;
    // 0x39a434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A430u, 0x39A438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A438u;
label_39a438:
    // 0x39a438: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a43c:
    if (ctx->pc == 0x39A43Cu) {
        ctx->pc = 0x39A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A438u;
        // 0x39a43c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A440u;
        goto label_39a440;
    }
    ctx->pc = 0x39A438u;
    {
        const bool branch_taken_0x39a438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A438u;
        // 0x39a43c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a438) {
            ctx->pc = 0x39A44Cu;
            goto label_39a44c;
        }
    }
    ctx->pc = 0x39A440u;
label_39a440:
    // 0x39a440: 0xc0e94f0  jal         func_3A53C0
label_39a444:
    if (ctx->pc == 0x39A444u) {
        ctx->pc = 0x39A448u;
        goto label_39a448;
    }
    ctx->pc = 0x39A440u;
    SET_GPR_U32(ctx, 31, 0x39A448u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A440u, 0x39A448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A448u;
label_39a448:
    // 0x39a448: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39a448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a44c:
    // 0x39a44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a450:
    // 0x39a450: 0x3e00008  jr          $ra
label_39a454:
    if (ctx->pc == 0x39A454u) {
        ctx->pc = 0x39A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A450u;
        // 0x39a454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A458u;
        goto label_fallthrough_0x39a450;
    }
    ctx->pc = 0x39A450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A450u;
        // 0x39a454: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a450:
    ctx->pc = 0x39A458u;
}
