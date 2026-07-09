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

// Function: FUN_003543b0
// Address: 0x3543b0 - 0x35440c
void FUN_003543b0_0x3543b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003543b0_0x3543b0");
#endif

    switch (ctx->pc) {
        case 0x3543b0u: goto label_3543b0;
        case 0x3543b4u: goto label_3543b4;
        case 0x3543b8u: goto label_3543b8;
        case 0x3543bcu: goto label_3543bc;
        case 0x3543c0u: goto label_3543c0;
        case 0x3543c4u: goto label_3543c4;
        case 0x3543c8u: goto label_3543c8;
        case 0x3543ccu: goto label_3543cc;
        case 0x3543d0u: goto label_3543d0;
        case 0x3543d4u: goto label_3543d4;
        case 0x3543d8u: goto label_3543d8;
        case 0x3543dcu: goto label_3543dc;
        case 0x3543e0u: goto label_3543e0;
        case 0x3543e4u: goto label_3543e4;
        case 0x3543e8u: goto label_3543e8;
        case 0x3543ecu: goto label_3543ec;
        case 0x3543f0u: goto label_3543f0;
        case 0x3543f4u: goto label_3543f4;
        case 0x3543f8u: goto label_3543f8;
        case 0x3543fcu: goto label_3543fc;
        case 0x354400u: goto label_354400;
        case 0x354404u: goto label_354404;
        case 0x354408u: goto label_354408;
        default: break;
    }

    ctx->pc = 0x3543b0u;

label_3543b0:
    // 0x3543b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3543b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3543b4:
    // 0x3543b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3543b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3543b8:
    // 0x3543b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3543b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3543bc:
    // 0x3543bc: 0xc115ad6  jal         func_456B58
label_3543c0:
    if (ctx->pc == 0x3543C0u) {
        ctx->pc = 0x3543C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543BCu;
        // 0x3543c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543C4u;
        goto label_3543c4;
    }
    ctx->pc = 0x3543BCu;
    SET_GPR_U32(ctx, 31, 0x3543C4u);
    ctx->pc = 0x3543C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3543BCu;
    // 0x3543c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3543BCu, 0x3543C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3543C4u;
label_3543c4:
    // 0x3543c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3543c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3543c8:
    // 0x3543c8: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3543c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3543cc:
    // 0x3543cc: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3543ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3543d0:
    // 0x3543d0: 0xa0f809  jalr        $a1
label_3543d4:
    if (ctx->pc == 0x3543D4u) {
        ctx->pc = 0x3543D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543D0u;
        // 0x3543d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543D8u;
        goto label_3543d8;
    }
    ctx->pc = 0x3543D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3543D8u);
        ctx->pc = 0x3543D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543D0u;
        // 0x3543d4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543D0u, 0x3543D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3543D8u;
label_3543d8:
    // 0x3543d8: 0x8e080018  lw          $t0, 0x18($s0)
    ctx->pc = 0x3543d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3543dc:
    // 0x3543dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3543dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3543e0:
    // 0x3543e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3543e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3543e4:
    // 0x3543e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3543e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3543e8:
    // 0x3543e8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x3543e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_3543ec:
    // 0x3543ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3543ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3543f0:
    // 0x3543f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3543f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3543f4:
    // 0x3543f4: 0x60f809  jalr        $v1
label_3543f8:
    if (ctx->pc == 0x3543F8u) {
        ctx->pc = 0x3543F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543F4u;
        // 0x3543f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3543FCu;
        goto label_3543fc;
    }
    ctx->pc = 0x3543F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3543FCu);
        ctx->pc = 0x3543F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3543F4u;
        // 0x3543f8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3543F4u, 0x3543FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3543FCu;
label_3543fc:
    // 0x3543fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3543fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354400:
    // 0x354400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354404:
    // 0x354404: 0x3e00008  jr          $ra
label_354408:
    if (ctx->pc == 0x354408u) {
        ctx->pc = 0x354408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354404u;
        // 0x354408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35440Cu;
        goto label_fallthrough_0x354404;
    }
    ctx->pc = 0x354404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354404u;
        // 0x354408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354404:
    ctx->pc = 0x35440Cu;
}
