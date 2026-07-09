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

// Function: sub_0040A060
// Address: 0x40a060 - 0x40a098
void sub_0040A060_0x40a060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040A060_0x40a060");
#endif

    switch (ctx->pc) {
        case 0x40a074u: goto label_40a074;
        case 0x40a084u: goto label_40a084;
        default: break;
    }

    ctx->pc = 0x40a060u;

    // 0x40a060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40a060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40a064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40a064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40a068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a06c: 0xc102808  jal         func_40A020
    ctx->pc = 0x40A06Cu;
    SET_GPR_U32(ctx, 31, 0x40A074u);
    ctx->pc = 0x40A070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A06Cu;
    // 0x40a070: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A020u, 0x40A06Cu, 0x40A074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A074u;
label_40a074:
    // 0x40a074: 0xae000dc0  sw          $zero, 0xDC0($s0)
    ctx->pc = 0x40a074u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3520), GPR_U32(ctx, 0));
    // 0x40a078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40a078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a07c: 0xc1027e8  jal         func_409FA0
    ctx->pc = 0x40A07Cu;
    SET_GPR_U32(ctx, 31, 0x40A084u);
    ctx->pc = 0x40A080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A07Cu;
    // 0x40a080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x409FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x409FA0u, 0x40A07Cu, 0x40A084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A084u;
label_40a084:
    // 0x40a084: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40a084u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a08c: 0x3e00008  jr          $ra
    ctx->pc = 0x40A08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A08Cu;
        // 0x40a090: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A094u;
    // 0x40a094: 0x0  nop
    ctx->pc = 0x40a094u;
    // NOP
}
