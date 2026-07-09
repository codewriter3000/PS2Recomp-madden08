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

// Function: sub_00722820
// Address: 0x722820 - 0x722880
void sub_00722820_0x722820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722820_0x722820");
#endif

    switch (ctx->pc) {
        case 0x722838u: goto label_722838;
        case 0x722840u: goto label_722840;
        case 0x722850u: goto label_722850;
        case 0x722858u: goto label_722858;
        case 0x722868u: goto label_722868;
        default: break;
    }

    ctx->pc = 0x722820u;

    // 0x722820: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x722820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x722824: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x722824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x722828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x722828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72282c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x72282cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722830: 0xc1c88a6  jal         func_722298
    ctx->pc = 0x722830u;
    SET_GPR_U32(ctx, 31, 0x722838u);
    ctx->pc = 0x722834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722830u;
    // 0x722834: 0x24840a80  addiu       $a0, $a0, 0xA80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722298u, 0x722830u, 0x722838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722838u;
label_722838:
    // 0x722838: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x722838u;
    SET_GPR_U32(ctx, 31, 0x722840u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x722838u, 0x722840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722840u;
label_722840:
    // 0x722840: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x722844: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x722844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x722848: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x722848u;
    SET_GPR_U32(ctx, 31, 0x722850u);
    ctx->pc = 0x72284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722848u;
    // 0x72284c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x722848u, 0x722850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722850u;
label_722850:
    // 0x722850: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x722850u;
    SET_GPR_U32(ctx, 31, 0x722858u);
    ctx->pc = 0x722854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722850u;
    // 0x722854: 0xaf825530  sw          $v0, 0x5530($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 21808), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x722850u, 0x722858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722858u;
label_722858:
    // 0x722858: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x722858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72285c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x72285cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x722860: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x722860u;
    SET_GPR_U32(ctx, 31, 0x722868u);
    ctx->pc = 0x722864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722860u;
    // 0x722864: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x722860u, 0x722868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722868u;
label_722868:
    // 0x722868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72286c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x72286cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x722870: 0xac222ca4  sw          $v0, 0x2CA4($at)
    ctx->pc = 0x722870u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912CA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912CA4u, _value); } while (0);
    // 0x722874: 0x3e00008  jr          $ra
    ctx->pc = 0x722874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722874u;
        // 0x722878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72287Cu;
    // 0x72287c: 0x0  nop
    ctx->pc = 0x72287cu;
    // NOP
}
