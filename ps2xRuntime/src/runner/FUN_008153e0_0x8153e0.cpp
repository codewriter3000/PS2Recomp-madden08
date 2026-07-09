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

// Function: FUN_008153e0
// Address: 0x8153e0 - 0x815440
void FUN_008153e0_0x8153e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008153e0_0x8153e0");
#endif

    switch (ctx->pc) {
        case 0x815418u: goto label_815418;
        case 0x815428u: goto label_815428;
        default: break;
    }

    ctx->pc = 0x8153e0u;

    // 0x8153e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x8153e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x8153e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x8153e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x8153e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8153e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8153ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x8153ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8153f0: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x8153f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x8153f4: 0x50a0000f  beql        $a1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x8153F4u;
    {
        const bool branch_taken_0x8153f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x8153f4) {
            ctx->pc = 0x8153F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8153F4u;
            // 0x8153f8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x815434u;
            goto label_815434;
        }
    }
    ctx->pc = 0x8153FCu;
    // 0x8153fc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x8153fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x815400: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x815400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x815404: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x815404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x815408: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x815408u;
    {
        const bool branch_taken_0x815408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815408u;
        // 0x81540c: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x815408) {
            ctx->pc = 0x815430u;
            goto label_815430;
        }
    }
    ctx->pc = 0x815410u;
    // 0x815410: 0xc204600  jal         func_811800
    ctx->pc = 0x815410u;
    SET_GPR_U32(ctx, 31, 0x815418u);
    ctx->pc = 0x815414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815410u;
    // 0x815414: 0x26060018  addiu       $a2, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811800u, 0x815410u, 0x815418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815418u;
label_815418:
    // 0x815418: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x815418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x81541c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81541cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815420: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x815420u;
    SET_GPR_U32(ctx, 31, 0x815428u);
    ctx->pc = 0x815424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815420u;
    // 0x815424: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x815420u, 0x815428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815428u;
label_815428:
    // 0x815428: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x815428u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x81542c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x81542cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_815430:
    // 0x815430: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x815430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_815434:
    // 0x815434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x815434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x815438: 0x3e00008  jr          $ra
    ctx->pc = 0x815438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x815438u;
        // 0x81543c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x815438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x815440u;
}
