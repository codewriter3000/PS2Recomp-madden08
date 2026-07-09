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

// Function: sub_002541B8
// Address: 0x2541b8 - 0x254258
void sub_002541B8_0x2541b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002541B8_0x2541b8");
#endif

    switch (ctx->pc) {
        case 0x2541ecu: goto label_2541ec;
        case 0x254220u: goto label_254220;
        case 0x254230u: goto label_254230;
        case 0x254240u: goto label_254240;
        default: break;
    }

    ctx->pc = 0x2541b8u;

    // 0x2541b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2541b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2541bc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x2541bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x2541c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2541c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2541c4: 0x24060063  addiu       $a2, $zero, 0x63
    ctx->pc = 0x2541c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x2541c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2541c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2541cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2541ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541d0: 0x90431e00  lbu         $v1, 0x1E00($v0)
    ctx->pc = 0x2541d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x151E00u));
    // 0x2541d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2541d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541d8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2541d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2541dc: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x2541dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2541e0: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x2541e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2541e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2541E4u;
    SET_GPR_U32(ctx, 31, 0x2541ECu);
    ctx->pc = 0x2541E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2541E4u;
    // 0x2541e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2541E4u, 0x2541ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2541ECu;
label_2541ec:
    // 0x2541ec: 0x8f83e6d4  lw          $v1, -0x192C($gp)
    ctx->pc = 0x2541ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960852)));
    // 0x2541f0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2541f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2541f4: 0x8f86e6cc  lw          $a2, -0x1934($gp)
    ctx->pc = 0x2541f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960844)));
    // 0x2541f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2541f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2541fc: 0x8f82e6d0  lw          $v0, -0x1930($gp)
    ctx->pc = 0x2541fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960848)));
    // 0x254200: 0x24a53de8  addiu       $a1, $a1, 0x3DE8
    ctx->pc = 0x254200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15848));
    // 0x254204: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x254204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x254208: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x254208u;
    {
        const bool branch_taken_0x254208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x254208) {
            ctx->pc = 0x25420Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254208u;
            // 0x25420c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x254210u;
            goto label_254210;
        }
    }
    ctx->pc = 0x254210u;
label_254210:
    // 0x254210: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x254210u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x254214: 0x3012  mflo        $a2
    ctx->pc = 0x254214u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x254218: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x254218u;
    SET_GPR_U32(ctx, 31, 0x254220u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x254218u, 0x254220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254220u;
label_254220:
    // 0x254220: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254224: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x254224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254228: 0xc1eb8f2  jal         func_7AE3C8
    ctx->pc = 0x254228u;
    SET_GPR_U32(ctx, 31, 0x254230u);
    ctx->pc = 0x25422Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254228u;
    // 0x25422c: 0x24a53df8  addiu       $a1, $a1, 0x3DF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE3C8u, 0x254228u, 0x254230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254230u;
label_254230:
    // 0x254230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254234: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x254234u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254238: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254238u;
    SET_GPR_U32(ctx, 31, 0x254240u);
    ctx->pc = 0x25423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254238u;
    // 0x25423c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254238u, 0x254240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254240u;
label_254240:
    // 0x254240: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x254240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x254244: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x254244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x254248: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x254248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25424c: 0x3e00008  jr          $ra
    ctx->pc = 0x25424Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25424Cu;
        // 0x254250: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25424Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254254u;
    // 0x254254: 0x0  nop
    ctx->pc = 0x254254u;
    // NOP
}
