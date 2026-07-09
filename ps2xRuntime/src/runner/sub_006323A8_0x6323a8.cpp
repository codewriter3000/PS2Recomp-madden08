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

// Function: sub_006323A8
// Address: 0x6323a8 - 0x6323e0
void sub_006323A8_0x6323a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006323A8_0x6323a8");
#endif

    switch (ctx->pc) {
        case 0x6323c0u: goto label_6323c0;
        case 0x6323ccu: goto label_6323cc;
        default: break;
    }

    ctx->pc = 0x6323a8u;

    // 0x6323a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6323a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6323ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6323acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6323b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6323b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6323b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6323b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6323b8: 0xc14e186  jal         func_538618
    ctx->pc = 0x6323B8u;
    SET_GPR_U32(ctx, 31, 0x6323C0u);
    ctx->pc = 0x6323BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6323B8u;
    // 0x6323bc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x6323B8u, 0x6323C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6323C0u;
label_6323c0:
    // 0x6323c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6323c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6323c4: 0xc18c12c  jal         func_6304B0
    ctx->pc = 0x6323C4u;
    SET_GPR_U32(ctx, 31, 0x6323CCu);
    ctx->pc = 0x6323C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6323C4u;
    // 0x6323c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6304B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6304B0u, 0x6323C4u, 0x6323CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6323CCu;
label_6323cc:
    // 0x6323cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6323ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6323d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6323d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6323d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6323D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6323D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6323D4u;
        // 0x6323d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6323D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6323DCu;
    // 0x6323dc: 0x0  nop
    ctx->pc = 0x6323dcu;
    // NOP
}
